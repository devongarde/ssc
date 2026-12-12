/*
ssc (static site checker)
Copyright (c) 2020-2027 Dylan Harris
https://dylanharris.org/

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public Licence as published by
the Free Software Foundation, either version 3 of the Licence, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
GNU General Public Licence for more details.

You should have received a copy of the GNU General Public
Licence along with this program; if not, write to the Free Software
Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA
*/

#include "main/standard.h"
#include "type/type.h"
#include "stats/stats.h"
#include "element/element.h"
#include "parser/text.h"
#include "webpage/page.h"

void mark_font (stats_t* s, const ::std::string& font)
{   VERIFY_NOT_NULL (s, __FILE__, __LINE__);
    s -> mark_font (font); }

bool set_arxiv_value (nitpick& nits, const html_version& , const ::std::string& s)
{   const ::std::size_t len = s.length ();
    bool oops = true;
    if ((len > 6) && compare_no_case (s.substr (0, 6), "arxiv:"))
        if ((s.size () == 15) || (s.size () == 16))
            if (GSL_AT (s, 11) == '.')
                if (s.substr (7).find_first_not_of (DENARY ".") == ::std::string::npos)
                {   bool ok = true;
                    if (((s.at (9) == '0') && (s.at (10) == '0')) || ((s.at (9) == '1') && (s.at (10) > '2')) || (s.at (9) > '1'))
                    {   nits.pick (nit_arxiv, es_error, ec_type, "months are numbered between '01' and '12' inclusive");
                        ok = false; }
                    if (((s.at (7) == '0') || ((s.at (7) == '1') && (s.at (8) <= '4'))) && (s.length () != 15))
                    {   nits.pick (nit_arxiv, es_error, ec_type, "arXiv identifiers between 2007 to 2014 have 15 characters");
                        ok = false; }
                    if (((s.at (7) > '1') || ((s.at (7) == '1') && (s.at (8) > '4'))) && (s.length () != 16))
                    {   nits.pick (nit_arxiv, es_error, ec_type, "arXiv identifiers after 2015 have 16 characters");
                        ok = false; }
                    if (ok) return true;
                    oops = false; }
    else if (len > 8)
    {   const ::std::string::size_type slash = s.find ('/');
        if (slash == len - 8)
        {   const ::std::string::size_type Yy = slash+1;
            const ::std::string::size_type yY = slash+2;
            const ::std::string::size_type Mm = slash+3;
            const ::std::string::size_type mM = slash+4;
            if (s.substr (slash+1).find_first_not_of (DENARY) == ::std::string::npos)
            {   if (((s.at (Yy) < '9') && (s.at (yY) == '0')) && ((s.at (Yy) != '0') || (s.at (yY) > '3')))
                    nits.pick (nit_arxiv, es_error, ec_type, "years in early arXiv identifiers lie between '91' and '03'");
                else if (((s.at (Mm) != '0') || (s.at (mM) == '0')) && ((s.at (Mm) != '1') || (s.at (mM) > '2')))
                    nits.pick (nit_arxiv, es_error, ec_type, "months are numbered between '01' and '12' inclusive");
                else return true;
                oops = false; } } }
    if (oops)
        nits.pick (nit_arxiv, es_error, ec_type, "expecting \"ARCHIVE/YYMMNNN\",  \"ARCHIVE.CLASS/YYMMNNN\", \"arXiv:YYMM.NNNN\", or \"arXiv:YYMM.NNNNN\", where YY is year, MM is month, and N... are digits");
    return false; }

e_status set_cookie_value (nitpick& nits, const html_version& v, const ::std::string& s)
{   if (s.empty ())
       nits.pick (nit_empty, es_error, ec_type, "cookie value required");
    else
    {   const ::std::string::size_type pos = s.find ('=');
        nitpick nuts;
        if (pos == ::std::string::npos)
            switch (examine_value < t_cookieid > (nuts, v, s))
            {   case coo_secure :
                case coo_httponly :
                    return s_good;
                default :
                    nits.pick (nit_bad_cookie, ed_rfc_6265, "4.1.1. Syntax", es_comment, ec_type, quote (s), " is unknown to " PROG);
                    return s_good; }
        if (pos > 0)
        {   ::std::string id (s.substr (0, pos));
            ::std::string arg (s.substr (pos+1));
            if (! test_value < t_cookieid > (nuts, v, id))
            {   nits.pick (nit_bad_cookie, ed_rfc_6265, "4.1.1. Syntax", es_comment, ec_type, quote (s), " is unknown to " PROG " here");
                return s_good; }
            switch (examine_value < t_cookieid > (nuts, v, id))
            {   case coo_expires :
                    if (! test_value < t_datetime > (nuts, v, arg))
                        nits.pick (nit_bad_cookie, ed_rfc_6265, "4.1.1. Syntax", es_warning, ec_type, quote (arg), " may not be a valid date");
                    return s_good;
                case coo_maxage :
                    if (arg.find_first_not_of (DENARY) == ::std::string::npos) return s_good;
                    nits.pick (nit_bad_cookie, ed_rfc_6265, "4.1.1. Syntax", es_error, ec_type, quote (arg), " is not an integer");
                    break;
                case coo_domain :
                    if (arg.find_first_not_of (ALPHABET DENARY "-.") == ::std::string::npos) return s_good;
                    nits.pick (nit_bad_cookie, ed_rfc_6265, "4.1.1. Syntax", es_error, ec_type, quote (arg), " is an invalid domain");
                    break;
                case coo_path :
                    if (arg.find_first_of (";") == ::std::string::npos) return s_good;
                    nits.pick (nit_bad_cookie, ed_rfc_6265, "4.1.1. Syntax", es_error, ec_type, quote (arg), " is an invalid path");
                    break;
                case coo_secure :
                case coo_httponly :
                    nits.pick (nit_bad_cookie, ed_rfc_6265, "4.1.1. Syntax", es_error, ec_type, id, " takes no argument");
                    break;
                default :
                    PRESUME (false, __FILE__, __LINE__); // should not get here; unexpected cookie type
                    nits.pick (nit_internal_parsing_error, ed_rfc_6265, "4.1.1. Syntax", es_warning, ec_type, quote (arg), " is unexpected and unverified");
                    break; } } }
    return s_invalid; }

bool set_coords_value (nitpick& nits, const html_version& v, const ::std::string& s, vint_t& val)
{   vstr_t coords (split_by_comma (s));
    const ::std::size_t csz = coords.size ();
    if (csz < 3)
        nits.pick (nit_bad_coords, es_error, ec_attribute, "COORDS is too short");
    else if ((csz > 4) && (csz % 2 != 0))
        nits.pick (nit_bad_coords, es_error, ec_attribute, "COORDS has an odd number of values");
    else
    {   bool whoops = false;
        ::std::string okch (DENARY "-");
        if (v < html_5_0) okch += "%";
#ifndef FUDDYDUDDY
        val.reserve (csz);
#endif // FUDDYDUDDY
        for (auto c : coords)
        {   const ::std::string ss (trim_the_lot_off (c));
            if (ss.find_first_not_of (okch) != ::std::string::npos)
            {   nits.pick (nit_bad_coords, es_error, ec_attribute, quote (ss), " is not a valid value (3)");
                whoops = true; }
            else val.push_back (lexical < int > :: cast (ss)); }
        if (! whoops)
            switch (csz)
            {   case 3 :
                    if (val.at (2) < 0)
                    {   nits.pick (nit_bad_coords, es_error, ec_attribute, "the radius of a circle cannot be negative");
                        whoops = true; }
                    break;
                case 4 :
                    if ((val.at (0) > val.at (2)) || (val.at (1) > val.at (3)))
                    {   nits.pick (nit_bad_coords, es_error, ec_attribute, "the x and y values of a rectangle's first coordinate must be less than those of the second");
                        whoops = true; }
                    break;
                default : break; }
        if (! whoops) return true; }
    return false; }

bool invalid_exportparts (nitpick& nits, const html_version& , element* box, const vstr_t& s)
{   VERIFY_NOT_NULL (box, __FILE__, __LINE__);
    bool res = false;
    sstr_t& parts = box -> get_page ().parts ();
    for (auto k : s)
    {   const ::std::string::size_type pos = k.find (':');
        PRESUME ((pos == ::std::string::npos ) || ((pos > 0) && (pos < k.length ()-1)), __FILE__, __LINE__);
        if (pos != ::std::string::npos)
        {   const ::std::string p (k.substr (0, pos));
            if (parts.find (p) == parts.cend ())
            {   nits.pick (nit_part, es_error, ec_type, "part ", quote (p), " is unrecognised (8)");
                res = true; } } }
    return res; }

bool invalid_parts (nitpick& nits, const html_version& , element* box, const vstr_t& s)
{   VERIFY_NOT_NULL (box, __FILE__, __LINE__);
    bool res = false;
    sstr_t& parts = box -> get_page ().parts ();
    for (auto k : s)
        if (parts.find (k) == parts.cend ())
        {   nits.pick (nit_part, es_error, ec_type, "part ", quote (k), " is unrecognised (9)");
            res = true; }
    return res; }

bool set_exportpart_value (nitpick& nits, const html_version& , const vstr_t& s, element* box)
{   bool res = true;
    if (box != nullptr)
        for (auto k : s)
        {   const ::std::string::size_type pos = k.find (':');
            if ((pos == 0) || (pos == k.length ()-1))
            {   nits.pick (nit_part, es_error, ec_attribute, quote (k), " is malformed");
                res = false; }
            else if (pos == ::std::string::npos)
                box -> get_page ().parts ().insert (k);
            else box -> get_page ().parts ().insert (k.substr (pos+1)); }
    return res; }

bool set_imgsizes_value (nitpick& nits, const html_version& v, const ::std::string& s)
{   bool good = true;
    if (compare_complain (nits, v, "any", s)) return true;
    vstr_t vs (split_by_comma (s));
    for (auto sss : vs)
    {   vstr_t srcsz (split_by_space (sss));
        ::std::string& ssz (srcsz.at (srcsz.size () - 1));
        if (! ssz.empty ())
            if (ssz.at (ssz.length () - 1) != ')')
                if (    (ssz.length () < 3) ||
                        (! compare_no_case (ssz.substr (ssz.length () - 2), "vw")) ||
                        (ssz.substr (0, ssz.length () - 2).find_first_not_of (POSITIVE) != ::std::string::npos))
                    {   ::std::string::size_type pos = ssz.find_last_of (POSITIVE);
                        if (pos == ::std::string::npos) good = false;
                        else if (pos != ssz.length () - 1)
                            if (! test_value < t_length > (nits, v, ssz.substr (++pos)))
                                return false; } }
    return good; }

bool set_keychar_value (nitpick& nits, const html_version& v, const ::std::string& val)
{   if (val.empty ())
    {   nits.pick (nit_empty, ed_aria_1_1, "aria-keyshortcuts (property)", es_error, ec_type, "A keyboard code cannot be empty (for whitespace, use \"Space\")");
        return false; }
    if (val.size () == 1)
    {   if (val.at (0) == '+')
        {   nits.pick (nit_keychar, ed_aria_1_1, "aria-keyshortcuts (property)", es_error, ec_type, "For +, use \"Plus\")");
            return false; }
        return true; }
    bool good = true;
    const vstr_t codes = split_by_space (val);
    for (auto cc : codes)
    {   const vstr_t kcs = split_by_charset (cc, "+");
        const ::std::size_t sz = kcs.size ();
        PRESUME (sz > 0, __FILE__, __LINE__);
        if (sz > 1)
            for (::std::size_t n = 0; n < sz-1; ++n)
            {   const e_keycode k = examine_value < t_keycode > (nits, v, GSL_AT (kcs, n));
                if ((k == ky_context) || (k == ky_error))
                {   nits.pick (nit_keychar, ed_keyboard, "3. Named key Attribute Values", es_error, ec_type, quote (GSL_AT (kcs, n)), " is an unknown modifier");
                    good = false; }
                else
                {   const flags_t f = enum_n < t_keycode, e_keycode > :: flags (k);
                    if ((f & KEY_MODIFIER) == 0)
                    {   nits.pick (nit_keychar, ed_keyboard, "3. Named key Attribute Values", es_error, ec_type, quote (GSL_AT (kcs, n)), " is not a modifier (such as Shift)");
                        good = false; } } }
        if (GSL_AT (kcs, sz-1).size () > 1)
        {   const ::std::string& ss = GSL_AT (kcs, sz-1);
            const e_keycode k = examine_value < t_keycode > (nits, v, ss);
            if ((k == ky_context) || (k == ky_error))
            {   bool known = false, inval = false;
                interpret_character_code (v, ss, known, inval, false);
                if (! known)
                {   nits.pick (nit_keychar, ed_keyboard, "3. Named key Attribute Values", es_error, ec_type, quote (GSL_AT (kcs, sz-1)), " is unrecognised (10)");
                    good = false; }
                else if (inval)
                {   nits.pick (nit_invalid_character_code, es_error, ec_type, quote (ss), " is invalid in ", v.report (), " (5)");
                    good = false; } } } }
    return good; }

e_status check_fediverse_account (nitpick& nits, const html_version& , const ::std::string& s)
{   if (s.empty ())
    {   nits.pick (nit_empty, es_error, ec_attribute, "Fediverse account names cannot be empty");
        return s_empty; }
    if ((s.at (0) != '@') || (s.length () < 3) || (s.substr (1).find ('@') == ::std::string::npos) || (s.at (s.length () - 1) == '@'))
    {   nits.pick (nit_fediverse, es_error, ec_attribute, "Fediverse account names are @ server name @ user account, such as @looking_glass@alice");
        return s_invalid; }
    return s_good; }

bool set_smilendsync_value (nitpick& nits, const html_version& v, const ::std::string& s, ::std::string& ref)
{   PRESUME (! s.empty (), __FILE__, __LINE__);
    nitpick nuts;
    if ((s.length () > 4) && (compare_no_case (s.substr (0, 3), "id(")))
    {   const ::std::string::size_type open1 = s.find_first_of ('(');
        const ::std::string::size_type close1 = s.find_first_of (')');
        if (close1 != ::std::string::npos)
            if (close1 > open1 + 1)
            {   ref = trim_the_lot_off (s.substr (open1+1, close1-open1-1));
                if (! ref.empty ()) return true; } }
    if (v.smil_version () > smv_1_0)
    {   if (test_value < t_aflm > (nuts, v, s)) nits.merge (nuts);
        else ref = s;
        return true; }    
    if (test_value < t_first_last > (nuts, v, s))
    {   nits.merge (nuts); return true; }
    return false; }

bool set_smilmoment_value (nitpick& nits, const html_version& v, const ::std::string& s, ::std::string& ref)
{   PRESUME (! s.empty (), __FILE__, __LINE__);
    nitpick nuts, nets, knots;
    if (test_value < t_smilclock > (nuts, v, s)) { nits.merge (nuts); return true; }
    if (s.length () >= 6)
    {   const ::std::string::size_type open1 = s.find_first_of ('(');
        const ::std::string::size_type close1 = s.find_first_of (')');
        const ::std::string::size_type open2 = s.find_last_of ('(');
        const ::std::string::size_type close2 = s.find_last_of (')');
        if (compare_no_case (s.substr (0, 3), "id("))
            if (close1 > open1+1)
            {   ref = trim_the_lot_off (s.substr (open1+1, close1-open1-1));
                if (! ref.empty ())
                    if (open2 > close1)
                        if (trim_the_lot_off (s.substr (open2 + 1, close2 - open2 - 1)).empty ())
                            if (close2 > open2 + 1)
                            {   const ::std::string clocked = trim_the_lot_off (s.substr (open2 + 1, close2 - open2 - 1));
                                if (! clocked.empty ())
                                if (test_value < t_begin_end > (nets, v, clocked)) { nits.merge (nets); return true; }
                                if (test_value < t_smilclock > (knots, v, clocked)) { nits.merge (knots); return true; }
                                nits.merge (nets);
                                nits.merge (knots); } } }
    nits.merge (nuts);
    nits.pick (nit_smil, ed_smil_1, "4.2.1 The par Element: Attribute Values", es_error, ec_smil, "An SMIL event value consists of 'id(ID)(clock)");
    return false; }

e_status set_smilscreensize_value (nitpick& nits, const html_version& , const ::std::string& s)
{   ::std::string ss (trim_the_lot_off (s));
    if (ss.empty ())
        nits.pick (nit_empty, ed_smil_1, "4.4 Test Attributes", es_error, ec_smil, "SMIL screen size cannot be empty.");
    else
    {   const ::std::string::size_type pos = ss.find_first_of ("xX");
        if ((pos == ::std::string::npos) || (pos == 0) || (pos == ss.size () - 1))
            nits.pick (nit_smil, ed_smil_1, "4.4 Test Attributes", es_error, ec_smil, "SMIL screen size must be expressed as two positive integers separated by an 'x' (1).");
        else
        {   const ::std::string ls = ss.substr (0, pos-1);
            const ::std::string rs = ss.substr (pos+1);
            if ((ls.find_first_not_of (DENARY) != ::std::string::npos) || (rs.find_first_not_of (DENARY) != ::std::string::npos))
                nits.pick (nit_smil, ed_smil_1, "4.4 Test Attributes", es_error, ec_smil, "SMIL screen size must be expressed as two positive integers separated by an 'x' (2).");
            else
            {   const int lhs = ::boost::lexical_cast < int > (ls);
                const int rhs = ::boost::lexical_cast < int > (rs);
                if ((lhs > 0) && (rhs > 0))
                {   if ((lhs < 640) || (rhs < 480))
                        nits.pick (nit_smil, es_warning, ec_smil, "That screen size looks a little wee.");
                    return s_good; }
                nits.pick (nit_smil, ed_smil_1, "4.4 Test Attributes", es_error, ec_smil, "SMIL screen size must be expressed as two positive integers separated by an 'x' (3)."); } } }
    return s_invalid; }

bool verify_smil_clip_value (nitpick& nits, const html_version& v, const ::std::string& str)
{   const ::std::string s (trim_the_lot_off (str));
    if (s.empty ())
        nits.pick (nit_empty, es_error, ec_type, "an smil clip value should not be empty");
    else
    {   const ::std::string::size_type eq = s.find_first_of ('=');
        if (eq == ::std::string::npos) return verify_smil_1_clock (nits, v, s);
        const e_smilclipmetric scm = examine_value < t_smilclipmetric > (nits, v, s.substr (0, eq));
        switch (scm)
        {   case scm_bad :
                break;
            case scm_marker :
                return test_value < t_url > (nits, v, s.substr (eq+1));
            default :
                return verify_smil_1_clock (nits, v, s.substr (eq+1)); } }
    return false; }

bool check_timeaction_class (nitpick& nits, const ::std::string& c, element* box)
{   if (box -> get_page ().css ().has_class (c)) return true;
    nits.pick (nit_unrecognised_class, es_warning, ec_smil, quote (c), " is an unrecognised class");
    return false; }
