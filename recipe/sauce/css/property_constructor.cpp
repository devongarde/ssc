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

#include "main/standard.h"
#include "css/property_constructor.h"

property_v_ptr make_property_v_ptr (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t)
#ifdef LIMITED_META_COMPLEXITY
{   property_v_ptr make_property_v_ptr_1 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_2 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_3 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_4 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_5 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_6 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_7 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_8 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_9 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_10 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_11 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_12 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_13 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_14 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_15 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_16 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_17 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_18 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_19 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_20 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_21 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_22 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    property_v_ptr make_property_v_ptr_23 (arguments& args, const int start, const int to, nitpick& nits, e_css_property p, const ::std::string& s, const e_token t);
    if (p < LAST_CSS_1_PROP) return make_property_v_ptr_1 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_2_PROP) return make_property_v_ptr_2 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_3_PROP) return make_property_v_ptr_3 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_4_PROP) return make_property_v_ptr_4 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_5_PROP) return make_property_v_ptr_5 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_6_PROP) return make_property_v_ptr_6 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_7_PROP) return make_property_v_ptr_7 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_8_PROP) return make_property_v_ptr_8 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_9_PROP) return make_property_v_ptr_9 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_10_PROP) return make_property_v_ptr_10 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_11_PROP) return make_property_v_ptr_11 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_12_PROP) return make_property_v_ptr_12 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_13_PROP) return make_property_v_ptr_13 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_14_PROP) return make_property_v_ptr_14 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_15_PROP) return make_property_v_ptr_15 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_16_PROP) return make_property_v_ptr_16 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_17_PROP) return make_property_v_ptr_17 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_18_PROP) return make_property_v_ptr_18 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_19_PROP) return make_property_v_ptr_19 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_20_PROP) return make_property_v_ptr_20 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_21_PROP) return make_property_v_ptr_21 (args, start, to, nits, p, s, t);
    if (p < LAST_CSS_22_PROP) return make_property_v_ptr_22 (args, start, to, nits, p, s, t);
    return make_property_v_ptr_23 (args, start, to, nits, p, s, t); }
#else // LIMITED_META_COMPLEXITY
{   return property_constructor <   CSS_PROPERTIES_1, CSS_PROPERTIES_2, CSS_PROPERTIES_3, CSS_PROPERTIES_4, CSS_PROPERTIES_5,
                                    CSS_PROPERTIES_6, CSS_PROPERTIES_7, CSS_PROPERTIES_8, CSS_PROPERTIES_9, CSS_PROPERTIES_10,
                                    CSS_PROPERTIES_11, CSS_PROPERTIES_12, CSS_PROPERTIES_13, CSS_PROPERTIES_14, CSS_PROPERTIES_15,
                                    CSS_PROPERTIES_16, CSS_PROPERTIES_17, CSS_PROPERTIES_18, CSS_PROPERTIES_19, CSS_PROPERTIES_20,
                                    CSS_PROPERTIES_21, CSS_PROPERTIES_22, CSS_PROPERTIES_23, prop_unknown > :: make (args, start, to, nits, p, s, t); }
#endif // LIMITED_META_COMPLEXITY

// https://www.w3.org/TR/CSS2/syndata.html#vendor-keyword-history
// https://stackoverflow.com/questions/5411026/list-of-css-vendor-prefixes
#define VENDOR_PREFIXES "-ms-", "mso-", "-moz-", "-o-", "-xv-", "-atsc-", "-wap-", "-webkit-", "-khtml-", "-konq-", "-apple-", \
                        "prince-", "-ah-", "-hp-", "-ro-", "-rim-", "-tc-", "-fx-", nullptr
static const char* const vendor_prefixes [] = { VENDOR_PREFIXES };

property_v_ptr make_property_v_ptr (arguments& args, const int start, const int to, nitpick& nits, const int i, const ::std::string& value, const e_token t)
{   PRESUME ((i >= 0) && (i < GSL_NARROW_CAST < int > (args.t_.size ())), __FILE__, __LINE__);
    ::std::string n (args.t_.at (i).val_);
    if ((n.length () >= 2) && (n.substr (0, 2) == "--"))
    {   if (! args.v_.css_module (c_custom_property))
        {   nits.pick (nit_css_custom, es_error, ec_css, "Custom properties, such as ", n, ", require CSS Custom");
            return make_property_v_ptr (args, start, to, nits, ec_unknown, value, t); }   
        if (n.length () == 2)
        {   nits.pick (nit_css_custom, ed_css_custom, "2. Defining Custom Properties", es_error, ec_css, "Custom property '--' is \"reserved for future use\"");   
            return make_property_v_ptr (args, start, to, nits, ec_unknown, value, t); }   
        return make_property_v_ptr (args, start, to, nits, ec_custom, value, t); }
    auto p = examine_value < t_css_property > (nits, args.v_, n);
    if ((p == ec_unknown) || (p == ec_error))
        for (int k = 0; vendor_prefixes [k] != nullptr; ++k)
        {   const ::std::size_t sz = strlen (vendor_prefixes [k]);
            if ((sz <= n.size ()) && compare_no_case (n.substr (0, sz), vendor_prefixes [k]))
            {   nits.pick (nit_css_vendor, es_warning, ec_css, PROG, " doesn't recognise ", quote (n), ". Use the equivalent standard property, presuming.");
                break; } }
    return make_property_v_ptr (args, start, to, nits, p, value, t); }
