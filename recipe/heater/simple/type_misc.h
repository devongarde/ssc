/*
ssc (static site checker)
Copyright (c) 2020-2027 Dylan Harris
https://dylanharris.org/

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public Licence as published by
the Free Software Foundation, either version 3 of the Licence,  or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public Licence for more details.

You should have received a copy of the GNU General Public
Licence along with this program; if not, write to the Free Software
Foundation, Inc., 51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA
*/

#pragma once
#include "base/type_master.h"
#include "parser/pattern.h"
#include "css/flags.h"

// unspecified attributes that will not be detailed;
// WHILE and IF appear in the XHTML2 spec in the technical docs, not in the discussion

bool invalid_exportparts (nitpick& nits, const html_version& v, element* box, const vstr_t& s);
bool invalid_parts (nitpick& nits, const html_version& v, element* box, const vstr_t& s);
void mark_font (stats_t* s, const ::std::string& font);
bool set_arxiv_value (nitpick& nits, const html_version& v, const ::std::string& s);
e_status set_cookie_value (nitpick& nits, const html_version& v, const ::std::string& s);
bool set_coords_value (nitpick& nits, const html_version& v, const ::std::string& s, vint_t& val);
bool set_exportpart_value (nitpick& nits, const html_version& v, const vstr_t& s, element* box);
bool set_imgsizes_value (nitpick& nits, const html_version& v, const ::std::string& s);
bool set_keychar_value (nitpick& nits, const html_version& v, const ::std::string& s);
bool set_smilendsync_value (nitpick& nits, const html_version& v, const ::std::string& s, ::std::string& ref);
bool set_smilmoment_value (nitpick& nits, const html_version& v, const ::std::string& s, ::std::string& ref);
bool verify_smil_clip_value (nitpick& nits, const html_version& v, const ::std::string& s);
e_status set_smilscreensize_value (nitpick& nits, const html_version& v, const ::std::string& s);
e_status check_fediverse_account (nitpick& nits, const html_version& v, const ::std::string& s);
bool check_timeaction_class (nitpick& nits, const ::std::string& c, element* box);

template < > struct type_master < t_arxiv > : public tidy_string < t_arxiv >
{   using tidy_string < t_arxiv > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& ss)
    {   tidy_string < t_arxiv > :: set_value (nits, v, ss);
        if (tidy_string < t_arxiv > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "value cannot be empty");
        else if (tidy_string < t_arxiv > :: good ())
        {   const ::std::string& s = tidy_string < t_arxiv > :: get_string ();
            if (set_arxiv_value (nits, v, s)) return; }
        string_value < t_arxiv > :: status (s_invalid); } };

template < > struct type_master < t_attr > : public tidy_string < t_attr >
{   using tidy_string < t_attr > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& ss)
    {   tidy_string < t_attr > :: set_value (nits, v, ss);
        if (tidy_string < t_attr > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "attribute name expected");
        else
        {   const ::std::string s (tidy_string < t_attr > :: get_string ());
            ::std::string ns;
            const attr a (nits, v, namespaces_ptr (), s, ns);
            if (a.get () != a_unknown) return;
            nits.pick (nit_attribute_unrecognised, es_error, ec_css, quote (s), ": unknown attribute"); }
        string_value < t_attr > :: status (s_invalid); } };

template < > struct type_master < t_b64 > : public tidy_string < t_b64 >
{   using tidy_string < t_b64 > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_b64 > :: set_value (nits, v, s);
        if (tidy_string < t_b64 > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "a hexadecimal value expected (", type_name (t_b64), ")");
        else if (tidy_string < t_b64 > :: get_string ().find_first_not_of (HEX) == ::std::string::npos) return;
        else nits.pick (nit_b64, es_error, ec_type, "invalid character in base 64 binary string");
        string_value < t_b64 > :: status (s_invalid); } };

template < > struct type_master < t_baseline > : public type_string < t_baseline, sz_baseline >
{   using type_string < t_baseline, sz_baseline > :: type_string; };

template < > struct type_master < t_braille > : string_value < t_braille >
{   using string_value < t_braille > :: string_value;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   ::std::string val (trim_the_lot_off (s));
        if (val.empty ()) nits.pick (nit_empty, es_error, ec_type, "A braille value may not be empty");
        else
        {   string_value < t_braille > :: set_value (nits, v, val);
            bool good = true;
#ifdef WIN32
            for (auto c : val)
                if ((c < 0x2800) || (c > 0x2FFF))
                {   nits.pick (nit_bad_braille, es_error, ec_type, quote (val), " contains non-Braille characters");
                    good = false;
                    break; }
#else // WIN32
    // todo
#endif // WIN32
            if (good) return; }
        string_value < t_braille > :: status (s_invalid); } };

template < > struct type_master < t_command3 > : public tidy_string < t_command3 >
{   using tidy_string < t_command3 > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& ss)
    {   tidy_string < t_command3 > :: set_value (nits, v, ss);
        if (tidy_string < t_command3 > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "a COMMAND cannot be empty");
        else
        {   const ::std::string& s = tidy_string < t_command3 > :: get_string ();
            if (v >= html_feb25) 
            {   if ((s.length () > 2) && (s.substr (0, 2) == "--")) return;
                if (test_value < t_command2 > (nits, v, s)) return; }
            else if (v < html_jan13)
            {   if (test_value < t_command > (nits, v, s)) return; }
            else nits.pick (nit_invalid_attribute_version, es_error, ec_type, "COMMAND was invalid from January 2013 to February 2025"); }
    string_value < t_command3 > :: status (s_invalid); } };

template < > struct type_master < t_coden > : public tidy_string < t_coden >
{   using tidy_string < t_coden > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& ss)
    {   tidy_string < t_coden > :: set_value (nits, v, ss);
        if (tidy_string < t_coden > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "a CODEN cannot be empty");
        else
        {   const ::std::string& s = tidy_string < t_coden > :: get_string ();
            if ((s.length () == 6) && (s.find_first_not_of (ALPHANUMERIC) == ::std::string::npos)) return;
            nits.pick (nit_coden, es_error, ec_type, "expecting a six character alphanumeric string"); }
        string_value < t_coden > :: status (s_invalid); } };

template < > struct type_master < t_cookie > : tidy_string < t_cookie >
{   using tidy_string < t_cookie > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_cookie > :: set_value (nits, v, s);
        string_value < t_cookie > :: status (set_cookie_value (nits, v, string_value < t_cookie > :: get_string ())); } };

template < > struct type_master < t_coords > : tidy_string < t_coords >
{   typedef vint_t value_type;
    value_type value_;
    using tidy_string < t_coords > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_coordinate; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_coords > :: set_value (nits, v, s);
        if (tidy_string < t_coords > :: empty ()) nits.pick (nit_empty, es_error, ec_type, "COORDS cannot be empty");
        else if (set_coords_value (nits, v, tidy_string < t_coords > :: get_string (), value_)) return;
        tidy_string < t_coords > :: status (s_invalid); }
    static vint_t default_value () noexcept { return vint_t (); }
    vint_t get () const { return value_; } };

template < > struct type_master < t_exportpart > : string_vector < t_exportpart, sz_space_char >
{   using string_vector < t_exportpart, sz_space_char > :: string_vector;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   string_vector < t_exportpart, sz_space_char > :: set_value (nits, v, s);
        if (! set_exportpart_value (nits, v, string_vector < t_exportpart, sz_space_char > :: get (), box ()))
            string_vector < t_exportpart, sz_space_char > :: status (s_invalid); }
    bool invalid_id (nitpick& nits, const html_version& v, ids_t& , element* box)
    {   if (! good () || (box == nullptr)) return false;
        return invalid_parts (nits, v, box, string_vector < t_exportpart, sz_space_char > :: get ()); } };

template < > struct type_master < t_fediverse_id > : tidy_string < t_fediverse_id >
{   using tidy_string < t_fediverse_id > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_fediverse_id > :: set_value (nits, v, s);
        tidy_string < t_fediverse_id > :: status (check_fediverse_account (nits, v, tidy_string < t_fediverse_id > :: get_string ())); } };

template < > struct type_master < t_filename > : public tidy_string < t_filename >
{   using tidy_string < t_filename > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_filename > :: set_value (nits, v, s);
        if (tidy_string < t_filename > :: empty ())
        {   if (context.analysis () == anal_original)
                nits.pick (nit_empty, es_error, ec_type, "a filename is expected"); }
        else if (tidy_string < t_filename > :: good ())
        {   if (tidy_string < t_filename > :: get_string ().find_first_of (":\\#%&{}<>*? $!'\"@+,;=[]|") != ::std::string::npos)
                // https://www.mtu.edu/umc/services/websites/writing/characters-avoid/
                // https://superuser.com/questions/1362080/which-characters-are-invalid-for-an-ms-dos-filename
                nits.pick (nit_incompatible, es_warning, ec_type, quote (s), " might be unsuitable for some systems, so will probably be modified by a browser");
            else if (tidy_string < t_filename > :: get_string ().find_first_of ("/") != ::std::string::npos)
                nits.pick (nit_incompatible, es_info, ec_type, quote (s), " may behave inconsistently between systems, so might be modified by a browser"); } } };

template < > struct type_master < t_font_family > : tidy_string < t_font_family >
{   using tidy_string < t_font_family > :: tidy_string;
    void accumulate (stats_t* s) const
    {   if (tidy_string < t_font_family > :: good ())
            mark_font (s, tidy_string < t_font_family > :: get_string ()); }
    void accumulate (stats_t* s, const element_bitset& ) const
    {   if (tidy_string < t_font_family > :: good ())
            mark_font (s, tidy_string < t_font_family > :: get_string ()); }
    void accumulate (stats_t* s, const e_element ) const
    {   if (tidy_string < t_font_family > :: good ())
            mark_font (s, tidy_string < t_font_family > :: get_string ()); }
    static void accumulate (stats_t* st, const ::std::string& ss)
    {   mark_font (st, ss); }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_font_family > :: set_value (nits, v, s);
        const ::std::string& ss = tidy_string < t_font_family > :: get_string ();
        if (tidy_string < t_font_family > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "a font name or font family is expected");
        else if (tidy_string < t_font_family > :: good ())
        {   nitpick knots;
            if (test_value < t_fontname > (knots, v, ss)) nits.merge (knots);
            else nits.pick (nit_fontname, es_info, ec_type, quote (ss), " is not a font " PROG " recognises; some browsers may substitute another");
            return; }
        tidy_string < t_font_family > :: status (s_invalid); } };

template < > struct type_master < t_from > : public type_string < t_from, sz_from >
{   using type_string < t_from, sz_from > :: type_string; };

template < > struct type_master < t_gtin8 > : restricted_string < t_gtin8, 8, sz_denary >
{   using restricted_string < t_gtin8, 8, sz_denary > :: restricted_string; };

template < > struct type_master < t_gtin12 > : restricted_string < t_gtin12, 12, sz_denary >
{   using restricted_string < t_gtin12, 12, sz_denary > :: restricted_string; };

template < > struct type_master < t_gtin13 > : restricted_string < t_gtin13, 13, sz_denary >
{   using restricted_string < t_gtin13, 13, sz_denary > :: restricted_string; };

template < > struct type_master < t_gtin14 > : restricted_string < t_gtin14, 14, sz_denary >
{   using restricted_string < t_gtin14, 14, sz_denary > :: restricted_string; };

template < > struct type_master < t_hex > : public tidy_string < t_hex >
{   using tidy_string < t_hex > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_hex > :: set_value (nits, v, s);
        if (tidy_string < t_hex > :: empty ())
            nits.pick (nit_empty_hex_code, es_error, ec_type, "a hexadecimal value expected (", type_name (t_hex), ")");
        else if (tidy_string < t_hex > :: get_string ().find_first_not_of (HEX) == ::std::string::npos) return;
        else nits.pick (nit_invalid_character_hex, es_error, ec_type, "invalid hexadecimal value");
        string_value < t_hex > :: status (s_invalid); } };

template < > struct type_master < t_imgsizes > : tidy_string < t_imgsizes >
{   using tidy_string < t_imgsizes > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_imgsizes > :: set_value (nits, v, s);
        const ::std::string& ss = tidy_string < t_imgsizes > :: get_string ();
        if (tidy_string < t_imgsizes > :: empty ())
        {   nits.pick (nit_nuts, es_error, ec_type, "SIZES cannot be empty");
            tidy_string < t_imgsizes > :: status (s_invalid); }
        else if (tidy_string < t_imgsizes > :: good ())
            if (set_imgsizes_value (nits, v, ss)) return;
    tidy_string < t_imgsizes > :: status (s_invalid); } };

template < > struct type_master < t_imgsizes_a > : tidy_string < t_imgsizes_a >
{   using tidy_string < t_imgsizes_a > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_imgsizes_a > :: set_value (nits, v, s);
        const ::std::string& ss = tidy_string < t_imgsizes_a > :: get_string ();
        if (tidy_string < t_imgsizes_a > :: empty ())
            nits.pick (nit_nuts, es_error, ec_type, "SIZES cannot be empty");
        else if (tidy_string < t_imgsizes_a > :: good ())
        {   if ((v >= html_jul23) && compare_complain (nits, v, "auto", ss)) return;
            if (test_value < t_imgsizes > (nits, v, ss)) return; }
        tidy_string < t_imgsizes_a > :: status (s_invalid); } };

template < > struct type_master < t_is > : tidy_string < t_is >
{   using tidy_string < t_is > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_is > :: set_value (nits, v, s);
        const ::std::string& ss = tidy_string < t_is > :: get_string ();
        if (tidy_string < t_is > :: empty ())
        {   nits.pick (nit_nuts, es_error, ec_type, "IS expects the name of a custom element");
            tidy_string < t_is > :: status (s_invalid); }
        else if (tidy_string < t_is > :: good ())
        {   sstr_t ce (context.custom_elements ());
            if (ce.empty ())
                nits.pick ( nit_nuts, ed_apr21, "4.13.3 Core concepts", es_info, ec_type,
                            "no customised built-in elements are defined, so ", quote (ss), " cannot be verified (see the  --" GENERAL CUSTOM " switch, '" PROG " --" HELP " for gen')");
            else if (ce.find (ss) == ce.cend ())
            {   nits.pick ( nit_nuts, ed_apr21, "4.13.3 Core concepts", es_warning, ec_type,
                            quote (ss), " is not specified as a customised built-in element (see the --" GENERAL CUSTOM " switch, '" PROG " --" HELP " for gen')");
                tidy_string < t_is > :: status (s_invalid); } } } };

template < > struct type_master < t_key > : string_vector < t_key, sz_space_char >
{   bool tested_ = false, predefined_ = false;
    using string_vector < t_key, sz_space_char > :: string_vector;
    void swap (type_master < t_key >& t) noexcept
    {   ::std::swap (tested_, t.tested_);
        ::std::swap (predefined_, t.predefined_);
        string_vector < t_key, sz_space_char > :: swap (t); }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   string_vector < t_key, sz_space_char > :: set_value (nits, v, s);
        if (string_vector < t_key, sz_space_char > :: empty ())
            nits.pick (nit_key, es_error, ec_type, "a key cannot be empty");
        else if (string_vector < t_key, sz_space_char > :: good ())
            if (v.is_5 ())
            {   sstr_t check;
                for (auto k : string_vector < t_key, sz_space_char > :: get ())
                    if (k.length () != 1)
                        nits.pick (nit_key, ed_41, "17.11.2 Access keys", es_error, ec_type, quote (k), " is not a single character");
                    else if (check.find (k) != check.cend ())
                        nits.pick (nit_key, ed_jul20, "6.6.2 The accesskey attribute", es_error, ec_type, "access keys must be unique, yet ", quote (k), " is repeated");
                    else check.insert (k);
                if (string_vector < t_key, sz_space_char > :: size () == check.size ()) return; }
            else if ((s.length () == 1) || (! ::std::iswspace (s.at (0)) && ! ::std::iswcntrl (s.at (0)))) return;
            else nits.pick (nit_single_character, ed_41, "17.11.2 Access keys", es_error, ec_type, quote (string_vector < t_key, sz_space_char > :: get_string ()), " is not a single character (which cannot be a space)");
        string_vector < t_key, sz_space_char > :: status (s_invalid); }
   bool invalid_access (nitpick& nits, const html_version& , sstr_t* keys)
   {    VERIFY_NOT_NULL (keys, __FILE__, __LINE__);
        if (! good ()) return false;
        if (! tested_)
        {   for (auto k : string_vector < t_key, sz_space_char > :: get ())
            {   predefined_ = (keys -> find (k) != keys -> cend ());
                if (! predefined_) keys -> insert (k);
                else
                {   nits.pick (nit_key, ed_41, "17.11.2 Access keys", es_error, ec_type, "access key ", quote (k), " is used elsewhere");
                    string_vector < t_key, sz_space_char > :: status (s_invalid);
                    break; } }
            tested_ = true; }
        return predefined_; } };

template < > struct type_master < t_keychar > : string_value < t_keychar >
{   using string_value < t_keychar > :: string_value;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   ::std::string val (trim_the_lot_off (s));
        if (set_keychar_value (nits, v, val))
            string_value < t_keychar > :: set_value (nits, v, val);
        else string_value < t_keychar > :: status (s_invalid); } };

template < > struct type_master < t_mb > : public tidy_string < t_mb >
{   using tidy_string < t_mb > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& ss)
    {   tidy_string < t_mb > :: set_value (nits, v, ss);
        const ::std::string& s = tidy_string < t_mb > :: get_string ();
        if (good ())
        {   const ::std::string::size_type unit = s.find_first_not_of (DENARY);
            if (unit == ::std::string::npos) return;
            bool bad = true;
            const ::std::string::size_type len = s.length ();
            if (unit == 0) nits.pick (nit_mb, es_error, ec_type, "there must be a number before the units");
            else
            {   if (unit < len - 1) switch (s.at (unit))
                {   case 'k' :
                    case 'K' :
                    case 'M' :
                    case 'G' :
                    case 'T' :
                    case 'P' :
                    case 'E' :
                    case 'Z' :
                    case 'Y' :
                        bad = false; break;
                    default :
                        break; }
                if (! bad)
                {   ::std::string::size_type bat = unit + 1;
                    if (s.at (unit + 1) == 'i') ++bat;
                    if (bat >= len) bad = true;
                    else if (s.at (bat) != 'B') bad = true;
                    if (! bad) return; }
                nits.pick (nit_mb, es_error, ec_type, quote (s.substr (unit), " is neither KB, MB, nor GiB, TiB, nor another standard byte unit")); }
            tidy_string < t_mb > :: status (s_invalid); } } };

template < > struct type_master < t_no_braille > : string_value < t_no_braille >
{   using string_value < t_no_braille > :: string_value;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   ::std::string val (trim_the_lot_off (s));
        if (val.empty ()) nits.pick (nit_empty, es_error, ec_type, "A non-braille value may not be empty");
        else
        {   string_value < t_no_braille > :: set_value (nits, v, val);
            bool good = true;
#ifdef WIN32
            for (auto c : val)
                if ((c >= 0x2800) && (c <= 0x2FFF))
                {   nits.pick (nit_bad_braille, es_error, ec_type, quote (val), " contains Braille characters");
                    good = false;
                    break; }
#else // WIN32
    // todo
#endif // WIN32
            if (good) return; }
        string_value < t_no_braille > :: status (s_invalid); } };

template < > struct type_master < t_normal > : public type_string < t_normal, sz_normal >
{   using type_string < t_normal, sz_normal > :: type_string; };

template < > struct type_master < t_part > : string_vector < t_part, sz_space_char >
{   using string_vector < t_part, sz_space_char > :: string_vector;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   string_vector < t_part, sz_space_char > :: set_value (nits, v, s); }
    bool invalid_id (nitpick& nits, const html_version& v, ids_t& , element* box)
    {   if (! good () || (box == nullptr)) return false;
        return invalid_parts (nits, v, box, string_vector < t_part, sz_space_char > :: get ()); } };

template < > struct type_master < t_prism_rcv_opt > : tidy_string < t_prism_rcv_opt >
{   using tidy_string < t_prism_rcv_opt > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_prism_rcv_opt > :: set_value (nits, v, s);
        const ::std::string& ss = tidy_string < t_prism_rcv_opt > :: get_string ();
        if (tidy_string < t_prism_rcv_opt > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "a prism option is expected");
        else if (tidy_string < t_prism_rcv_opt > :: good ())
        {   nitpick knots;
            if (! test_value < t_prism_rcv > (knots, v, ss))
                nits.pick (nit_prism, ed_prism_1, "6.3 Resource Category Vocabulary (intellectual genre)", es_warning, ec_type, quote (ss), " is not a recommended resource category, so may not be recognised by all systems");
            return; }
        tidy_string < t_prism_rcv_opt > :: status (s_invalid); } };

template < > struct type_master < t_q > : public tidy_string < t_q >
{   using tidy_string < t_q > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& ss)
    {   tidy_string < t_q > :: set_value (nits, v, ss);
        const ::std::string& s = tidy_string < t_q > :: get_string ();
        if (s.empty ())
        {   nits.pick (nit_empty, es_error, ec_type, "value required (", type_name (t_q), ")");
            tidy_string < t_q > :: status (s_invalid); }
        else if (good ())
        {   if ((s.length () >= 3) && (s.length () <= 7))
                if ((s.at (0) == 'q') || (s.at (0) == 'Q'))
                    if (s.at (1) == '=')
                    {   if (s.at (2) == '1')
                        {   if (s.length () == 3) return;
                            if (s.at (3) == '.')
                                if (s.length () > 4)
                                    if (s.substr (4).find_first_not_of ("0") == ::std::string::npos) return; }
                        else if (s.at (2) == '0')
                        {   if (s.length () == 3) return;
                            if (s.at (3) == '.')
                                if (s.length () > 4)
                                    if (s.substr (4).find_first_not_of (DENARY) == ::std::string::npos) return; }
                        nits.pick (nit_bad_q, ed_rfc_7231, "5.3.1. Quality Values", es_error, ec_type, quote (s), " weight is 'q=' with a value between 0.000 and 1.0"); } }
        tidy_string < t_q > :: status (s_invalid); } };

template < > struct type_master < t_regex > : public tidy_string < t_regex >
{   using tidy_string < t_regex > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_regex > :: set_value (nits, v, s);
        if (tidy_string < t_regex > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "PATTERN requires a regular expression");
        else if (verify_pattern (nits, v, tidy_string < t_regex > :: get_string ())) return;
        string_value < t_regex > :: status (s_invalid); } };

template < > struct type_master < t_semitone > : type_master < t_real >
{   using type_master < t_real > :: type_master;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   ::std::string ss (trim_the_lot_off (s));
        if (! ends_with_letters (v, ss, "st"))
            nits.pick (nit_bad_frequency, ed_svg_1_1, "4.2 Basic data types", es_error, ec_type, quote (s), " contains unexpected characters (semitone end with 'st')");
        else if (v.css_module (c_speech) < 3)
            nits.pick (nit_bad_frequency, es_error, ec_type, "semitones require CSS Speech 3 or better");
        else if (ss.length () <= 2)
            nits.pick (nit_bad_frequency, es_error, ec_type, "semitones value missing");
        else
        {   type_master < t_real > :: set_value (nits, v, ss.substr (0, ss.length () - 2));
            if (good ()) return; }
        type_master < t_real > :: status (s_invalid); } };

template < > struct type_master < t_smilclip > : tidy_string < t_smilclip >
{   using tidy_string < t_smilclip > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_smilclip > :: set_value (nits, v, s);
        const ::std::string& ss = trim_the_lot_off (tidy_string < t_smilclip > :: get_string ());
        if (tidy_string < t_smilclip > :: empty ())
            nits.pick (nit_nuts, es_error, ec_type, "an SMIL clip cannot be empty");
        else if (tidy_string < t_smilclip > :: good ())
            if (verify_smil_clip_value (nits, v, ss)) return;
    tidy_string < t_smilclip > :: status (s_invalid); } };

template < > struct type_master < t_smilendsync > : tidy_string < t_smilendsync >
{   ::std::string ref_;
    using tidy_string < t_smilendsync > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_smilendsync > :: set_value (nits, v, s);
        const ::std::string& ss = trim_the_lot_off (tidy_string < t_smilendsync > :: get_string ());
        if (tidy_string < t_smilendsync > :: empty ())
            nits.pick (nit_nuts, es_error, ec_type, "ENDSYNC cannot be empty");
        else if (tidy_string < t_smilendsync > :: good ())
            if (set_smilendsync_value (nits, v, ss, ref_)) return;
    tidy_string < t_smilendsync > :: status (s_invalid); }
    bool invalid_id (nitpick& nits, const html_version& v, ids_t& , element* box)
    {   if (! good () || (box == nullptr)) return false;
        return ! test_value < t_idref > (nits, v, ref_); } };

template < > struct type_master < t_smilmoment > : tidy_string < t_smilmoment >
{   ::std::string ref_;
    using tidy_string < t_smilmoment > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_smilmoment > :: set_value (nits, v, s);
        const ::std::string& ss = trim_the_lot_off (tidy_string < t_smilmoment > :: get_string ());
        if (tidy_string < t_smilmoment > :: empty ())
            nits.pick (nit_nuts, es_error, ec_type, "Neither BEGIN nor END can be empty");
        else if (tidy_string < t_smilmoment > :: good ())
            if (set_smilmoment_value (nits, v, ss, ref_)) return;
        tidy_string < t_smilmoment > :: status (s_invalid); }
    bool invalid_id (nitpick& nits, const html_version& v, ids_t& , element* box)
    {   if (! good () || (box == nullptr)) return false;
        return ! test_value < t_idref > (nits, v, ref_); } };

template < > struct type_master < t_smilscreensize > : tidy_string < t_smilscreensize >
{   using tidy_string < t_smilscreensize > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_smilscreensize > :: set_value (nits, v, s);
        tidy_string < t_smilscreensize > :: status (set_smilscreensize_value (nits, v, tidy_string < t_smilscreensize > :: get_string ())); } };

template < > struct type_master < t_sym > : public tidy_string < t_sym >
{   using tidy_string < t_sym > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& ss)
    {   extern void examine_character_code (const html_version& v, const ::std::string& text, bool& known, bool& invalid);
        tidy_string < t_sym > :: set_value (nits, v, ss);
        const ::std::string& s = tidy_string < t_sym > :: get_string ();
        if (s.empty ())
        {   nits.pick (nit_empty, es_error, ec_type, "SYM requires a value");
            tidy_string < t_sym > :: status (s_invalid); }
        else if (good ())
        {   if (s.at (0) == '&')
                nits.pick (nit_unrecognised_character_code, es_error, ec_type, quote (s), " is not a standard character code (do not include the ampersand)");
            else
            {   bool known = false, invalid = false;
                examine_character_code (v, s, known, invalid);
                if (! known) nits.pick (nit_unrecognised_character_code, es_error, ec_type, quote (s), " is not a standard character code");
                else if (invalid)  nits.pick (nit_invalid_character_code, es_error, ec_type, quote (s), " is not valid in ", v.report (), " (1)");
                else return; }
            tidy_string < t_sym > :: status (s_invalid); } } };

template < > struct type_master < t_target > : public tidy_string < t_target >
{   using tidy_string < t_target > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_target > :: set_value (nits, v, s);
        const ::std::string& val = ::boost::to_lower_copy (tidy_string < t_target > :: get_string ());
        if (tidy_string < t_target > :: empty ())
            nits.pick (nit_empty, es_error, ec_type, "TARGET requires a value");
        else
        {   if (v.smil_version () != smv_none)
            {   if (test_value < t_idref > (nits, v, s)) return; }
            else
            {   if (GSL_AT (val, 0) != '_') return;
                if ((v.svg_version () >= sv_1_1) && (val == "_replace")) return;
                if ((val == "_blank") || (val == "_self") || (val == "_parent") || (val == "_top")) return;
                nits.pick (nit_badtarget, es_error, ec_type, quote (s), " starts with '_', but is not a standard target"); } }
        string_value < t_target > :: status (s_invalid); } };

template < > struct type_master < t_text_2n > : string_vector < t_text_2n, sz_space_char, BS_QQ | UQ_BLANK >
{   using string_vector < t_text_2n, sz_space_char, BS_QQ | UQ_BLANK > :: string_vector;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   string_vector < t_text_2n, sz_space_char, BS_QQ | UQ_BLANK > :: set_value (nits, v, s);
        if (string_vector < t_text_2n, sz_space_char, BS_QQ | UQ_BLANK > :: empty ()) return;
        if (string_vector < t_text_2n, sz_space_char, BS_QQ | UQ_BLANK > :: good ())
        {   if (string_vector < t_text_2n, sz_space_char, BS_QQ | UQ_BLANK > :: get ().size () % 2 == 0) return;
            nits.pick (nit_sizes, es_error, ec_type, string_vector < t_text_2n, sz_space_char, BS_QQ | UQ_BLANK > :: get ().size (),
                " string(s) found, an even number expected (from ", quote (s), ")"); }
        string_vector < t_text_2n, sz_space_char, BS_QQ | UQ_BLANK > :: status (s_invalid); } };

template < > struct type_master < t_timeactionex > : tidy_string < t_timeactionex >
{   using tidy_string < t_timeactionex > :: tidy_string;
    ::std::string class_;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_timeactionex > :: set_value (nits, v, s);
        const ::std::string ss (tidy_string < t_timeactionex > :: get_string ());
        class_.clear ();
        nitpick nuts;
        if (test_value < t_timeaction > (nuts, v, ss)) { nits.merge (nuts); return; }
        if ((ss.length () > 6) && (! compare_no_case (ss.substr (0, 6), "class:")))
            class_ = ss.substr (7);
        else tidy_string < t_timeactionex > :: status (s_invalid); } 
    bool invalid_id (nitpick& nits, const html_version& , ids_t& , element* box)
    {   if (! good () || (box == nullptr) || class_.empty ()) return false;
        if (check_timeaction_class (nits, class_, box)) return true;
        nits.pick (nit_unrecognised_class, es_warning, ec_smil, quote (class_), " is an unrecognised class"); 
        tidy_string < t_timeactionex > :: status (s_invalid);
        return false; } };

template < > struct type_master < t_wildcard > : public tidy_string < t_wildcard >
{   using tidy_string < t_wildcard > :: tidy_string; 
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_wildcard > :: set_value (nits, v, s);
        const ::std::string& wild = tidy_string < t_wildcard >::get_string ();
        if (wild.empty ())
            nits.pick (nit_empty, es_error, ec_type, "an empty string here is a little too miserable");
        else if (tidy_string < t_wildcard > :: good ())
            if (wild.find_first_not_of (WILDCHARS) == ::std::string::npos) return;
        nits.pick (nit_tame, es_warning, ec_type, quote (s), " contains unexpected characters or is otherwise invalid");
        tidy_string < t_wildcard > :: status (s_invalid); } };
