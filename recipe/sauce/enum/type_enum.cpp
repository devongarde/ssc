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
#include "css/flags.h"

struct symbol_entry < html_version, e_abfmt > abfmt_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "after", abf_after },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "before", abf_before },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "first-letter", abf_first_letter },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "marker", abf_marker },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "text", abf_text } };

struct symbol_entry < html_version, e_accrual_method > accrual_method_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "accmeth:deposit", am_deposit },
    { { XHTML_1_0 }, { HTML_UNDEF }, "accmeth:donation", am_donation },
    { { XHTML_1_0 }, { HTML_UNDEF }, "accmeth:purchase", am_purchase },
    { { XHTML_1_0 }, { HTML_UNDEF }, "accmeth:loan", am_loan },
    { { XHTML_1_0 }, { HTML_UNDEF }, "accmeth:license", am_licence },
    { { XHTML_1_0 }, { HTML_UNDEF }, "accmeth:itemcreation", am_item_creation },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accmeth/deposit", am_deposit },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accmeth/donation", am_donation },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accmeth/purchase", am_purchase },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accmeth/loan", am_loan },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accmeth/license", am_licence },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accmeth/itemcreation", am_item_creation } };

struct symbol_entry < html_version, e_accrual_periodicity > accrual_periodicity_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "freq:triennial", ap_triennial },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:biennial", ap_biennial },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:annual", ap_annual },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:semiannual", ap_semiannual },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:threeTimesAYear", ap_thriceyearly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:quarterly", ap_quarterly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:bimonthly", ap_bimonthly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:monthly", ap_monthly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:semimonthly", ap_semimonthly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:biweekly", ap_biweekly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:threeTimesAMonth", ap_thricemonthly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:weekly", ap_weekly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:semiweekly", ap_semiweekly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:threeTimesAWeek", ap_thriceweekly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:daily", ap_daily },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:continuous", ap_continuous },
    { { XHTML_1_0 }, { HTML_UNDEF }, "freq:irregular", ap_irregular },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/triennial", ap_triennial },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/biennial", ap_biennial },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/annual", ap_annual },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/semiannual", ap_semiannual },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/threeTimesAYear", ap_thriceyearly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/quarterly", ap_quarterly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/bimonthly", ap_bimonthly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/monthly", ap_monthly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/semimonthly", ap_semimonthly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/biweekly", ap_biweekly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/threeTimesAMonth", ap_thricemonthly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/weekly", ap_weekly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/semiweekly", ap_semiweekly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/threeTimesAWeek", ap_thriceweekly },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/daily", ap_daily },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/continuous", ap_continuous },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/freq/irregular", ap_irregular } };

struct symbol_entry < html_version, e_accrual_policy > accrual_policy_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "accpol:closed", ap_closed },
    { { XHTML_1_0 }, { HTML_UNDEF }, "accpol:passive", ap_active },
    { { XHTML_1_0 }, { HTML_UNDEF }, "accpol:active", ap_passive },
    { { XHTML_1_0 }, { HTML_UNDEF }, "accpol:partial", ap_partial },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accpol/closed", ap_closed },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accpol/passive", ap_active },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accpol/active", ap_passive },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/cld/accpol/partial ", ap_partial } };

struct symbol_entry < html_version, e_action > action_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "sell", av_sell },
    { { HTML_UNDEF }, { HTML_UNDEF }, "rent", av_rent },
    { { HTML_UNDEF }, { HTML_UNDEF }, "trade", av_trade },
    { { HTML_UNDEF }, { HTML_UNDEF }, "meet", av_meet },
    { { HTML_UNDEF }, { HTML_UNDEF }, "announce", av_announce },
    { { HTML_UNDEF }, { HTML_UNDEF }, "offer", av_offer },
    { { HTML_UNDEF }, { HTML_UNDEF }, "wanted", av_wanted },
    { { HTML_UNDEF }, { HTML_UNDEF }, "event", av_event },
    { { HTML_UNDEF }, { HTML_UNDEF }, "service", av_service } };

struct symbol_entry < html_version, e_advar > advar_symbol_table [] =
{   { { HTML_AUG22 }, { HTML_UNDEF }, "contact", adv_contact },
    { { HTML_AUG22 }, { HTML_UNDEF }, "managerdomain", adv_manager },
    { { HTML_AUG22 }, { HTML_UNDEF }, "ownerdomain", adv_owner },
    { { HTML_AUG22 }, { HTML_UNDEF }, "inventorypartnerdomain", adv_partner },
    { { HTML_AUG22 }, { HTML_UNDEF }, "subdomain", adv_sub } };

struct symbol_entry < html_version, e_align3 > align3_symbol_table [] =
{   { { HTML_3_0 }, { HTML_UNDEF }, "top", a3_top },
    { { HTML_3_0 }, { HTML_UNDEF }, "middle", a3_middle },
    { { HTML_3_0 }, { HTML_UNDEF }, "bottom", a3_bottom },
    { { HTML_3_0 }, { HTML_UNDEF }, "left", a3_left },
    { { HTML_3_0 }, { HTML_UNDEF }, "right", a3_right } };

struct symbol_entry < html_version, e_alignment_baseline > alignment_baseline_symbol_table [] =
{   { { HTML_CSS, 0, HE_SVG_10_11, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "after-edge", ab_afteredge },
    { { HTML_CSS, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "alphabetic", ab_alphabetic },
    { { HTML_CSS, 0, HE_SVG_10_11, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "auto",  ab_auto },
    { { HTML_CSS, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "baseline", ab_baseline },
    { { HTML_CSS, 0, HE_SVG_10_11, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "before-edge", ab_beforeedge },
    { { HTML_CSS, 0, HE_SVG_10 | HE_SVG_DEPR_10 }, { HTML_UNDEF }, "bottom", ab_bottom },
    { { HTML_CSS, 0, HE_SVG_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "central", ab_central },
    { { HTML_CSS, 0, HE_SVG_10_11, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "hanging", ab_hanging },
    { { HTML_CSS, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "ideographic", ab_ideographic },
    { { HTML_CSS, 0, HE_SVG_10, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "inherit", ab_inherit },
    { { HTML_CSS, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "mathematical", ab_mathematical },
    { { HTML_CSS, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "middle", ab_middle },
    { { HTML_CSS, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "text-after-edge", ab_textafteredge },
    { { HTML_CSS, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "text-before-edge", ab_textbeforeedge },
    { { HTML_CSS, 0, HE_SVG_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "text-bottom", ab_textbottom },
    { { HTML_CSS, 0, HE_SVG_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "text-top", ab_texttop },
    { { HTML_CSS, 0, HE_SVG_10 | HE_SVG_DEPR_10 }, { HTML_UNDEF }, "top", ab_top } };

struct symbol_entry < html_version, e_alignplus > alignplus_symbol_table [] =
{   { { HTML_PLUS }, { HTML_PLUS }, "center", ap_centre },
    { { HTML_PLUS }, { HTML_PLUS }, "indent", ap_indent },
    { { HTML_PLUS }, { HTML_PLUS }, "justify", ap_justify },
    { { HTML_PLUS }, { HTML_PLUS }, "left", ap_left },
    { { HTML_PLUS }, { HTML_PLUS }, "right", ap_right } };

struct symbol_entry < html_version, e_analysis > analysis_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "default", anal_default },
    { { HTML_TAGS }, { HTML_UNDEF }, "original", anal_original },
    { { HTML_TAGS }, { HTML_UNDEF }, "aug25", anal_aug25 },
    { { HTML_TAGS }, { HTML_UNDEF }, "dec25", anal_dec25 },
    { { HTML_TAGS }, { HTML_UNDEF }, "nov26", anal_nov26 } };

struct symbol_entry < html_version, e_anim_timing > anim_timing_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "accessKey", eat_accesskey },
    { { HTML_TAGS }, { HTML_UNDEF }, "begin", eat_begin },
    { { HTML_TAGS }, { HTML_UNDEF }, "end", eat_end },
    { { HTML_TAGS }, { HTML_UNDEF }, "indefinite", eat_indefinite },
    { { HTML_TAGS }, { HTML_UNDEF }, "marker", eat_marker },
    { { HTML_TAGS }, { HTML_UNDEF }, "repeat", eat_repeat },
    { { HTML_TAGS }, { HTML_UNDEF }, "wallclock", eat_wallclock } };

struct symbol_entry < html_version, e_aria_current > aria_current_symbol_table [] =
{   { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "date", acu_date },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "false", acu_false },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "location", acu_location },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "page", acu_page },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "step", acu_step },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "time", acu_time },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "true", acu_true } };

struct symbol_entry < html_version, e_aria_popup > aria_popup_symbol_table [] =
{   { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "dialog", ap_dialogue },
    { { HTML_ARIA_1_0 }, { HTML_UNDEF }, "false", ap_false },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "grid", ap_grid },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "listbox", ap_listbox },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "menu", ap_menu },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "tree", ap_tree },
    { { HTML_ARIA_1_0 }, { HTML_UNDEF }, "true", ap_true } };

struct symbol_entry < html_version, e_as > as_symbol_table [] =
{   { { HTML_JAN05 }, { HTML_UNDEF }, "audio", as_audio },
    { { HTML_JAN05 }, { HTML_UNDEF }, "document", as_document },
    { { HTML_JAN05 }, { HTML_UNDEF }, "embed", as_embed },
    { { HTML_JAN05 }, { HTML_UNDEF }, "fetch", as_fetch },
    { { HTML_JAN05 }, { HTML_UNDEF }, "font", as_font },
    { { HTML_JAN05 }, { HTML_UNDEF }, "image", as_image },
    { { HTML_FEB26 }, { HTML_UNDEF }, "json", as_json },
    { { HTML_JAN05 }, { HTML_UNDEF }, "object", as_object },
    { { HTML_JAN05 }, { HTML_UNDEF }, "script", as_script },
    { { HTML_JAN05 }, { HTML_UNDEF }, "style", as_style },
    { { HTML_JAN05 }, { HTML_UNDEF }, "track", as_track },
    { { HTML_JAN05 }, { HTML_UNDEF }, "video", as_video },
    { { HTML_JAN05 }, { HTML_UNDEF }, "worker", as_worker } };

struct symbol_entry < html_version, e_as_units > as_units_symbol_table [] =
{   { { HTML_JAN05, 0, 0, 0, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "cm", asu_cm },
    { { HTML_JAN05 }, { HTML_UNDEF }, "feet", asu_feet },
    { { HTML_JAN05 }, { HTML_UNDEF }, "asu_inches", asu_inches },
    { { HTML_JAN05 }, { HTML_UNDEF }, "km", asu_km },
    { { HTML_JAN05 }, { HTML_UNDEF }, "m", asu_m },
    { { HTML_JAN05 }, { HTML_UNDEF }, "miles", asu_miles } };

struct symbol_entry < html_version, e_attr_unit > attr_unit_symbol_table [] =
{   { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "angle", au_angle },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "apc", au_apc },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "color", au_colour },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "cm", au_cm },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "deg", au_deg },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "em", au_em },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "ex", au_ex },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "frequency", au_frequency },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "ftn", au_ftn },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "grad", au_grad },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "hz", au_hz },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "in", au_in },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "integer", au_integer },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "khz", au_khz },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "length", au_length },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "ls", au_ls },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "mftn", au_mftn },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "mm", au_mm },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "ms", au_ms },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "number", au_number },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "pc", au_pc },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "%", au_percent },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "pls", au_pls },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "pt", au_pt },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "px", au_px },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "string", au_string },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "rad", au_rad },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "rem", au_rem },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "s", au_s },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "time", au_time },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "tmbl", au_tmbl },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "url", au_url },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "vh", au_vh },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "vmax", au_vmax },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "vmin", au_vmin },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "vw", au_vw } };

struct symbol_entry < html_version, e_autocapitalise > autocapitalise_symbol_table [] =
{   { { HTML_5_3 }, { HTML_UNDEF }, "characters", ac4_characters },
    { { HTML_JUL20 }, { HTML_JUL25 }, "default", ec4_default },
    { { HTML_JUL20 }, { HTML_UNDEF }, "none", ac4_none },
    { { HTML_AUG25 }, { HTML_UNDEF }, "off", ac4_off },
    { { HTML_AUG25 }, { HTML_UNDEF }, "on", ac4_on },
    { { HTML_5_3 }, { HTML_UNDEF }, "sentences", ac4_sentences },
    { { HTML_5_3 }, { HTML_UNDEF }, "words", ac4_words } };

struct symbol_entry < html_version, e_autocomplete > autocomplete_symbol_table [] =
{   { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "additional-name", aco_additional_name },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "address-level1", aco_address_level1 },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "address-level2", aco_address_level2 },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "address-level3", aco_address_level3 },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "address-level4", aco_address_level4 },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "address-line1", aco_address_line1 },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "address-line2", aco_address_line2 },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "address-line3", aco_address_line3 },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "bday", aco_bday },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "bday-day", aco_bday_day },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "bday-month", aco_bday_month },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "bday-year", aco_bday_year },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "billing", aco_billing },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-additional-name", aco_cc_additional_name },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-csc", aco_cc_csc },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-exp", aco_cc_exp },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-exp-month", aco_cc_exp_month },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-exp-year", aco_cc_exp_year },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-family-name", aco_cc_family_name },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-given-name", aco_cc_given_name },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-name", aco_cc_name },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-number", aco_cc_number },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "cc-type", aco_cc_type },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "country", aco_country },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "country-name", aco_country_name },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "current-password", aco_current_password },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "email", aco_email },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "family-name", aco_family_name },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "fax", aco_fax },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "given-name", aco_given_name },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "home", aco_home },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "honorific-prefix", aco_honorific_prefix },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "honorific-suffix", aco_honorific_suffix },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "impp", aco_impp },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "language", aco_language },
    { { HTML_JAN13 }, { HTML_DEC14 }, "locality", aco_locality },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "mobile", aco_mobile },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "name", aco_name },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "new-password", aco_new_password },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "nickname", aco_nickname },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "off", aco_off },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "on", aco_on },
    { { HTML_JAN20 }, { HTML_UNDEF }, "one-time-code", aco_one_time_code },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "organization", aco_organization },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "organization-title", aco_organization_title },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "pager", aco_pager },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "photo", aco_photo },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "postal-code", aco_postal_code },
    { { HTML_JAN13 }, { HTML_DEC14 }, "region", aco_region },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "sex", aco_sex },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "shipping", aco_shipping },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "street-address", aco_street_address },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "tel", aco_tel },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "tel-area-code", aco_tel_area_code },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "tel-country-code", aco_tel_country_code },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "tel-extension", aco_tel_extension },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "tel-local", aco_tel_local },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "tel-local-prefix", aco_tel_local_prefix },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "tel-local-suffix", aco_tel_local_suffix },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "tel-national", aco_tel_national },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "transaction-amount", aco_transaction_amount },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "transaction-currency", aco_transaction_currency },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "url", aco_url },
    { { HTML_JAN15, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "username", aco_username },
    { { HTML_JAN13, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "work", aco_work } };

struct symbol_entry < html_version, e_baselineshift > baselineshift_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "baseline", bsb_baseline },
    { { HTML_SVG20, 0, HE_SVG_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "bottom", bsb_bottom },
    { { HTML_SVG20, 0, HE_SVG_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "center", bsb_centre },
    { { HTML_SVG20, 0, HE_SVG_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "top", bsb_top },
    { { HTML_SVG10, 0, HE_SVG, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "sub", bsb_sub },
    { { HTML_SVG10, 0, HE_SVG, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "super", bsb_super },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", bsb_inherit } };

struct symbol_entry < html_version, e_bcess > bcess_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "baseline", bce_baseline },
    { { HTML_CSS }, { HTML_UNDEF }, "center", bce_centre },
    { { HTML_CSS }, { HTML_UNDEF }, "end", bce_end },
    { { HTML_CSS }, { HTML_UNDEF }, "start", bce_start },
    { { HTML_CSS }, { HTML_UNDEF }, "stretch", bce_stretch } };

struct symbol_entry < html_version, e_cachekey > cachekey_symbol_table [] =
{   { { HTML_JAN15 }, { HTML_UNDEF }, "max-age", ck_maxage },
    { { HTML_JAN15 }, { HTML_UNDEF }, "max-stale", ck_maxstale },
    { { HTML_JAN15 }, { HTML_UNDEF }, "min-fresh", ck_minfresh },
    { { HTML_JAN15 }, { HTML_UNDEF }, "no-cache", ck_nocache },
    { { HTML_JAN15 }, { HTML_UNDEF }, "no-store", ck_nostore },
    { { HTML_JAN15 }, { HTML_UNDEF }, "no-transform", ck_notransform },
    { { HTML_JAN15 }, { HTML_UNDEF }, "only-if-cached", ck_onlyifcached } };

struct symbol_entry < html_version, e_celnrs > celnrs_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "center", cel_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "end", cel_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "left", cel_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "none", cel_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "right", cel_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "start", cel_start } };

struct symbol_entry < html_version, e_celrs > celrs_symbol_table [] =
{   { { HTML_VTT_15, 0, 0, 0, 0, H4_VTT }, { HTML_UNDEF }, "center", cls_centre },
    { { HTML_VTT_14, 0, 0, 0, 0, H4_VTT }, { HTML_UNDEF }, "end", cls_end },
    { { HTML_VTT_14, 0, 0, 0, 0, H4_VTT }, { HTML_UNDEF }, "left", cls_left },
    { { HTML_VTT_14, 0, 0, 0, 0, H4_VTT }, { HTML_VTT_14, 0, 0, 0, 0, H4_VTT }, "middle", cls_middle },
    { { HTML_VTT_14, 0, 0, 0, 0, H4_VTT }, { HTML_UNDEF }, "right", cls_right },
    { { HTML_VTT_14, 0, 0, 0, 0, H4_VTT }, { HTML_UNDEF }, "start", cls_start } };

struct symbol_entry < html_version, e_citype > citype_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "integer", ci_integer },
    { { XHTML_1_0 }, { HTML_UNDEF }, "rational", ci_rational },
    { { XHTML_1_0 }, { HTML_UNDEF }, "real", ci_real },
    { { XHTML_1_0 }, { HTML_UNDEF }, "complex-polar", ci_complexpolar },
    { { XHTML_1_0 }, { HTML_UNDEF }, "complex-cartesian", ci_complexcartesian },
    { { XHTML_1_0 }, { HTML_UNDEF }, "constant", ci_constant },
    { { HTML_5_2 }, { HTML_UNDEF }, "complex", ci_complex },
    { { HTML_5_2 }, { HTML_UNDEF }, "function", ci_function },
    { { HTML_5_2 }, { HTML_UNDEF }, "vector", ci_vector },
    { { HTML_5_2 }, { HTML_UNDEF }, "list", ci_list },
    { { HTML_5_2 }, { HTML_UNDEF }, "set", ci_set },
    { { HTML_5_2 }, { HTML_UNDEF }, "matrix", ci_matrix } };

struct symbol_entry < html_version, e_cntype > cntype_symbol_table [] =
{   { { HTML_5_2 }, { HTML_UNDEF }, "double", cn_double },
    { { XHTML_1_0 }, { HTML_UNDEF }, "e-notation", cn_enotation },
    { { HTML_5_2 }, { HTML_UNDEF }, "hexdouble", cn_hexdouble },
    { { XHTML_1_0 }, { HTML_UNDEF }, "integer", cn_integer },
    { { XHTML_1_0 }, { HTML_UNDEF }, "rational", cn_rational },
    { { XHTML_1_0 }, { HTML_UNDEF }, "real", cn_real },
    { { XHTML_1_0 }, { HTML_UNDEF }, "complex-polar", cn_complexpolar },
    { { XHTML_1_0 }, { HTML_UNDEF }, "complex-cartesian", cn_complexcartesian },
    { { XHTML_1_0 }, { HTML_UNDEF }, "constant", cn_constant } };

struct symbol_entry < html_version, e_colour_interpolation > colour_interpolation_symbol_table [] =
{   { { HTML_CSS, 0, HE_SVG, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "auto", ci_auto },
    { { HTML_CSS, 0, HE_SVG, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "sRGB", ci_srgb },
    { { HTML_CSS, 0, HE_SVG, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "linearRGB", ci_linearrgb },
    { { HTML_CSS, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", ci_inherit } };

struct symbol_entry < html_version, e_colour_rendering > colour_rendering_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "auto", cr_auto },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "optimizeSpeed", cr_optimisespeed },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "optimiseQuality", cr_optimisequality },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", cr_inherit } };

struct symbol_entry < html_version, e_cookieid > cookieid_symbol_table [] =
{   { { HTML_JAN15 }, { HTML_UNDEF }, "expires", coo_expires },
    { { HTML_JAN15 }, { HTML_UNDEF }, "max-age", coo_maxage },
    { { HTML_JAN15 }, { HTML_UNDEF }, "domain", coo_domain },
    { { HTML_JAN15 }, { HTML_UNDEF }, "path", coo_path },
    { { HTML_JAN15 }, { HTML_UNDEF }, "secure", coo_secure },
    { { HTML_JAN15 }, { HTML_UNDEF }, "httponly", coo_httponly } };

struct symbol_entry < html_version, e_comp_op > comp_op_symbol_table [] =
{   { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "clear",  cop_clear },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "src", cop_src },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "dst", cop_dst },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "src-over", cop_src_over },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "dst-over", cop_dst_over },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "src-in", cop_src_in },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "dst-in", cop_dst_in },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "src-out", cop_src_out },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "dst-out", cop_dst_out },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "src-atop", cop_src_atop },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "dst-atop", cop_dst_atop },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "xor", cop_xor },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "plus", cop_plus },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "multiply", cop_multiply },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "screen", cop_screen },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "overlay", cop_overlay },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "darken", cop_darken },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "lighten", cop_lighten },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "color-dodge", cop_colour_dodge },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "color-burn", cop_colour_burn },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "hard-light", cop_hard_light },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "soft-light", cop_soft_light },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "difference", cop_difference },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "inherit", cop_inherit } };

struct symbol_entry < html_version, e_composite_operator > composite_operator_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "arithmetic",  co_arithmetic },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "atop", co_atop },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "in", co_in },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "lighter", co_lighter },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "out", co_out },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "over", co_over },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "xor", co_xor } };

struct symbol_entry < html_version, e_command2 > command2_symbol_table [] =
{   { { HTML_MAR25 }, { HTML_UNDEF }, "close", co2_close },
    { { HTML_MAR25 }, { HTML_UNDEF }, "hide-popover", co2_hidepopover },
    { { HTML_AUG25 }, { HTML_UNDEF }, "request-close", co2_request_close },
    { { HTML_MAR25 }, { HTML_UNDEF }, "show-modal", co2_showmodal },
    { { HTML_MAR25 }, { HTML_UNDEF }, "show-popover", co2_showpopover },
    { { HTML_MAR25 }, { HTML_UNDEF }, "toggle-popover", co2_togglepopover } };

struct symbol_entry < html_version, e_container_condition > container_condition_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "and", coco_and },
    { { HTML_TAGS }, { HTML_UNDEF }, "none", coco_none },
    { { HTML_TAGS }, { HTML_UNDEF }, "not", coco_not },
    { { HTML_TAGS }, { HTML_UNDEF }, "or", coco_or },
    { { HTML_TAGS }, { HTML_UNDEF }, "style", coco_style } };

struct symbol_entry < html_version, e_copy > copy_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "no", c_none },
    { { HTML_TAGS }, { HTML_UNDEF }, "pages", c_html },
#ifndef NOLYNX
    { { HTML_TAGS }, { HTML_UNDEF }, "hard", c_hard },
    { { HTML_TAGS }, { HTML_UNDEF }, "soft", c_soft },
#endif // NOLYNX
    { { HTML_TAGS }, { HTML_UNDEF }, "all", c_copy },
    { { HTML_TAGS }, { HTML_UNDEF }, "dedu", c_deduplicate },
    { { HTML_TAGS }, { HTML_UNDEF }, "report", c_rpt } };

struct symbol_entry < html_version, e_cpu > cpu_symbol_table [] =
{   { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "alpha", cpu_alpha },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "arm", cpu_arm },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "arm32", cpu_arm32 },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "arm64", cpu_arm64 },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "hppa", cpu_hppa },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "m68k", cpu_m68k },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "mips", cpu_mips },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "ppc", cpu_ppc },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "rs6000", cpu_rs6000 },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "vax", cpu_vax },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "x86", cpu_x86 },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "x64", cpu_x64 },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "unknown", cpu_unknown } };

struct symbol_entry < html_version, e_cr_fileproperty > cr_fileproperty_symbol_table [] =
{   { { HTML_CROISSANT_0_2 }, { HTML_UNDEF }, "content", crfp_content },
    { { HTML_CROISSANT_0_2 }, { HTML_UNDEF }, "fileName", crfp_filename },
    { { HTML_CROISSANT_0_2 }, { HTML_UNDEF }, "fullPath", crfp_fullpath },
    { { HTML_CROISSANT_0_3 }, { HTML_UNDEF }, "lines", crfp_lines },
    { { HTML_CROISSANT_0_3 }, { HTML_UNDEF }, "lineNumbers", crfp_linenumbers } };

struct symbol_entry < html_version, e_crossout > crossout_symbol_table [] =
{   { { HTML_5_2 }, { HTML_UNDEF }, "none", co_none },
    { { HTML_5_2 }, { HTML_UNDEF }, "updiagonalstrike", co_updiagonalstrike },
    { { HTML_5_2 }, { HTML_UNDEF }, "downdiagonalstrike", co_downdiagonalstrike },
    { { HTML_5_2 }, { HTML_UNDEF }, "verticalstrike", co_verticalstrike },
    { { HTML_5_2 }, { HTML_UNDEF }, "horizontalstrike", co_horizontalstrike } };

struct symbol_entry < html_version, e_crs_whitebalance > crs_whitebalance_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "asshot", cwb_asshot },
    { { HTML_ADOBE }, { HTML_UNDEF }, "auto", cwb_auto },
    { { HTML_ADOBE }, { HTML_UNDEF }, "cloudy", cwb_cloudy },
    { { HTML_ADOBE }, { HTML_UNDEF }, "custom", cwb_custom },
    { { HTML_ADOBE }, { HTML_UNDEF }, "daylight", cwb_daylight },
    { { HTML_ADOBE }, { HTML_UNDEF }, "flash", cwb_flash },
    { { HTML_ADOBE }, { HTML_UNDEF }, "flourescent", cwb_flourescent },
    { { HTML_ADOBE }, { HTML_UNDEF }, "shade", cwb_shade },
    { { HTML_ADOBE }, { HTML_UNDEF }, "tungsten", cwb_tungsten } };

struct symbol_entry < html_version, e_css_aaalri > css_aaalri_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "always", caa_always },
    { { HTML_CSS }, { HTML_UNDEF }, "auto", caa_auto },
    { { HTML_CSS }, { HTML_UNDEF }, "avoid", caa_avoid },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", caa_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "left", caa_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "recto", caa_recto },
    { { HTML_CSS }, { HTML_UNDEF }, "right", caa_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "verso", caa_verso } };

struct symbol_entry < html_version, e_css_absolute_size > css_absolute_size_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecas_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "xx-small", eca_xx_small },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "x-small", eca_x_small },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "small", eca_small },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "medium", eca_medium },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "large", eca_large },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "x-large", eca_x_large },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "xx-large", eca_xx_large },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "xxx-large", eca_xxx_large } };

struct symbol_entry < html_version, e_css_align_content > css_align_content_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "baseline", ecac_baseline },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "center", ecac_centre },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "end", ecac_end },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-end", ecac_flex_end },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-start", ecac_flex_start },
    { { HTML_CSS, 0, 0, H2_CSS_FBL, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "space-around", ecac_space_around },
    { { HTML_CSS, 0, 0, H2_CSS_FBL, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "space-between", ecac_space_between },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "space-evenly", ecac_space_evenly },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "start", ecac_start },
    { { HTML_CSS, 0, 0, H2_CSS_FBL, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "stretch", ecac_stretch } };

struct symbol_entry < html_version, e_css_align_items > css_align_items_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "baseline", ecai_baseline },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "center", ecai_centre },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-end", ecai_flex_end },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-start", ecai_flex_start },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "stretch", ecai_stretch } };

struct symbol_entry < html_version, e_css_all_2 > css_all_2_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_CASCADE }, { HTML_UNDEF }, "inherit", all_inherit },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE }, { HTML_UNDEF }, "initial", all_initial },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE }, { HTML_UNDEF }, "-moz-initial", all_moz_initial },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_456 }, { HTML_UNDEF }, "revert", all_revert },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_56 }, { HTML_UNDEF }, "revert-layer", all_revert_layer },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE }, { HTML_UNDEF }, "unset", all_unset } };

struct symbol_entry < html_version, e_css_anchor_side_e > css_anchor_side_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "bottom", cas_bottom },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cas_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "end", cas_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "inside", cas_inside },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "left", cas_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "outside", cas_outside },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "right", cas_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-end", cas_self_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-start", cas_self_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "start", cas_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "top", cas_top } };

struct symbol_entry < html_version, e_css_anchor_size_e > css_anchor_size_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "block", caz_block },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "height", caz_height },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "inline", caz_inline },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-block", caz_self_block },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-inline", caz_self_inline },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "width", caz_width } };

struct symbol_entry < html_version, e_css_anim_act > css_anim_act_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "none", caa_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "play", caa_play },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "play-backwards", caa_play_backwards },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "play-forwards", caa_play_forwards },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "play-once", caa_play_once },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "pause", caa_pause },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "replay", caa_replay },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "reset", caa_reset } };

struct symbol_entry < html_version, e_css_appearance > css_appearance_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", eca_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "auto", eca_auto },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "base", eca_base },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "base-select", eca_base_select },
    { { HTML_CSS }, { HTML_UNDEF }, "button", eca_button },
    { { HTML_CSS }, { HTML_UNDEF }, "checkbox", eca_checkbox },
    { { HTML_CSS }, { HTML_UNDEF }, "listbox", eca_listbox },
    { { HTML_CSS }, { HTML_UNDEF }, "menulist", eca_menulist },
    { { HTML_CSS }, { HTML_UNDEF }, "menulist-button", eca_menulist_button },
    { { HTML_CSS }, { HTML_UNDEF }, "meter", eca_meter },
    { { HTML_CSS }, { HTML_UNDEF }, "none", eca_none },
    { { HTML_CSS }, { HTML_UNDEF }, "progress-bar", eca_progress_bar },
    { { HTML_CSS }, { HTML_JAN26 }, "push-button", eca_push_button },
    { { HTML_CSS }, { HTML_UNDEF }, "radio", eca_radio },
    { { HTML_CSS }, { HTML_UNDEF }, "searchfield", eca_searchfield },
    { { HTML_CSS }, { HTML_JAN26 }, "slider-horizontal", eca_slider_horizontal },
    { { HTML_CSS }, { HTML_JAN26 }, "square-button", eca_square_button },
    { { HTML_CSS }, { HTML_UNDEF }, "textarea", eca_textarea },
    { { HTML_CSS }, { HTML_UNDEF }, "textfield", eca_textfield } };

struct symbol_entry < html_version, e_css_atf_ky > css_atf_ky_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "ease", aky_ease },
    { { HTML_CSS }, { HTML_UNDEF }, "ease-in", aky_ease_in },
    { { HTML_CSS }, { HTML_UNDEF }, "ease-out", aky_ease_out },
    { { HTML_CSS }, { HTML_UNDEF }, "ease-in-out", aky_ease_in_out },
    { { HTML_CSS }, { HTML_UNDEF }, "linear", aky_linear },
    { { HTML_CSS }, { HTML_UNDEF }, "step-start", aky_step_start },
    { { HTML_CSS }, { HTML_UNDEF }, "step-end", aky_step_end } };

struct symbol_entry < html_version, e_css_azimuth_e > css_azimuth_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "center", cae_centre },
    { { HTML_CSS }, { HTML_UNDEF }, "center-left", cae_centre_left },
    { { HTML_CSS }, { HTML_UNDEF }, "center-right", cae_centre_right },
    { { HTML_CSS }, { HTML_UNDEF }, "far-left", cae_far_left },
    { { HTML_CSS }, { HTML_UNDEF }, "far-right", cae_far_right },
    { { HTML_CSS }, { HTML_UNDEF }, "left", cae_left },
    { { HTML_CSS }, { HTML_UNDEF }, "left-side", cae_left_side },
    { { HTML_CSS }, { HTML_UNDEF }, "right", cae_right },
    { { HTML_CSS }, { HTML_UNDEF }, "right-side", cae_right_side } };

struct symbol_entry < html_version, e_css_background_attachment > css_background_attachment_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecba_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "fixed", ecba_fixed },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_BACKGROUND_3 }, { HTML_UNDEF }, "local", ecba_local },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "scroll", ecba_scroll } };

struct symbol_entry < html_version, e_css_background_repeat > css_background_repeat_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecbr_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "no-repeat", ecbr_no_repeat },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "repeat", ecbr_repeat },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "repeat-x", ecbr_repeat_x },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "repeat-y", ecbr_repeat_y },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MASKING, 0, H5_CSS_BACKGROUND_3 }, { HTML_UNDEF }, "round", ecbr_round },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MASKING, 0, H5_CSS_BACKGROUND_3 }, { HTML_UNDEF }, "space", ecbr_space } };

// https://en.wikipedia.org/wiki/CSS_hack#Browser_prefixes
struct symbol_entry < html_version, e_css_bespoker > css_bespoker_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "ah", ecbes_ah },
    { { HTML_CSS }, { HTML_UNDEF }, "apple", ecbes_apple },
    { { HTML_CSS }, { HTML_UNDEF }, "atsc", ecbes_atsc },
    { { HTML_CSS }, { HTML_UNDEF }, "fx", ecbes_fx },
    { { HTML_CSS }, { HTML_UNDEF }, "hp", ecbes_hp },
    { { HTML_CSS }, { HTML_UNDEF }, "khtml", ecbes_khtml },
    { { HTML_CSS }, { HTML_UNDEF }, "moz", ecbes_moz },
    { { HTML_CSS }, { HTML_UNDEF }, "ms", ecbes_ms },
    { { HTML_CSS }, { HTML_UNDEF }, "o", ecbes_o },
    { { HTML_CSS }, { HTML_UNDEF }, "prince", ecbes_prince },
    { { HTML_CSS }, { HTML_UNDEF }, "rim", ecbes_rim },
    { { HTML_CSS }, { HTML_UNDEF }, "ro", ecbes_ro },
    { { HTML_CSS }, { HTML_UNDEF }, "tc", ecbes_tc },
    { { HTML_CSS }, { HTML_UNDEF }, "xv", ecbes_xv } };

struct symbol_entry < html_version, e_css_blend_mode > css_blend_mode_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "color", ecbm_colour },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "color-burn", ecbm_colour_burn },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "color-dodge", ecbm_colour_dodge },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "darken", ecbm_darken },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "difference", ecbm_difference },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "exclusion", ecbm_exclusion },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "hard-light", ecbm_hard_light },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "hue", ecbm_hue },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "lighten", ecbm_lighten },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "luminosity", ecbm_luminosity },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "multiply", ecbm_multiply },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "normal", ecbm_normal },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "overlay", ecbm_overlay },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "saturation", ecbm_saturation },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "screen", ecbm_screen },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "soft-light", ecbm_soft_light } };

struct symbol_entry < html_version, e_css_border_style > css_border_style_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecbs_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "dashed", ecb_dashed },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "dotted", ecb_dotted },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "double", ecb_double },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "groove", ecb_groove },
    { { HTML_CSS }, { HTML_UNDEF }, "hidden", ecb_hidden },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "inset", ecb_inset },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-bg-inset", ecb_moz_inset },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-bg-outset", ecb_moz_outset },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-bg-solid", ecb_moz_solid },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "none", ecb_none },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "outset", ecb_outset },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "ridge", ecb_ridge },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "solid", ecb_solid } };

struct symbol_entry < html_version, e_css_border_width > css_border_width_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecb_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "medium", ecb_medium },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "thick", ecb_thick },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "thin", ecb_thin } };

struct symbol_entry < html_version, e_css_box_alignself_mess > css_box_alignself_mess_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "auto", ebam_auto },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "baseline", ebam_baseline },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "center", ebam_centre },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-end", ebam_flex_end },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-start", ebam_flex_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "normal", ebam_normal },
    { { HTML_CSS, 0, 0, H2_CSS_FBL, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "stretch", ebam_stretch } };

struct symbol_entry < html_version, e_css_box_snap > css_box_snap_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_LINE_GRID }, { HTML_UNDEF }, "block-end", cbs_block_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LINE_GRID }, { HTML_UNDEF }, "block-start", cbs_block_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LINE_GRID }, { HTML_UNDEF }, "center", cbs_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LINE_GRID }, { HTML_UNDEF }, "first-baseline", cbs_first_baseline },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LINE_GRID }, { HTML_UNDEF }, "last-baseline", cbs_last_baseline },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LINE_GRID }, { HTML_UNDEF }, "none", cbs_none } };

struct symbol_entry < html_version, e_css_break > css_break_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FRAG_4 }, { HTML_UNDEF }, "all", ecb_all },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_4, H3_CSS_REGION }, { HTML_UNDEF }, "always", ecb_always },
    { { HTML_CSS, 0, 0, 0, H3_CSS_REGION }, { HTML_UNDEF }, "auto", ecb_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_REGION }, { HTML_UNDEF }, "avoid", ecb_avoid },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "avoid-column", ecb_avoid_column },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "avoid-page", ecb_avoid_page },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "avoid-region", ecb_avoid_region },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "column", ecb_column },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "left", ecb_left },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "page", ecb_page },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "region", ecb_region },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_4 }, { HTML_UNDEF }, "recto", ecb_recto },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "right", ecb_right },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3 }, { HTML_UNDEF }, "verso", ecb_verso } };

struct symbol_entry < html_version, e_css_break_inside > css_break_inside_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_REGION }, { HTML_UNDEF }, "auto", ecbi_auto },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "avoid", ecbi_avoid },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "avoid-column", ecbi_avoid_column },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "avoid-page", ecbi_avoid_page },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_3, H3_CSS_REGION }, { HTML_UNDEF }, "avoid-region", ecbi_avoid_region } };

struct symbol_entry < html_version, e_css_caret_shape > css_caret_shape_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "auto", ecsc_auto },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "bar", ecsc_bar },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "block", ecsc_block },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "inherit", ecsc_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "underscore", ecsc_underscore } };

struct symbol_entry < html_version, e_css_clear > css_clear_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_1_2 }, { HTML_UNDEF }, "inherit", ecc_inherit },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "block-end", ecc_block_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "block-start", ecc_block_start },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 }, { HTML_UNDEF }, "both", ecc_both },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "bottom", ecc_bottom },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC | H3_CSS_FLOAT }, { HTML_UNDEF }, "inline-end", ecc_inline_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC | H3_CSS_FLOAT }, { HTML_UNDEF }, "inline-start", ecc_inline_start },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, H3_CSS_FLOAT }, { HTML_UNDEF }, "left", ecc_left },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, H3_CSS_FLOAT }, { HTML_UNDEF }, "none", ecc_none },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, H3_CSS_FLOAT }, { HTML_UNDEF }, "right", ecc_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "top", ecc_top } };

struct symbol_entry < html_version, e_css_composite_mode > css_composite_mode_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "clear", ccm_clear },
    { { HTML_CSS }, { HTML_UNDEF }, "copy", ccm_copy },
    { { HTML_CSS }, { HTML_UNDEF }, "destination-atop", ccm_destination_atop },
    { { HTML_CSS }, { HTML_UNDEF }, "destination-in", ccm_destination_in },
    { { HTML_CSS }, { HTML_UNDEF }, "destination-out", ccm_destination_out },
    { { HTML_CSS }, { HTML_UNDEF }, "destination-over", ccm_destination_over },
    { { HTML_CSS }, { HTML_UNDEF }, "lighter", ccm_lighter },
    { { HTML_CSS }, { HTML_UNDEF }, "plus-darker", ccm_plus_darker },
    { { HTML_CSS }, { HTML_UNDEF }, "plus-lighter", ccm_plus_lighter },
    { { HTML_CSS }, { HTML_UNDEF }, "source-atop", ccm_source_atop },
    { { HTML_CSS }, { HTML_UNDEF }, "source-in", ccm_source_in },
    { { HTML_CSS }, { HTML_UNDEF }, "source-out", ccm_source_out },
    { { HTML_CSS }, { HTML_UNDEF }, "source-over", ccm_source_over },
    { { HTML_CSS }, { HTML_UNDEF }, "xor", ccm_xor } };

struct symbol_entry < html_version, e_css_contain_e > css_contain_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "inline-size", lps_inline_size },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN }, { HTML_UNDEF }, "layout", lps_layout },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN }, { HTML_UNDEF }, "paint", lps_paint },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN }, { HTML_UNDEF }, "size", lps_size },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "style", lps_style } };

struct symbol_entry < html_version, e_css_container_feature > css_container_feature_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "aspect-ratio", ccf_aspect_ratio },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "block-size", ccf_block_size },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "height", ccf_height },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "inline-size", ccf_inline_size },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "orientation", ccf_orientation },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "width", ccf_width } };

struct symbol_entry < html_version, e_css_container_state > css_container_state_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "anchored", ccs_anchored },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "inline-size", ccs_inline_size },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "normal", ccs_normal },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "scroll-state", ccs_scroll_state },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "size", ccs_size } };

struct symbol_entry < html_version, e_css_content_enum > css_content_enum_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "attr", econ_attr },
    { { HTML_CSS }, { HTML_UNDEF }, "close-quote", econ_close_quote },
    { { HTML_CSS }, { HTML_UNDEF }, "counter", econ_counter },
    { { HTML_CSS }, { HTML_UNDEF }, "counters", econ_counters },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", econ_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "open-quote", econ_open_quote },
    { { HTML_CSS }, { HTML_UNDEF }, "no-close-quote", econ_no_close_quote },
    { { HTML_CSS }, { HTML_UNDEF }, "no-open-quote", econ_no_open_quote },
    { { HTML_CSS }, { HTML_UNDEF }, "url", econ_url } };

struct symbol_entry < html_version, e_css_content_position > css_content_position_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "center", eccp_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "end", eccp_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "flex-end", eccp_flex_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "flex-start", eccp_flex_start },
    { { HTML_DEC25, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "self-end", eccp_self_end },
    { { HTML_DEC25, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "self-start", eccp_self_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "start", eccp_start } };

struct symbol_entry < html_version, e_css_continue > css_continue_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 }, { HTML_UNDEF }, "auto", ecse_auto },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 }, { HTML_UNDEF }, "discard", ecse_discard },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "fragments", ecse_fragments },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "overflow", ecse_overflow },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "paginate", ecse_paginate },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 }, { HTML_UNDEF }, "-webkit-discard", ecse_webkit_discard } };

struct symbol_entry < html_version, e_css_control_break > css_control_break_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "auto", ccb_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "avoid", ccb_avoid },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "avoid-flex", ccb_avoid_flex },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "avoid-line", ccb_avoid_line },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "flex", ccb_flex },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "line", ccb_line } };

struct symbol_entry < html_version, e_css_coord_box > css_coord_box_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL | H3_CSS_MASKING | H3_CSS_FILL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "border-box", eccb_border_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL | H3_CSS_MASKING | H3_CSS_FILL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "content-box", eccb_content_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL | H3_CSS_MASKING | H3_CSS_FILL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "fill-box", eccb_fill_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FILL }, { HTML_UNDEF }, "match-parent", eccb_match_parent },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL | H3_CSS_MASKING | H3_CSS_FILL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "padding-box", eccb_padding_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL | H3_CSS_MASKING | H3_CSS_FILL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "stroke-box", eccb_stroke_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL | H3_CSS_MASKING }, { HTML_UNDEF, 0, H5_CSS_OVERFLOW }, "view-box", eccb_view_box } };

struct symbol_entry < html_version, e_css_corner_shape_name > css_corner_shape_name_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 | H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "bevel", ccsn_bevel },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 | H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "notch", ccsn_notch },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 | H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "round", ccsn_round },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 | H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "scoop", ccsn_scoop },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 | H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "square", ccsn_square },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_45 | H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "squircle", ccsn_squircle } };

struct symbol_entry < html_version, e_css_counter_style > css_counter_style_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "arabic-indic", eccs_arabic_indic, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "armenian", eccs_armenian, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "bengali", eccs_bengali, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "cambodian", eccs_cambodian, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "circle", eccs_circle, ns_default, CF_CS_PREDEFINED | CF_CS_NAUGHTY },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "cjk-decimal", eccs_cjk_decimal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "cjk-earthly-branch", eccs_cjk_earthly_branch, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "cjk-heavenly-stem", eccs_cjk_heavenly_stem, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "decimal", eccs_decimal, ns_default, CF_CS_PREDEFINED | CF_CS_NAUGHTY },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "decimal-leading-zero", eccs_decimal_leading_zero, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "devanagari", eccs_devanagari, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "disc", eccs_disc, ns_default, CF_CS_PREDEFINED | CF_CS_NAUGHTY },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "disclosure-closed", eccs_disclosure_closed, ns_default, CF_CS_PREDEFINED | CF_CS_NAUGHTY },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "disclosure-open", eccs_disclosure_open, ns_default, CF_CS_PREDEFINED | CF_CS_NAUGHTY },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "ethiopic-numeric", eccs_ethiopic_numeric, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "georgian", eccs_georgian, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "gujarati", eccs_gujarati, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "gurmukhi", eccs_gurmukhi, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "hebrew", eccs_hebrew, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "hiragana", eccs_hiragana, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "hiragana-iroha", eccs_hiragana_iroha, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "inherit", eccs_inherit, ns_default, CF_CS_CASCADE },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "initial", eccs_initial, ns_default, CF_CS_CASCADE },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "japanese-formal", eccs_japanese_formal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "japanese-informal", eccs_japanese_informal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "kannada", eccs_kannada, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "katakana", eccs_katakana, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "katakana-iroha", eccs_katakana_iroha, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "khmer", eccs_khmer, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "korean-hangul-formal", eccs_korean_hangul_formal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "korean-hanja-formal", eccs_korean_hanja_formal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "korean-hanja-informal", eccs_korean_hanja_informal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "lao", eccs_lao, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "lower-alpha", eccs_lower_alpha, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "lower-armenian", eccs_lower_armenian, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "lower-greek", eccs_lower_greek, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "lower-latin", eccs_lower_latin, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "lower-roman", eccs_lower_roman, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "malayalam", eccs_malayalam, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "mongolian", eccs_mongolian, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "-moz-initial", eccs_moz_initial, ns_default, CF_CS_CASCADE },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "myanmar", eccs_myanmar, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "oriya", eccs_oriya, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "persian", eccs_persian, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "revert", eccs_revert, ns_default, CF_CS_CASCADE },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "revert-layer", eccs_revert_layer, ns_default, CF_CS_CASCADE },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "simp-chinese-formal", eccs_simp_chinese_formal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "simp-chinese-informal", eccs_simp_chinese_informal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "square", eccs_square, ns_default, CF_CS_PREDEFINED | CF_CS_NAUGHTY },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "tamil", eccs_tamil, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "telugu", eccs_telugu, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "thai", eccs_thai, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "tibetan", eccs_tibetan, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "trad-chinese-formal", eccs_trad_chinese_formal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "trad-chinese-informal", eccs_trad_chinese_informal, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "unset", eccs_unset, ns_default, CF_CS_CASCADE },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "upper-alpha", eccs_upper_alpha, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "upper-armenian", eccs_upper_armenian, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "upper-latin", eccs_upper_latin, ns_default, CF_CS_PREDEFINED },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "upper-roman", eccs_upper_roman, ns_default, CF_CS_PREDEFINED } };

struct symbol_entry < html_version, e_css_cursor_e > css_cursor_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "alias", ece_alias },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "all-scroll", ece_all_scroll },
    { { HTML_CSS }, { HTML_UNDEF }, "auto", ece_auto },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "cell", ece_cell },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "context-menu", ece_context_menu },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "copy", ece_copy },
    { { HTML_CSS }, { HTML_UNDEF }, "crosshair", ece_crosshair },
    { { HTML_CSS }, { HTML_UNDEF }, "default", ece_default },
    { { HTML_CSS }, { HTML_UNDEF }, "e-resize", ece_e_resize },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "ew-resize", ece_ew_resize },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "grab", ece_grab },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "grabbing", ece_grabbing },
    { { HTML_CSS }, { HTML_UNDEF }, "help", ece_help },
    { { HTML_CSS }, { HTML_UNDEF }, "move", ece_move },
    { { HTML_CSS }, { HTML_UNDEF }, "n-resize", ece_n_resize },
    { { HTML_CSS }, { HTML_UNDEF }, "ne-resize", ece_ne_resize },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "nesw-resize", ece_nesw_resize },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "ns-resize", ece_ns_resize },
    { { HTML_CSS }, { HTML_UNDEF }, "nw-resize", ece_nw_resize },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "nwse-resize", ece_nwse_resize },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "no-drop", ece_no_drop },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "none", ece_none },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "not-allowed", ece_not_allowed },
    { { HTML_CSS }, { HTML_UNDEF }, "pointer", ece_pointer },
    { { HTML_CSS, 0, 0, H2_CSS_21_PLUS }, { HTML_UNDEF }, "progress", ece_progress },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "resize", ece_resize },
    { { HTML_CSS }, { HTML_UNDEF }, "s-resize", ece_s_resize },
    { { HTML_CSS }, { HTML_UNDEF }, "se-resize", ece_se_resize },
    { { HTML_CSS }, { HTML_UNDEF }, "sw-resize", ece_sw_resize },
    { { HTML_CSS }, { HTML_UNDEF }, "text", ece_text },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "vertical-text", ece_vertical_text },
    { { HTML_CSS }, { HTML_UNDEF }, "w-resize", ece_w_resize },
    { { HTML_CSS }, { HTML_UNDEF }, "wait", ece_wait },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "zoom-in", ece_zoom_in },
    { { HTML_CSS, 0, 0, H2_CSS_UI_3 }, { HTML_UNDEF }, "zoom-out", ece_zoom_out } };

struct symbol_entry < html_version, e_css_display > css_display_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_1_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "block", ecd_block },
    { { HTML_CSS, HV_ABANDONED, 0, H2_CSS_FBL }, { HTML_UNDEF }, "box", ecd_box },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "compact", ecd_compact },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex", ecd_flex },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-inline", ecd_flex_inline },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_GRID }, { HTML_UNDEF }, "grid", ecd_flex },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_GRID }, { HTML_UNDEF }, "grid-inline", ecd_grid_inline },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_GRID_5 }, { HTML_UNDEF }, "grid-lanes", ecd_grid_lanes },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecd_inherit },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "inline", ecd_inline },
    { { HTML_CSS, 0, 0, H2_CSS_21_22, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "inline-block", ecd_inline_block },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_GRID_5 }, { HTML_UNDEF }, "inline-grid-lanes", ecd_inline_grid_lanes },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "inline-table", ecd_inline_table },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "list-item", ecd_list_item },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "marker", ecd_marker },
    { { HTML_CSS, HV_ABANDONED, HE_MOZILLA }, { HTML_UNDEF }, "-moz-box", ecd_moz_box },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "none", ecd_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_RUBY }, { HTML_UNDEF }, "ruby", ecd_ruby },
    { { HTML_CSS, 0, 0, 0, H3_CSS_RUBY }, { HTML_UNDEF }, "ruby-base", ecd_ruby_base },
    { { HTML_CSS, 0, 0, 0, H3_CSS_RUBY }, { HTML_UNDEF }, "ruby-base-container", ecd_ruby_base_container },
    { { HTML_CSS, 0, 0, 0, H3_CSS_RUBY }, { HTML_UNDEF }, "ruby-text", ecd_ruby_text },
    { { HTML_CSS, 0, 0, 0, H3_CSS_RUBY }, { HTML_UNDEF }, "ruby-text-container", ecd_ruby_text_container },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "run-in", ecd_run_in },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table", ecd_table },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-caption", ecd_table_caption },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-cell", ecd_table_cell },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-column", ecd_table_column },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-column-group", ecd_table_column_group },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-footer-group", ecd_table_footer_group },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-header-group", ecd_table_header_group },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-row", ecd_table_row },
    { { HTML_CSS, 0, 0, H2_CSS_2, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-row-group", ecd_table_row_group },
    { { HTML_CSS, HV_ABANDONED, HE_CHROME }, { HTML_UNDEF }, "-webkit-box", ecd_webkit_box } };

struct symbol_entry < html_version, e_css_display_inside > css_display_inside_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FBL, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "flex", ecdi_flex },
    { { HTML_CSS, 0, 0, H2_CSS_FBL, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "flex-inline", ecdi_flex_inline },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "flow", ecdi_flow },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "flow-root", ecdi_flow_root },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 | H5_CSS_GRID }, { HTML_UNDEF }, "grid", ecdi_grid },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_GRID }, { HTML_UNDEF }, "grid-inline", ecdi_grid_inline },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "ruby", ecdi_ruby },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table", ecdi_table } };

struct symbol_entry < html_version, e_css_display_internal > css_display_internal_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "ruby-base", ecdi_ruby_base },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "ruby-base-container", ecdi_ruby_base_container },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "ruby-text", ecdi_ruby_text },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "ruby-text-container", ecdi_ruby_text_container },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-caption", ecdi_table_caption },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-cell", ecdi_table_cell },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-column", ecdi_table_column },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-column-group", ecdi_table_column_group },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-footer-group", ecdi_table_footer_group },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-header-group", ecdi_table_header_group },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-row", ecdi_table_row },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "table-row-group", ecdi_table_row_group } };

struct symbol_entry < html_version, e_css_elevation_e > css_elevation_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "above", cee_above },
    { { HTML_CSS }, { HTML_UNDEF }, "below", cee_below },
    { { HTML_CSS }, { HTML_UNDEF }, "higher", cee_higher },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", cee_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "level", cee_level },
    { { HTML_CSS }, { HTML_UNDEF }, "lower", cee_lower } };

struct symbol_entry < html_version, e_css_ellipse_pos_e > css_ellipse_pos_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "block-end", cep_block_end },
    { { HTML_CSS }, { HTML_UNDEF }, "block-start", cep_block_start },
    { { HTML_CSS }, { HTML_UNDEF }, "bottom", cep_bottom },
    { { HTML_CSS }, { HTML_UNDEF }, "center", cep_centre },
    { { HTML_CSS }, { HTML_UNDEF }, "inline-end", cep_inline_end },
    { { HTML_CSS }, { HTML_UNDEF }, "inline-start", cep_inline_start },
    { { HTML_CSS }, { HTML_UNDEF }, "left", cep_left },
    { { HTML_CSS }, { HTML_UNDEF }, "right", cep_right },
    { { HTML_CSS }, { HTML_UNDEF }, "top", cep_top },
    { { HTML_CSS }, { HTML_UNDEF }, "x-end", cep_x_end },
    { { HTML_CSS }, { HTML_UNDEF }, "x-start", cep_x_start },
    { { HTML_CSS }, { HTML_UNDEF }, "y-end", cep_y_end },
    { { HTML_CSS }, { HTML_UNDEF }, "y-start", cep_y_start } };

struct symbol_entry < html_version, e_css_ellipse_pos_x_2_e > css_ellipse_pos_x_2_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "center", cepx_centre },
    { { HTML_CSS }, { HTML_UNDEF }, "left", cepx_left },
    { { HTML_CSS }, { HTML_UNDEF }, "right", cepx_right },
    { { HTML_CSS }, { HTML_UNDEF }, "x-end", cepx_x_end },
    { { HTML_CSS }, { HTML_UNDEF }, "x-start", cepx_x_start } };

struct symbol_entry < html_version, e_css_ellipse_pos_y_2_e > css_ellipse_pos_y_2_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "bottom", cepy_bottom },
    { { HTML_CSS }, { HTML_UNDEF }, "center", cepy_centre },
    { { HTML_CSS }, { HTML_UNDEF }, "top", cepy_top },
    { { HTML_CSS }, { HTML_UNDEF }, "y-end", cepy_y_end },
    { { HTML_CSS }, { HTML_UNDEF }, "y-start", cepy_y_start } };

struct symbol_entry < html_version, e_css_env_var_predef > css_env_var_predef_symbol_table [] =
{   { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "keyboard-inset-bottom", evp_keyboard_inset_bottom },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "keyboard-inset-height", evp_keyboard_inset_height },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "keyboard-inset-left", evp_keyboard_inset_left },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "keyboard-inset-right", evp_keyboard_inset_right },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "keyboard-inset-top", evp_keyboard_inset_top },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "keyboard-inset-width", evp_keyboard_inset_width },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "preferred-text-scale", evp_preferred_text_scale },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "safe-area-inset-bottom", evp_safe_area_inset_bottom },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "safe-area-inset-left", evp_safe_area_inset_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "safe-area-inset-right", evp_safe_area_inset_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "safe-area-inset-top", evp_safe_area_inset_top },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "safe-area-max-inset-bottom", evp_safe_area_max_inset_bottom },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "safe-area-max-inset-left", evp_safe_area_max_inset_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "safe-area-max-inset-right", evp_safe_area_max_inset_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "safe-area-max-inset-top", evp_safe_area_max_inset_top },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "titlebar-area-height", evp_titlebar_area_height },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "titlebar-area-width", evp_titlebar_area_width },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "titlebar-area-x", evp_titlebar_area_x },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "titlebar-area-y", evp_titlebar_area_y },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "viewport-segment-bottom", evp_viewport_segment_bottom },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "viewport-segment-height", evp_viewport_segment_height },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "viewport-segment-left", evp_viewport_segment_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "viewport-segment-right", evp_viewport_segment_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "viewport-segment-top", evp_viewport_segment_top },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "viewport-segment-width", evp_viewport_segment_width } };

struct symbol_entry < html_version, e_css_etee > css_etee_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "activate", etee_activate },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "dblclick", etee_dblclick },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "click", etee_click },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "interest", etee_interest },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "touch", etee_touch } };

struct symbol_entry < html_version, e_css_float > css_float_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "block-end", cf_block_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "block-start", cf_block_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "bottom", cf_bottom },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 }, { HTML_UNDEF }, "inherit", cf_inherit },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "inline-end", cf_inline_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "inline-start", cf_inline_start },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, H3_CSS_FLOAT }, { HTML_UNDEF }, "left", cf_left },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, H3_CSS_FLOAT }, { HTML_UNDEF }, "none", cf_none },
    { { HTML_CSS, 0, 0, H2_CSS_1_2, H3_CSS_FLOAT }, { HTML_UNDEF }, "right", cf_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "snap-block", cf_snap_block },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "snap-inline", cf_snap_inline },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "top", cf_top } };

struct symbol_entry < html_version, e_css_fn > css_fn_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, UNKNOWN, efn_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PRESENT }, { HTML_UNDEF }, "above-level", efn_above_level },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 | H2_CSS_SELECTOR }, { HTML_UNDEF }, "active", efn_active },
    { { HTML_CSS, 0, 0, H2_CSS_1_ARG, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "active-navigation", efn_active_navigation },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VIEWTRAN_4 }, { HTML_UNDEF }, "active-view-transition", efn_active_view_transition },
    { { HTML_CSS, 0, 0, H2_CSS_N_ARGS, 0, 0, H5_CSS_VIEWTRAN_4 }, { HTML_UNDEF }, "active-view-transition-type", efn_active_view_transition_type },
    { { HTML_CSS, 0, 0, H2_CSS_2 | H2_CSS_COCO | H2_CSS_SELECTOR, H3_NOT_TV, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "after", efn_after },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_IMG_ANIM }, { HTML_UNDEF }, "animated-image", efn_animated_image },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "any-link", efn_any_link },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PRESENT }, { HTML_UNDEF }, "at-level", efn_at_level },
    { { HTML_CSS, 0, 0, H2_CSS_1_ARG | H2_CSS_COCO, H3_CSS_NES }, { HTML_UNDEF }, "attr", efn_attr },
    { { HTML_CSS, 0, 0, H2_CSS_1_2_ARGS, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "auto", efn_auto },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "autofill", efn_autofill },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_COCO, H3_CSS_POSITION_4 }, { HTML_UNDEF }, "backdrop", efn_backdrop },
    { { HTML_CSS, 0, 0, H2_CSS_2 | H2_CSS_COCO | H2_CSS_SELECTOR, H3_NOT_TV, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "before", efn_before },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PRESENT }, { HTML_UNDEF }, "below-level", efn_below_level },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 | H3_CSS_PAGE_3 }, { HTML_UNDEF }, "blank", efn_blank },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "buffering", efn_buffering },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "checked", efn_checked },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "checkmark", efn_checkmark },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "circle", efn_circle },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "clear-icon", efn_clear_icon },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "closed", efn_closed, ns_default, CF_NOT_LV_STD_JUL23 },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "color-swatch", efn_colour_swatch },
    { { HTML_CSS, HV_ABANDONED, 0, H2_CSS_COCO, H3_CSS_SCOPE }, { HTML_FEB26 }, "content", efn_content },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_MULTCOL_4 }, { HTML_UNDEF }, "column", efn_column },
    { { HTML_CSS, 0, 0, H2_CSS_N_ARGS, 0, H4_CSS_ARG_OPTIONAL, H5_CSS_EASE_3 }, { HTML_UNDEF }, "cubic-bezier", efn_cubic_bezier },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_COCO | H2_CSS_1_ARG, 0, H4_VTT | H4_CSS_ARG_OPTIONAL, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "cue", efn_cue },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_COCO | H2_CSS_1_ARG, 0, H4_VTT | H4_CSS_ARG_OPTIONAL, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "cue-region", efn_cue_region },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 | H2_CSS_N_ARGS, 0, H4_CSS_ARG_OPTIONAL }, { HTML_UNDEF }, "current", efn_current },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "default", efn_default },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "defined", efn_defined },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_PSEUDO_4 }, { HTML_UNDEF }, "details-content", efn_details_content },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_1_ARG, 0, H4_CSS_SAFE_2018 }, { HTML_UNDEF }, "dir", efn_dir },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "disabled", efn_disabled },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "ellipse", efn_ellipse },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "empty", efn_empty },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "enabled", efn_enabled, },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "field-component", efn_field_component },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "field-separator", efn_field_separator },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "field-text", efn_field_text },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "file-selector-button", efn_file_selector_button },
    { { HTML_CSS, 0, 0, H2_CSS_2 | H2_CSS_PAGETEMP, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "first", efn_first, ns_default, CF_PAGE },
    { { HTML_CSS, 0, 0, H2_CSS_2 | H2_CSS_SELECTOR }, { HTML_UNDEF }, "first-child", efn_first_child },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 | H2_CSS_COCO | H2_CSS_SELECTOR, 0, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "first-letter", efn_first_letter },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 | H2_CSS_COCO | H2_CSS_SELECTOR, 0, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "first-line", efn_first_line },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_4 }, { HTML_UNDEF }, "first-of-page", efn_first_of_page },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "first-of-type", efn_first_of_type },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 | H2_CSS_SELECTOR }, { HTML_UNDEF }, "focus", efn_focus },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "focus-visible", efn_focus_visible },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4, 0, H4_CSS_SAFE_2018 }, { HTML_UNDEF }, "focus-within", efn_focus_within },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "fullscreen", efn_fullscreen },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 | H2_CSS_N_ARGS, 0, H4_VTT | H4_CSS_ARG_OPTIONAL }, { HTML_UNDEF }, "future", efn_future },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "grammar-error", efn_grammar_error },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_N_ARGS, 0, H4_CSS_SAFE_2025 }, { HTML_UNDEF }, "has", efn_has },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHADOW | H3_CSS_SCOPE }, { HTML_UNDEF }, "has-slotted", efn_has_slotted },
    { { HTML_CSS, 0, 0, H2_CSS_1_ARG | H2_CSS_SELECTOR_5, 0, H4_CSS_ARG_OPTIONAL | H4_CSS_LIVING_STANDARD }, { HTML_UNDEF }, "heading", efn_heading },
    { { HTML_CSS, 0, 0, H2_CSS_COCO | H2_CSS_1_ARG, H3_CSS_HIGHLIGHT }, { HTML_UNDEF }, "highlight", efn_highlight },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "high-value", efn_high_value },
    { { HTML_CSS, 0, 0, H2_CSS_1_ARG, H3_CSS_SCOPE, H4_CSS_ARG_OPTIONAL }, { HTML_UNDEF }, "host", efn_host },
    { { HTML_CSS, 0, 0, H2_CSS_1_ARG, H3_CSS_SCOPE }, { HTML_UNDEF }, "host-context", efn_host_context },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 | H2_CSS_SELECTOR, H3_NOT_TV }, { HTML_UNDEF }, "hover", efn_hover, },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "indeterminate", efn_indeterminate },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "image", efn_image },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "in-range", efn_in_range },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "inset", efn_inset },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 }, { HTML_UNDEF }, "interest-source", efn_interest_source, },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 }, { HTML_UNDEF }, "interest-target", efn_interest_target, },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "invalid", efn_invalid },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_N_ARGS, 0, H4_CSS_SAFE_2025 }, { HTML_UNDEF }, "is", efn_is },
    { { HTML_CSS, 0, 0, H2_CSS_1_2_ARGS, H3_NOT_TV, H4_CSS_SAFE_2018 }, { HTML_UNDEF }, "lang", efn_lang },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "last-child", efn_last_child },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_4 }, { HTML_UNDEF }, "last-of-page", efn_last_of_page },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "last-of-type", efn_last_of_type },
    { { HTML_CSS, 0, 0, H2_CSS_2, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "left", efn_left, ns_default, CF_PAGE },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 | H2_CSS_SELECTOR }, { HTML_UNDEF }, "link", efn_link },
    { { HTML_CSS, 0, 0, H2_CSS_1_ARG, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "link-to", efn_link_to },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 | H2_CSS_1_ARG, 0, H4_CSS_ARG_OPTIONAL }, { HTML_UNDEF }, "local-link", efn_local_link },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "low-value", efn_low_value },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, H3_CSS_LIST, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "marker", efn_marker },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "modal", efn_modal },
    { { HTML_CSS, 0, HE_BESPOKE | HE_IE, H2_CSS_COCO }, { HTML_UNDEF }, "-ms-browse", efn_ms_browse },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-alt-content", efn_moz_alt_content },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-any", efn_moz_any },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-any-link", efn_moz_any_link },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-broken", efn_moz_broken },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-canvas", efn_moz_canvas },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-cell-content", efn_moz_cell_content },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-color-swatch", efn_moz_colour_swatch },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-drag-over", efn_moz_drag_over },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-first-node", efn_moz_first_node },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-focus-inner", efn_moz_focus_inner },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-focus-outer", efn_moz_focus_outer },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-full-screen", efn_moz_full_screen },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-full-screen-ancestor", efn_moz_full_screen_ancestor },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-handler-blocked", efn_moz_handler_blocked },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-handler-crashed", efn_moz_handler_crashed },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-handler-disabled", efn_moz_handler_disabled },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-inline-table", efn_moz_inline_table },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-last-node", efn_moz_last_node },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-list-bullet", efn_moz_list_bullet },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-list-number", efn_moz_list_number },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-loading", efn_moz_loading },
    { { HTML_CSS, HV_BORKED, HE_BESPOKE | HE_MOZILLA, H2_CSS_1_ARG }, { HTML_UNDEF }, "-moz-locale-dir", efn_moz_locale_dir },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-lwtheme", efn_moz_lwtheme },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-lwtheme-brighttext", efn_moz_lwtheme_brighttext },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-lwtheme-darktext", efn_moz_lwtheme_darktext },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-meter-bar", efn_moz_meter_bar },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-native-anonymous", efn_moz_native_anonymous },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-only-whitespace", efn_moz_only_whitespace },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-pagebreak", efn_moz_pagebreak },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-pagecontent", efn_moz_pagecontent },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-placeholder", efn_moz_placeholder },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-progress-bar", efn_moz_progress_bar },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-range-progress", efn_moz_range_progress },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-range-thumb", efn_moz_range_thumb },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-range-track", efn_moz_range_track },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-read-only", efn_moz_read_only },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-read-write", efn_moz_read_write },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-scrolled-canvas", efn_moz_scrolled_canvas },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-scrolled-content", efn_moz_scrolled_content },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-selection", efn_moz_selection },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-submit-invalid", efn_moz_submit_invalid },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-suppressed", efn_moz_suppressed },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-svg-foreign-content", efn_moz_svg_foreign_content },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-table", efn_moz_table },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-table-cell", efn_moz_table_cell },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-table-column", efn_moz_table_column },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-table-column-group", efn_moz_table_column_group },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-table-outer", efn_moz_table_outer },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-table-row", efn_moz_table_row },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-table-row-group", efn_moz_table_row_group },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-cell", efn_moz_tree_cell },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-cell-text", efn_moz_tree_cell_text },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-cell-text(hover)", efn_moz_tree_cell_text_hover },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-column", efn_moz_tree_column },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-drop-feedback", efn_moz_tree_drop_feedback },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-image", efn_moz_tree_image },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-indentation", efn_moz_tree_indentation },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-line", efn_moz_tree_line },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-progressmeter", efn_moz_tree_progressmeter },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-row", efn_moz_tree_row },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-row(hover)", efn_moz_tree_row_hover },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-separator", efn_moz_tree_separator },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_CHROME }, { HTML_UNDEF }, "-moz-tree-twisty", efn_moz_tree_twisty },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-ui-invalid", efn_moz_ui_invalid },
    { { HTML_CSS, HV_ABANDONED, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-ui-valid", efn_moz_ui_valid },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-user-disabled", efn_moz_user_disabled },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-viewport", efn_moz_viewport },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA, H2_CSS_COCO }, { HTML_UNDEF }, "-moz-viewport-scroll", efn_moz_viewport_scroll },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-window-inactive", efn_moz_window_inactive },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "muted", efn_muted },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_N_ARGS }, { HTML_UNDEF }, "not", efn_not },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR | H2_CSS_1_ARG }, { HTML_UNDEF }, "nth-child", efn_nth_child },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 | H2_CSS_1_ARG }, { HTML_UNDEF }, "nth-col", efn_nth_col, },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, H2_CSS_COCO | H2_CSS_1_ARG, 0, 0, H5_CSS_OVERFLOW_45 }, { HTML_UNDEF }, "nth-fragment", efn_nth_fragment, },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR | H2_CSS_1_ARG }, { HTML_UNDEF }, "nth-last-child", efn_nth_last_child },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 | H2_CSS_1_ARG }, { HTML_UNDEF }, "nth-last-col", efn_nth_last_col },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR | H2_CSS_1_ARG }, { HTML_UNDEF }, "nth-last-of-type", efn_nth_last_of_type },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR | H2_CSS_1_ARG }, { HTML_UNDEF }, "nth-of-type", efn_nth_of_type },
    { { HTML_CSS, 0, 0, H2_CSS_1_ARG, H3_CSS_PAGE_4 }, { HTML_UNDEF }, "nth-of-page", efn_nth_of_page },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "only-child", efn_only_child },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "only-of-type", efn_only_of_type },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4, 0, H4_LV_JAN25 }, { HTML_UNDEF }, "open", efn_open, ns_default, CF_NOT_LV_STD_JUL23 | CF_OR_LV_JAN25 },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "optimal-value", efn_optimal_value },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "optional", efn_optional },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "out-of-range", efn_out_of_range },
    { { HTML_CSS, 0, 0, H2_CSS_COCO | H2_CSS_1_ARG, H3_CSS_SHADOW | H3_CSS_SCOPE }, { HTML_UNDEF }, "part", efn_part },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 | H2_CSS_N_ARGS, 0, H4_VTT | H4_CSS_ARG_OPTIONAL }, { HTML_UNDEF }, "past", efn_past },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "paused", efn_paused },
    { { HTML_AUG25, 0, 0, H2_CSS_1_ARG | H2_CSS_COCO, 0, H4_CSS_FCS | H4_CSS_ARG_OPTIONAL }, { HTML_UNDEF }, "picker", efn_picker },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "picker-icon", efn_picker_icon },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_5 }, { HTML_UNDEF }, "picture-in-picture", efn_picture_in_picture },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "placeholder", efn_placeholder },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "placeholder-shown", efn_placeholder_shown },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "playing", efn_playing },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "polygon", efn_polygon },
    { { HTML_JUL23, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "popover-open", efn_popover_open, ns_default, CF_LV_STD_JUL23 },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "read-only", efn_read_only },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "read-write", efn_read_write },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "recto", efn_recto, ns_default, CF_PAGE },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, H3_CSS_SCOPE }, { HTML_UNDEF }, "region", efn_region },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "required", efn_required },
    { { HTML_AUG26, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "reveal-icon", efn_reveal_icon },
    { { HTML_CSS, 0, 0, H2_CSS_2, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "right", efn_right, ns_default, CF_PAGE },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR }, { HTML_UNDEF }, "root", efn_root },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "scope", efn_scope },
    { { HTML_CSS, 0, 0, H2_CSS_COCO | H2_CSS_1_ARG, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "scroll-button", efn_scroll_button },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "scroll-marker", efn_scroll_marker },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "scroll-marker-group", efn_scroll_marker_group },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "search-text", efn_search_text },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "seeking", efn_seeking },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "selection", efn_selection },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, H3_CSS_SCOPE }, { HTML_UNDEF }, "shadow", efn_shadow },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "slider-fill", efn_slider_fill },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "slider-thumb", efn_slider_thumb },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "slider-track", efn_slider_track },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_COCO | H2_CSS_1_ARG, H3_CSS_SCOPE }, { HTML_UNDEF }, "slotted", efn_slotted },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_4 }, { HTML_UNDEF }, "snapped", efn_snapped },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_4 }, { HTML_UNDEF }, "snapped-block", efn_snapped_block },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_4 }, { HTML_UNDEF }, "snapped-inline", efn_snapped_inline },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_4 }, { HTML_UNDEF }, "snapped-x", efn_snapped_x },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_4 }, { HTML_UNDEF }, "snapped-y", efn_snapped_y },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "spelling-error", efn_spelling_error },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "stalled", efn_stalled },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_4 }, { HTML_UNDEF }, "start-of-page", efn_start_of_page },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_1_ARG | H2_CSS_SELECTOR_5 }, { HTML_UNDEF }, "state", efn_state },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "step-control", enf_step_control },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "step-down", efn_step_down },
    { { HTML_AUG25, 0, 0, H2_CSS_COCO, 0, H4_CSS_FCS }, { HTML_UNDEF }, "step-up", efn_step_up },
    { { HTML_CSS, 0, 0, H2_CSS_3 }, { HTML_UNDEF }, "target", efn_target },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "target-after", efn_target_after },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "target-before", efn_target_before },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "target-current", efn_target_current },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_PSEUDO_3 }, { HTML_UNDEF }, "target-text", efn_target_text },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "target-within", efn_target_within },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "trigger-link", efn_trigger_link },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "user-invalid", efn_user_invalid, },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "user-valid", efn_user_valid, },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "valid", efn_valid },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "verso", efn_verso, ns_default, CF_PAGE },
    { { HTML_CSS, 0, 0, H2_CSS_COCO, 0, 0, H5_CSS_VIEWTRAN }, { HTML_UNDEF }, "view-transition", efn_view_transition },
    { { HTML_CSS, 0, 0, H2_CSS_COCO | H2_CSS_1_ARG, 0, 0, H5_CSS_VIEWTRAN }, { HTML_UNDEF }, "view-transition-group", efn_view_transition_group },
    { { HTML_CSS, 0, 0, H2_CSS_COCO | H2_CSS_1_ARG, 0, 0, H5_CSS_VIEWTRAN_4 }, { HTML_UNDEF }, "view-transition-group-children", efn_view_transition_group_children },
    { { HTML_CSS, 0, 0, H2_CSS_COCO | H2_CSS_1_ARG, 0, 0, H5_CSS_VIEWTRAN }, { HTML_UNDEF }, "view-transition-new", efn_view_transition_new },
    { { HTML_CSS, 0, 0, H2_CSS_COCO | H2_CSS_1_ARG, 0, 0, H5_CSS_VIEWTRAN }, { HTML_UNDEF }, "view-transition-old", efn_view_transition_old },
    { { HTML_CSS, 0, 0, H2_CSS_COCO | H2_CSS_1_ARG, 0, 0, H5_CSS_VIEWTRAN }, { HTML_UNDEF }, "view-transition-image-pair", efn_view_transition_image_pair },
    { { HTML_CSS, 0, 0, H2_CSS_1_2 | H2_CSS_SELECTOR }, { HTML_UNDEF }, "visited", efn_visited },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "volume-locked", efn_volume_locked },
    { { HTML_CSS, 0, HE_BESPOKE }, { HTML_UNDEF }, "-webkit-any-link", efn_webkit_any_link },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_SELECTOR_4 }, { HTML_UNDEF }, "-webkit-autofill", efn_webkit_autofill }, // living standard
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-file-upload-button", efn_webkit_file_upload_button },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-inner-spin-button", efn_webkit_inner_spin_button },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-meter-bar", efn_webkit_meter_bar },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-meter-even-less-good-value", efn_webkit_meter_even_less_good_value },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-meter-inner-element", efn_webkit_meter_inner_element },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-meter-optimum-value", efn_webkit_meter_optimum_value },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-meter-suboptimum-value", efn_webkit_meter_suboptimum_value },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-progress-bar", efn_webkit_progress_bar },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-progress-inner-element", efn_webkit_progress_inner_element },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-progress-value", efn_webkit_progress_value },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-scrollbar", efn_webkit_scrollbar },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-scrollbar-button", efn_webkit_scrollbar_button },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-scrollbar-corner", efn_webkit_scrollbar_corner },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-scrollbar-thumb", efn_webkit_scrollbar_thumb },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-scrollbar-track", efn_webkit_scrollbar_track },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-scrollbar-track-piece", efn_webkit_scrollbar_track_piece },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-search-cancel-button", efn_webkit_search_cancel_button },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-search-results-button", efn_webkit_search_results_button },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-slider-runnable-track", efn_webkit_slider_runnable_track },
    { { HTML_CSS, 0, HE_BESPOKE, H2_CSS_COCO }, { HTML_UNDEF }, "-webkit-slider-thumb", efn_webkit_slider_thumb },
    { { HTML_CSS, 0, 0, H2_CSS_3 | H2_CSS_N_ARGS, 0, H4_CSS_SAFE_2025 }, { HTML_UNDEF }, "where", efn_where },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "xywh", efn_xywh } };

struct symbol_entry < html_version, e_css_font_display > css_font_display_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "auto", ecfd_auto },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "block", ecfd_block },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "fallback", ecfd_fallback },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "optional", ecfd_optional },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "right", ecfd_swap } };

// https://learn.microsoft.com/lb-lu/typography/opentype/spec/featurelist
struct symbol_entry < html_version, e_css_font_feature > css_font_feature_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "aalt", ecff_aalt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "abvf", ecff_abvf },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "abvm", ecff_abvm },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "abvs", ecff_abvs },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "afrc", ecff_afrc },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "akhn", ecff_akhn },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "blwf", ecff_blwf },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "blwm", ecff_blwm },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "blws", ecff_blws },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "calt", ecff_calt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "case", ecff_case },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ccmp", ecff_ccmp },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cfar", ecff_cfar },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "chws", ecff_chws },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cjct", ecff_cjct },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "clig", ecff_clig },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cpct", ecff_cpct },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cpsp", ecff_cpsp },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cswh", ecff_cswh },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "curs", ecff_curs },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv01", ecff_cv01 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv02", ecff_cv02 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv03", ecff_cv03 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv04", ecff_cv04 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv05", ecff_cv05 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv06", ecff_cv06 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv07", ecff_cv07 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv08", ecff_cv08 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv09", ecff_cv09 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv10", ecff_cv10 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv11", ecff_cv11 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv12", ecff_cv12 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv13", ecff_cv13 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv14", ecff_cv14 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv15", ecff_cv15 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv16", ecff_cv16 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv17", ecff_cv17 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv18", ecff_cv18 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv19", ecff_cv19 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv20", ecff_cv20 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv21", ecff_cv21 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv22", ecff_cv22 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv23", ecff_cv23 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv24", ecff_cv24 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv25", ecff_cv25 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv26", ecff_cv26 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv27", ecff_cv27 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv28", ecff_cv28 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv29", ecff_cv29 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv30", ecff_cv30 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv31", ecff_cv31 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv32", ecff_cv32 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv33", ecff_cv33 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv34", ecff_cv34 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv35", ecff_cv35 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv36", ecff_cv36 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv37", ecff_cv37 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv38", ecff_cv38 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv39", ecff_cv39 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv40", ecff_cv40 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv41", ecff_cv41 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv42", ecff_cv42 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv43", ecff_cv43 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv44", ecff_cv44 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv45", ecff_cv45 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv46", ecff_cv46 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv47", ecff_cv47 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv48", ecff_cv48 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv49", ecff_cv49 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv50", ecff_cv50 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv51", ecff_cv51 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv52", ecff_cv52 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv53", ecff_cv53 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv54", ecff_cv54 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv55", ecff_cv55 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv56", ecff_cv56 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv57", ecff_cv57 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv58", ecff_cv58 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv59", ecff_cv59 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv60", ecff_cv60 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv61", ecff_cv61 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv62", ecff_cv62 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv63", ecff_cv63 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv64", ecff_cv64 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv65", ecff_cv65 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv66", ecff_cv66 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv67", ecff_cv67 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv68", ecff_cv68 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv69", ecff_cv69 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv70", ecff_cv70 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv71", ecff_cv71 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv72", ecff_cv72 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv73", ecff_cv73 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv74", ecff_cv74 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv75", ecff_cv75 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv76", ecff_cv76 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv77", ecff_cv77 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv78", ecff_cv78 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv79", ecff_cv79 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv80", ecff_cv80 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv81", ecff_cv81 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv82", ecff_cv82 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv83", ecff_cv83 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv84", ecff_cv84 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv85", ecff_cv85 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv86", ecff_cv86 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv87", ecff_cv87 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv88", ecff_cv88 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv89", ecff_cv89 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv90", ecff_cv90 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv91", ecff_cv91 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv92", ecff_cv92 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv93", ecff_cv93 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv94", ecff_cv94 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv95", ecff_cv95 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv96", ecff_cv96 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv97", ecff_cv97 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv98", ecff_cv98 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "cv99", ecff_cv99 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "c2pc", ecff_c2pc },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "c2sc", ecff_c2sc },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "dist", ecff_dist },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "dlig", ecff_dlig },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "dnom", ecff_dnom },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "dtls", ecff_dtls },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "expt", ecff_expt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "falt", ecff_falt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "fin2", ecff_fin2 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "fin3", ecff_fin3 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "fina", ecff_fina },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "flac", ecff_flac },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "frac", ecff_frac },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "fwid", ecff_fwid },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "half", ecff_half },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "haln", ecff_haln },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "halt", ecff_halt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "hist", ecff_hist },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "hkna", ecff_hkna },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "hlig", ecff_hlig },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "hngl", ecff_hngl },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "hojo", ecff_hojo },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "hwid", ecff_hwid },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "init", ecff_init },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "isol", ecff_isol },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ital", ecff_ital },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "jalt", ecff_jalt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "jp78", ecff_jp78 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "jp83", ecff_jp83 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "jp90", ecff_jp90 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "jp04", ecff_jp04 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "kern", ecff_kern },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "lfbd", ecff_lfbd },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "liga", ecff_liga },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ljmo", ecff_ljmo },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "lnum", ecff_lnum },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "locl", ecff_locl },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ltra", ecff_ltra },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ltrm", ecff_ltrm },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "mark", ecff_mark },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "med2", ecff_med2 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "medi", ecff_medi },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "mgrk", ecff_mgrk },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "mkmk", ecff_mkmk },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "mset", ecff_mset },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "nalt", ecff_nalt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "nlck", ecff_nlck },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "nukt", ecff_nukt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "numr", ecff_numr },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "onum", ecff_onum },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "opbd", ecff_opbd },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ordn", ecff_ordn },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ornm", ecff_ornm },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "palt", ecff_palt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "pcap", ecff_pcap },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "pkna", ecff_pkna },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "pnum", ecff_pnum },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "pref", ecff_pref },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "pres", ecff_pres },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "pstf", ecff_pstf },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "psts", ecff_psts },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "pwid", ecff_pwid },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "qwid", ecff_qwid },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rand", ecff_rand },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rclt", ecff_rclt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rkrf", ecff_rkrf },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rlig", ecff_rlig },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rphf", ecff_rphf },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rtbd", ecff_rtbd },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rtla", ecff_rtla },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rtlm", ecff_rtlm },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ruby", ecff_ruby },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "rvrn", ecff_rvrn },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "salt", ecff_salt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "sinf", ecff_sinf },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "size", ecff_size },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "smcp", ecff_smcp },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "smpl", ecff_smpl },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss01", ecff_ss01 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss02", ecff_ss02 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss03", ecff_ss03 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss04", ecff_ss04 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss05", ecff_ss05 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss06", ecff_ss06 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss07", ecff_ss07 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss08", ecff_ss08 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss09", ecff_ss09 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss10", ecff_ss10 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss11", ecff_ss11 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss12", ecff_ss12 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss13", ecff_ss13 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss14", ecff_ss14 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss15", ecff_ss15 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss16", ecff_ss16 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss17", ecff_ss17 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss18", ecff_ss18 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss19", ecff_ss19 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ss20", ecff_ss20 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "ssty", ecff_ssty },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "stch", ecff_stch },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "subs", ecff_subs },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "sups", ecff_sups },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "swsh", ecff_swsh },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "titl", ecff_titl },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "tjmo", ecff_tjmo },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "tnam", ecff_tnam },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "tnum", ecff_tnum },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "trad", ecff_trad },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "twid", ecff_twid },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "unic", ecff_unic },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "valt", ecff_valt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vatu", ecff_vatu },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vchw", ecff_vchw },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vert", ecff_vert },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vhal", ecff_vhal },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vjmo", ecff_vjmo },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vkna", ecff_vkna },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vkrn", ecff_vkrn },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vpal", ecff_vpal },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vrt2", ecff_vrt2 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "vrtr", ecff_vrtr },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "zero", ecff_zero } };

struct symbol_entry < html_version, e_css_font_format > css_font_format_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FONT_5 }, { HTML_UNDEF }, "collection", ecff_collection },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 | H2_CSS_FONT }, { HTML_UNDEF }, "embedded-opentype", ecff_embedded_opentype },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "intellifont", ecff_intellifont },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 | H2_CSS_FONT }, { HTML_UNDEF }, "opentype", ecff_opentype },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "speedo", ecff_speedo },
    { { HTML_CSS, 0, 0, H2_CSS_FONT }, { HTML_UNDEF }, "svg", ecff_svg },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "truedoc-pfr", ecf_truedoc_pfr },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 | H2_CSS_FONT }, { HTML_UNDEF }, "truetype", ecff_truetype },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "truetype-gx", ecff_truetype_gx },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "type-1", ecff_type_1 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT }, { HTML_UNDEF }, "woff", ecff_woff },
    { { HTML_CSS, 0, 0, H2_CSS_FONT }, { HTML_UNDEF }, "woff2", ecff_woff2 } };

struct symbol_entry < html_version, e_css_font_size_adjust_e > css_font_size_adjust_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FONT_5 }, { HTML_UNDEF }, "cap-height", efsa_cap_height },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_5 }, { HTML_UNDEF }, "ch-width", efsa_ch_width },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_5 }, { HTML_UNDEF }, "ex-height", efsa_ex_height },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_5 }, { HTML_UNDEF }, "ic-height", efsa_ic_height },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_5 }, { HTML_UNDEF }, "ic-width", efsa_ic_width } };

struct symbol_entry < html_version, e_css_font_tech > css_font_tech_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FONT_5 }, { HTML_UNDEF }, "avar2", ecft_avar2 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "color-CBDT", ecft_colour_cbdt },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "color-COLRv0", ecft_colour_colrv0 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "color-COLRv1", ecft_colour_colrv1 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "color-sbix", ecft_colour_sbix },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "color-SVG", ecft_colour_svg },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "feature-aat", ecft_feature_aat },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "feature-graphite", ecft_feature_graphite },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "feature-opentype", ecft_feature_opentype },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "incremental", ecft_incremental },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "palette", ecft_palette },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_45 }, { HTML_UNDEF }, "variations", ecft_variations } };

// https://learn.microsoft.com/lb-lu/typography/opentype/spec/fvar
// https://developer.apple.com/fonts/TrueType-Reference-Manual/RM06/Chap6fvar.html
struct symbol_entry < html_version, e_css_font_variation > css_font_variation_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "BASE", ecfv_base, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "CBDT", ecfv_cbdt, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "CBLC", ecfv_cblc, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "CFF", ecfv_cff, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "CFF2", ecfv_cff2, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "COLR", ecfv_colr, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "CPAL", ecfv_cpal, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "DSIG", ecfv_dsig, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "EBDT", ecfv_ebdt, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "EBLC", ecfv_eblc, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "EBSC", ecfv_ebsc, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "GDEF", ecfv_gdef, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "GPOS", ecfv_gpos, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "GSUB", ecfv_gsub, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "HVAR", ecfv_hvar, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "JSTF", ecfv_jstf, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "LTSH", ecfv_ltsh, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "MATH", ecfv_math, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "MERG", ecfv_merg, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "MVAR", ecfv_mvar, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "OS/2", ecfv_os_2, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "PCLT", ecfv_pclt, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "STAT", ecfv_stat, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "SVG", ecfv_svg, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "VDMX", ecfv_vdmx, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "VORG", ecfv_vorg, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "VVAR", ecfv_vvar, ns_default, CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "Zapf", ecfv_zapf, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "acnt", ecfv_acnt, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ankr", ecfv_ankr, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "avar", ecfv_avar, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "bdat", ecfv_bdat, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "bhed", ecfv_bhed, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "bloc", ecfv_bloc, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "bsln", ecfv_bsln, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "cmap", ecfv_cmap, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "cvar", ecfv_cvar, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "cvt", ecfv_cvt, ns_default, CF_TRUETYPE | CF_OPENTYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "fdsc", ecfv_fdsc, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "feat", ecfv_feat, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "fmtx", ecfv_fmtx, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "fond", ecfv_fond, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "fpgm", ecfv_fpgm, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "fvar", ecfv_fvar, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "gasp", ecfv_gasp, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "gcid", ecfv_gcid, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "glyf", ecfv_glyf, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "gvar", ecfv_gvar, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "hdmx", ecfv_hdmx, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "head", ecfv_head, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "hhea", ecfv_hhea, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "hmtx", ecfv_hmtx, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ital", ecfv_ital, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "just", ecfv_just, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "kern", ecfv_kern, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "kerx", ecfv_kerx, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "lcar", ecfv_lcar, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "loca", ecfv_loca, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ltag", ecfv_ltag, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "maxp", ecfv_maxp, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "meta", ecfv_meta, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "mort", ecfv_mort, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "morx", ecfv_morx, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "name", ecfv_name, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "opbd", ecfv_opbd, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "opsz", ecfv_opsz, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "post", ecfv_post, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "prep", ecfv_prep, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "prop", ecfv_prop, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "sbix", ecfv_sbix, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "slnt", ecfv_slnt, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "trak", ecfv_trak, ns_default, CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "vhea", ecfv_vhea, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "vmtx", ecfv_vmtx, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "wdth", ecfv_wdth, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "wght", ecfv_wght, ns_default, CF_OPENTYPE | CF_TRUETYPE },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "xref", ecfv_xref, ns_default, CF_TRUETYPE } };

struct symbol_entry < html_version, e_css_font_weight > css_font_weight_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "all",  ecfw_all },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "normal",  ecfw_normal },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "bold", ecfw_bold },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "bolder", ecfw_bolder },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "lighter", ecfw_lighter },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "100", ecfw_100 },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "200", ecfw_200 },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "300", ecfw_300 },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "400", ecfw_400 },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "500", ecfw_500 },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "600", ecfw_600 },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "700", ecfw_700 },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "800", ecfw_800 },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "900", ecfw_900 },
    { { HTML_CSS, 0, 0, H2_CSS_2_PLUS }, { HTML_UNDEF }, "inherit", ecfw_inherit } };

struct symbol_entry < html_version, e_css_generic_family > css_generic_family_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecgf_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "cursive", ecf_cursive },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "emoji", ecf_emoji },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "fangsong", ecf_fangsong },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "fantasy", ecf_fantasy },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "math", ecf_math },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "monospace", ecf_monospace },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "sans-serif", ecf_sans_serif },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "serif", ecf_serif },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "system-ui", ecf_system_ui },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ui-monospace", ecf_ui_monospace },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ui-rounded", ecf_ui_rounded },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ui-sans-serif", ecf_ui_sans_serif },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ui-serif", ecf_ui_serif } };

struct symbol_entry < html_version, e_css_hll > css_hll_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "always", hll_always },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "column", hll_column },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "none", hll_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "page", hll_page },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "spread", hll_spread } };

struct symbol_entry < html_version, e_css_inline_bem_1 > css_inline_bem_1_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "alphabetic", cib1_alphabetic },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "cap", cib1_cap },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "ex", cib1_ex },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "ideographic", cib1_ideographic },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "ideographic-ink", cib1_ideographic_ink },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "text", cib1_text } };

struct symbol_entry < html_version, e_css_inline_bem_2 > css_inline_bem_2_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "alphabetic", cib2_alphabetic },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "ideographic", cib2_ideographic },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "ideographic-ink", cib2_ideographic_ink },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "text", cib2_text } };

struct symbol_entry < html_version, e_css_justify_content > css_justify_content_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "center", ejc_centre },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "end", ejc_end },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-end", ejc_flex_end },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "flex-start", ejc_flex_start },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "left", ejc_left },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "right", ejc_right },
    { { HTML_CSS, 0, 0, H2_CSS_FBL, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "space-around", ejc_space_around },
    { { HTML_CSS, 0, 0, H2_CSS_FBL, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "space-between", ejc_space_between },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "space-evenly", ejc_space_evenly },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "start", ejc_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN , 0, H5_CSS_GRID }, { HTML_UNDEF }, "stretch", ejc_stretch } };

struct symbol_entry < html_version, e_css_layout_box > css_layout_box_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "border-box", eclb_border_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "content-box", eclb_content_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "margin-box", eclb_margin_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "padding-box", eclb_padding_box } };

struct symbol_entry < html_version, e_css_line_break > css_line_break_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "anywhere", clb_anywhere },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "auto", clb_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "loose", clb_loose },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "normal", clb_normal },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "strict", clb_strict } };

struct symbol_entry < html_version, e_css_list_style_position > css_list_style_position_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", eclp_inherit },
    { { HTML_CSS, 0, 0, H2_CSS | H2_CSS_CS, H3_CSS_LIST }, { HTML_UNDEF }, "inside", ecp_inside },
    { { HTML_CSS, 0, 0, H2_CSS | H2_CSS_CS, H3_CSS_LIST }, { HTML_UNDEF }, "outside", ecp_outside } };

struct symbol_entry < html_version, e_css_list_style_type > css_list_style_type_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "arabic-indic", ecl_arabic_indic },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "bengali", ecl_bengali },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "cambodian", ecl_cambodian },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "circle", ecl_circle },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "cjk-decimal", ecl_cjk_decimal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "cjk-earthly-branch", ecl_cjk_earthly_branch },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "cjk-heavenly-stem", ecl_cjk_heavenly_stem },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "cjk-ideographic", ecl_cjk_ideographic },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "decimal", ecl_decimal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "decimal-leading-zero", ecl_decimal_leading_zero },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "devanagari", ecl_devanagari },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "disc", ecl_disc },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "disclosure-closed", ecl_disclosure_closed },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "disclosure-open", ecl_disclosure_open },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "ethiopic-numeric", ecl_ethiopic_numeric },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "georgian", ecl_georgian },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "gujarati", ecl_gujarati },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "gurmukhi", ecl_gurmukhi },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "hangul", ecl_hangul },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "hangul-consonant", ecl_hangul_consonant },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "hebrew", ecl_hebrew },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "hira-gana-iroha", ecl_hira_gana_iroha },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "hiragana", ecl_hiragana },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "hiragana-iroha", ecl_hiragana_iroha },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecls_inherit },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "japanese-formal", ecl_japanese_formal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "japanese-informal", ecl_japanese_informal },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "katakana", ecl_katakana },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "katakana-iroha", ecl_katakana_iroha },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "khmer", ecl_khmer },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "korean-hangul-formal", ecl_korean_hangul_formal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "korean-hanja-formal", ecl_korean_hanja_formal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "korean-hanja-informal", ecl_korean_hanja_informal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "loa", ecl_loa },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "lower-alpha", ecl_lower_alpha },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "lower-armenian", ecl_lower_armenian },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "lower-greek", ecl_lower_greek },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "lower-latin", ecl_lower_latin },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "lower-roman", ecl_lower_roman },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "malayalam", ecl_malayalam },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "mongolian", ecl_mongolian },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "myanmar", ecl_myanmar },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-arabic-indic", ecl_moz_arabic_indic },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-bengali", ecl_moz_bengali },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-cjk-earthly-branch", ecl_moz_cjk_earthly_branch },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-cjk-heavenly-stem", ecl_moz_cjk_heavenly_stem },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-devanagari", ecl_moz_devanagari },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-ethiopic-halehame", ecl_moz_ethiopic_halehame },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-ethiopic-halehame-am", ecl_moz_ethiopic_halehame_am },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-ethiopic-halehame-ti-er", ecl_moz_ethiopic_halehame_ti_er },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-ethiopic-halehame-ti-et", ecl_moz_ethiopic_halehame_ti_et },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-ethiopic-numeric", ecl_moz_ethiopic_numeric },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-gujarati", ecl_moz_gujarati },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-gurmukhi", ecl_moz_gurmukhi },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-hangul", ecl_moz_hangul },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-hangul-consonant", ecl_moz_hangul_consonant },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-loa", ecl_moz_loa },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-malayalam", ecl_moz_malayalam },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-myanmar", ecl_moz_myanmar },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-oriya", ecl_moz_oriya },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-persian", ecl_moz_persian },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-tamil", ecl_moz_tamil },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-telugu", ecl_moz_telugu },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-thai", ecl_moz_thai },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-urdu", ecl_moz_urdu },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "none", ecl_none },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "oriya", ecl_oriya },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "persian", ecl_persian },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "square", ecl_square },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "simp-chinese-formal", ecl_simp_chinese_formal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "simp-chinese-informal", ecl_simp_chinese_informal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "tamil", ecl_tamil },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "telugu", ecl_telugu },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "thai", ecl_thai },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "tibetan", ecl_tibetan },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "trad-chinese-formal", ecl_trad_chinese_formal },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "trad-chinese-informal", ecl_trad_chinese_informal },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "upper-alpha", ecl_upper_alpha },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "upper-armenian", ecl_upper_armenian },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "upper-greek", ecl_upper_greek },
    { { HTML_CSS, 0, 0, H2_CSS_2_2 }, { HTML_UNDEF }, "upper-latin", ecl_upper_latin },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "upper-roman", ecl_upper_roman } };

struct symbol_entry < html_version, e_css_mask_composite > css_mask_composite_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "clear", ecmc_clear },
    { { HTML_CSS }, { HTML_UNDEF }, "copy", ecmc_copy },
    { { HTML_CSS }, { HTML_UNDEF }, "source-over", ecmc_source_over },
    { { HTML_CSS }, { HTML_UNDEF }, "source-in", ecmc_source_in },
    { { HTML_CSS }, { HTML_UNDEF }, "source-out", ecmc_source_out },
    { { HTML_CSS }, { HTML_UNDEF }, "source-atop", ecmc_source_atop },
    { { HTML_CSS }, { HTML_UNDEF }, "destination-over", ecmc_destination_over },
    { { HTML_CSS }, { HTML_UNDEF }, "destination-in", ecmc_destination_in },
    { { HTML_CSS }, { HTML_UNDEF }, "destination-out", ecmc_destination_out },
    { { HTML_CSS }, { HTML_UNDEF }, "destination-atop", ecmc_destination_atop },
    { { HTML_CSS }, { HTML_UNDEF }, "xor", ecmc_xor } };

struct symbol_entry < html_version, e_css_module, e_nit_macro, nm_none > css_module_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ADVLAY }, { HTML_UNDEF }, "Advanced Layout", c_advanced_layout, nm_context_advanced_layout, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "Anchoring Positioning", c_anchor_pos, nm_context_css_anchor_pos, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "Animation Trigger", c_animation_trigger, nm_context_css_animation_trigger, MOD_LEVEL_1 },
    { { HTML_CSS }, { HTML_UNDEF }, "Animation Worklet", c_animation_worklet, nm_none, MOD_LEVEL_3 | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, H2_CSS_ANIM_MASK }, { HTML_UNDEF }, "Animations", c_animation, nm_context_css_animation, MOD_LEVELS_12, H2_CSS_ANIM_34 },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_BACKGROUND_3 }, { HTML_UNDEF }, "Background and Borders", c_background_border, nm_context_css_background, MOD_LEVELS_34 },
    { { HTML_CSS, 0, 0, H2_CSS_UI_MASK }, { HTML_UNDEF }, "Basic User Interface", c_basic_user_interface, nm_context_css_ui, MOD_LEVELS_34 },
    { { HTML_CSS }, { HTML_UNDEF }, "Bahavioural Extensions", c_behavioural_extensions, nm_none, MOD_ON_OFF | MOD_ABANDONED | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "Borders and Boxes", c_border_box, nm_context_css_border_box, MOD_LEVEL_4 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN }, { HTML_UNDEF }, "Box Alignment", c_box_alignment, nm_context_css_box_align, MOD_LEVEL_3 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL_MASK }, { HTML_UNDEF }, "Box Model", c_box_model, nm_context_css_box_model, MOD_LEVELS_34 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_SIZING_MASK }, { HTML_UNDEF }, "Box Sizing", c_box_sizing, nm_context_css_box_sizing, MOD_LEVELS_34 },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_MASK }, { HTML_UNDEF }, "Cascading & Inheritance", c_cascade_inheritance, nm_context_css_cascade, MOD_LEVELS_3456 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_MASK }, { HTML_UNDEF }, "Colour", c_colour, nm_context_css_colour, MOD_LEVELS_345 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ADJUST }, { HTML_UNDEF }, "Colour Adjustment", c_colour_adjustment, nm_context_css_adjust, MOD_LEVEL_3 },
    { { HTML_NOV25, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "Colour HDR", c_hdr, nm_none, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, H2_CSS_COMBLE_3 }, { HTML_UNDEF }, "Compositing & Blending", c_compositing_blending, nm_context_css_compositing, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_MASK }, { HTML_UNDEF }, "Conditional Rules", c_conditional_rule, nm_context_css_cond_rule, MOD_LEVELS_345 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_MASK }, { HTML_UNDEF }, "Containment", c_containment, nm_context_css_contain, MOD_LEVELS_123 },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "Counter Style", c_counter_style, nm_context_css_cs, MOD_LEVEL_3 },
    { { HTML_CSS }, { HTML_UNDEF }, "CSS Object Model", c_cssom, nm_none, MOD_UNSUPPORTED },
    { { HTML_CSS }, { HTML_UNDEF }, "CSSOM View", c_cssom_view, nm_none, MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, H3_CSS_HIGHLIGHT }, { HTML_UNDEF }, "Custom Highlight API", c_custom_highlight, nm_context_css_highlight, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, H2_CSS_CUSTOM }, { HTML_UNDEF }, "Custom Properties for Cascading Variables", c_custom_property, nm_context_css_custom, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_DEVICE }, { HTML_UNDEF }, "Device Adaption", c_device_adaption, nm_context_css_device, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_3 }, { HTML_UNDEF }, "Display", c_display, nm_context_css_display, MOD_LEVEL_3 },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE_3 }, { HTML_UNDEF }, "Easing Functions", c_easing_function, nm_context_css_ease, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "Environment", c_environment, nm_context_css_environment, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_EXCLUDE }, { HTML_UNDEF }, "Exclusion", c_exclusion, nm_context_css_exclude, MOD_ON_OFF },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "Expressive Generalizations and Gadgetry", c_egg, nm_context_css_egg, MOD_LEVEL_1 },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_EXTENSION }, { HTML_UNDEF }, "Extensions", c_extension, nm_context_css_extensions, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FILL }, { HTML_UNDEF }, "Fill and Stroke", c_fill_stroke, nm_context_css_fill, MOD_LEVEL_3 },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "Filter Effects", c_filter_effect, nm_context_css_filter, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, H2_CSS_FBL }, { HTML_UNDEF }, "Flexible Box Layout", c_flexible_box_layout, nm_context_css_fbl, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_MASK }, { HTML_UNDEF }, "Fonts", c_font, nm_context_css_font, MOD_LEVELS_345 },
    { { HTML_CSS }, { HTML_UNDEF }, "Font Loading", c_font_loading, nm_none, MOD_LEVEL_3 | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "Form Control Styling", c_fcs, nm_none, MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, H2_CSS_FRAG_34 }, { HTML_UNDEF }, "Fragmentation", c_fragmentation, nm_context_css_fragmentation, MOD_LEVELS_34 },
    { { HTML_CSS }, { HTML_UNDEF }, "Fullscreen", c_fullscreen, nm_none, MOD_ON_OFF | MOD_ABANDONED | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, H2_CSS_MIXIN }, { HTML_UNDEF }, "Functions and Mixin", c_mixin, nm_context_mixin, MOD_LEVEL_3 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_GAP }, { HTML_UNDEF }, "Gaps", c_gap, nm_context_css_gap, MOD_LEVEL_3 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "Generated Content", c_generated_content, nm_context_css_content, MOD_LEVEL_3 },
    { { HTML_CSS }, { HTML_UNDEF }, "Generated Content for Paged Media", c_generated_content_paged, nm_none, MOD_ON_OFF | MOD_FUTURE },
    { { HTML_CSS }, { HTML_UNDEF }, "Geometry Interfaces", c_geometry_interfaces, nm_none, MOD_LEVEL_1 | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_GRID }, { HTML_UNDEF }, "Grid Layout", c_grid_layout,nm_context_css_grid, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "HDR", c_hdr, nm_context_css_hdr, MOD_LEVEL_3 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_HYPERLINK }, { HTML_UNDEF }, "Hyperlink Presentation", c_hyperlink_presentation, nm_context_css_hyperlink, MOD_ON_OFF | MOD_ABANDONED },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_IMG_ANIM }, { HTML_UNDEF }, "Image Animation", c_image_animation, nm_context_css_image_animation, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_MASK }, { HTML_UNDEF }, "Images / Values and Replaced Content", c_image, nm_context_css_image, MOD_LEVELS_345 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "Inline Layout", c_inline_layout, nm_context_css_inline, MOD_LEVEL_3 },
    { { HTML_CSS }, { HTML_UNDEF }, "Layout API", c_layout, nm_none, MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LINE_GRID }, { HTML_UNDEF }, "Line Grid", c_line_grid, nm_context_css_line_grid, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LINK_PARAM }, { HTML_UNDEF }, "Linked Parameters", c_linked_parameters, nm_context_css_linked_parameters, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LIST }, { HTML_UNDEF }, "Lists & Counters", c_list_counter, nm_context_css_list, MOD_LEVEL_3 },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_LIVING_STANDARD }, { HTML_UNDEF }, "HTML5 Living Standard", c_living_standard, nm_none, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "Logical Properties & Values", c_logical_property, nm_context_css_logic, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_MARQUEE }, { HTML_UNDEF }, "Marquee", c_marquee, nm_context_css_marquee, MOD_ON_OFF | MOD_ABANDONED },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_MATH_CORE }, { HTML_UNDEF }, "Math Core", c_math_core, nm_none, MOD_LEVEL_3 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MASKING }, { HTML_UNDEF }, "Masking", c_masking, nm_context_css_masking, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, H2_CSS_MEDIA_MASK }, { HTML_UNDEF }, "Media Query", c_media_query, nm_context_css_media, MOD_LEVELS_345 },
    { { HTML_CSS, 0, 0, 0, H3_NOT_MOBILE }, { HTML_UNDEF }, "Mobile Profile", c_mobile_profile, nm_none, MOD_ON_OFF | MOD_ABANDONED },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "Motion Path", c_motion_path, nm_context_css_motion, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_MULTCOL }, { HTML_UNDEF }, "Multicolumn Layout", c_multicolumn, nm_context_css_multi_column, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, H2_CSS_NAMESPACE }, { HTML_UNDEF }, "Namespaces", c_namespace, nm_context_css_namespace, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, H3_CSS_NESTING }, { HTML_UNDEF }, "Nesting", c_nesting, nm_context_css_nesting, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, H3_CSS_NES }, { HTML_UNDEF }, "Non-Element Selectors", c_non_element_selector, nm_context_css_selector, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_MASK }, { HTML_UNDEF }, "Overflow", c_overflow, nm_context_css_overflow, MOD_LEVELS_345 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_OVERSCROLL }, { HTML_UNDEF }, "Overscroll Behaviour", c_overscroll_behaviour, nm_context_css_overscroll, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "Page Floats", c_page_float, nm_context_css_float, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE }, { HTML_UNDEF }, "Paged Media", c_paged_media, nm_none, MOD_LEVEL_3 | MOD_FUTURE },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP }, { HTML_UNDEF }, "Pagination Templates", c_page_template, nm_none, MOD_LEVEL_3 | MOD_FUTURE },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_PAINTAPI }, { HTML_UNDEF }, "Painting API", c_painting_api, nm_none, MOD_LEVEL_1 },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_PDA }, { HTML_UNDEF }, "Pointer-Driven Animation", c_pda, nm_context_css_pda, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_POSITION }, { HTML_UNDEF }, "Positioned Layout", c_positioned_layout, nm_context_css_position, MOD_LEVELS_34 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PRESENT }, { HTML_UNDEF }, "Presentation Level", c_presentation_level, nm_context_css_present, MOD_ON_OFF | MOD_ABANDONED },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_PRN_OPTIONAL }, { HTML_UNDEF }, "Print Profile", c_print_profile, nm_none, MOD_ON_OFF | MOD_ABANDONED },
    { { HTML_CSS }, { HTML_UNDEF }, "Properties & Values API", c_property_value, nm_none, MOD_LEVEL_1 | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PSEUDO }, { HTML_UNDEF }, "Pseudo Elements", c_pseudo_element, nm_context_css_pseudo, MOD_LEVELS_34 },
    { { HTML_CSS }, { HTML_UNDEF }, "Reader Media Type", c_reader_media_type, nm_none, MOD_ON_OFF | MOD_ABANDONED },
    { { HTML_CSS, 0, 0, 0, H3_CSS_REGION }, { HTML_UNDEF }, "Regions", c_region, nm_context_css_region, MOD_ON_OFF },
    { { HTML_CSS }, { HTML_UNDEF }, "Resize Observer", c_resize_observer, nm_none, MOD_ON_OFF | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, H3_CSS_RHYTHM }, { HTML_UNDEF }, "Rhythmic Sizing", c_rhythmic_sizing, nm_context_css_rhythm, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ROUND }, { HTML_UNDEF }, "Round Display", c_round_display, nm_context_css_round, MOD_LEVEL_1 },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "Route", c_route, nm_context_css_route, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, H3_CSS_RUBY }, { HTML_UNDEF }, "Ruby Annotation", c_ruby_annotation, nm_context_css_ruby, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SCOPE }, { HTML_UNDEF }, "Scoping / Shadow", c_scoping, nm_context_css_scope, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR }, { HTML_UNDEF }, "Scroll Anchoring", c_scroll_anchoring, nm_context_css_anchor, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SDA }, { HTML_UNDEF }, "Scroll-driven Animations", c_scroll_driven_animation, nm_none, MOD_ON_OFF | MOD_FUTURE },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_3 }, { HTML_UNDEF }, "Scroll Snap", c_scroll_snap, nm_context_css_snap, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_SNAP_POINTS }, { HTML_UNDEF }, "Scroll Snap Points", c_scroll_snap_point, nm_context_css_snap_point, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SCROLLBAR }, { HTML_UNDEF }, "Scrollbar Styling", c_scrollbar_styling, nm_none, MOD_LEVEL_1 | MOD_FUTURE },
    { { HTML_CSS, 0, 0, H2_CSS_SELECTOR_MASK }, { HTML_UNDEF }, "Selectors", c_selector, nm_context_css_selector, MOD_LEVELS_34 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHADOW }, { HTML_UNDEF }, "Shadow Parts", c_shadow_part, nm_context_css_shadow, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE_MASK }, { HTML_UNDEF }, "Shapes", c_shape, nm_context_css_shape, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_SPATIAL }, { HTML_UNDEF }, "Spatial Navigation", c_spatial_navigation, nm_context_css_spatial, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "Speech", c_speech, nm_context_css_speech, MOD_LEVEL_1 },
    { { HTML_CSS, 0, 0, H2_CSS_STYLE }, { HTML_UNDEF }, "Style Attributes", c_style_attribute, nm_context_css_style, MOD_ON_OFF },
    { { HTML_CSS, 0, 0, H2_CSS_SVG_MASK }, { HTML_UNDEF }, "SVG", c_svg, nm_none, MOD_LEVELS_12 | MOD_FUTURE },
    { { HTML_CSS }, { HTML_UNDEF }, "Syntax", c_syntax, nm_context_css_syntax, MOD_LEVEL_3 | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TABLE }, { HTML_UNDEF }, "Table", c_table, nm_context_css_table, MOD_LEVEL_3 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ADVLAY }, { HTML_UNDEF }, "Template Layout", c_template_layout, nm_none, MOD_ON_OFF | MOD_FUTURE },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_MASK }, { HTML_UNDEF }, "Text", c_text, nm_context_css_text, MOD_LEVELS_34 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC_MASK }, { HTML_UNDEF }, "Text Decoration", c_text_decoration, nm_context_css_text_decoration, MOD_LEVELS_34 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_MASK }, { HTML_UNDEF }, "Transforms", c_transform, nm_context_css_transform, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_TRANSITION_MASK }, { HTML_UNDEF }, "Transitions", c_transition, nm_context_css_transition, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, 0, H3_NOT_TV }, { HTML_UNDEF }, "TV Profile", c_tv_profile, nm_none, MOD_ON_OFF | MOD_ABANDONED },
    { { HTML_CSS }, { HTML_UNDEF }, "Typed OM", c_typed_om, nm_none, MOD_LEVEL_1 | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_MASK }, { HTML_UNDEF }, "Values and Units", c_value_unit, nm_context_css_value, MOD_LEVELS_345 },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VIEWTRAN }, { HTML_UNDEF }, "View Transitions", c_view_transition, nm_context_css_view, MOD_LEVELS_12 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_VIEWPORT }, { HTML_UNDEF }, "Viewport", c_viewport, nm_css_context_viewport, MOD_ON_OFF },
    { { HTML_CSS }, { HTML_UNDEF }, "Web Animations", c_web_animations, nm_none, MOD_LEVELS_12 | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, H3_CSS_WC }, { HTML_UNDEF }, "Will Change", c_will_change, nm_context_css_will_change, MOD_LEVEL_1 },
    { { HTML_CSS }, { HTML_UNDEF }, "Worklets", c_worklets, nm_none, MOD_LEVEL_1 | MOD_ABANDONED | MOD_UNSUPPORTED },
    { { HTML_CSS, 0, 0, 0, H3_CSS_WRITING_MASK }, { HTML_UNDEF }, "Writing Modes", c_writing_mode, nm_context_css_writing_mode, MOD_LEVELS_34 } };

struct symbol_entry < html_version, e_css_navigation_keyword > css_navigation_keyword_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "and", cnk_and },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "at", cnk_at },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "back", cnk_back },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "between", cnk_between },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "committed", cnk_committed },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "forward", cnk_forward },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "from", cnk_from },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "history", cnk_history },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "loading", cnk_loading },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "not", cnk_not },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "or", cnk_or },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "phase", cnk_phase },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "ready", cnk_ready },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "reload", cnk_reload },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "to", cnk_to },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "traverse", cnk_traverse },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "url", cnk_url },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "url-pattern", cnk_url_pattern },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "with", cnk_with } };

struct symbol_entry < html_version, e_css_overflow > css_overflow_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "auto", eco_auto },
    { { HTML_CSS }, { HTML_UNDEF }, "clip", eco_clip },
    { { HTML_CSS, 0, HE_SAFARI }, { HTML_UNDEF }, "hide", eco_hide },
    { { HTML_CSS }, { HTML_UNDEF }, "hidden", eco_hidden },
    { { HTML_CSS }, { HTML_UNDEF }, "scroll", eco_scroll },
    { { HTML_CSS }, { HTML_UNDEF }, "visible", eco_visible } };

struct symbol_entry < html_version, e_css_overflow_style > css_overflow_style_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP, H3_CSS_PAGE_3, H4_CSS_MARQUEE }, { HTML_UNDEF }, "auto", cos_auto },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP, H3_CSS_PAGE_3, H4_CSS_MARQUEE }, { HTML_UNDEF }, "marquee-block", cos_marquee_block },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP, H3_CSS_PAGE_3, H4_CSS_MARQUEE }, { HTML_UNDEF }, "marquee-line", cos_marquee_line },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "paged-x", cos_paged_x },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "paged-y", cos_paged_y },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "paged-x-controls", cos_paged_x_controls },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "paged-y-controls", cos_paged_y_controls } };

struct symbol_entry < html_version, e_css_pa_block > css_pa_block_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "any", cpb_any },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "block-end", cpb_block_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "block-start", cpb_block_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cpb_centre },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-all", cpb_span_all },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-block-end", cpb_span_block_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-block-start", cpb_span_block_start } };

struct symbol_entry < html_version, e_css_pa_inline > css_pa_inline_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "any", cpi_any },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "inline-end", cpi_inline_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "inline-start", cpi_inline_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cpi_centre },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-all", cpi_span_all },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-inline-end", cpi_span_inline_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-inline-start", cpi_span_inline_start } };

struct symbol_entry < html_version, e_css_pa_left > css_pa_left_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "any", cpl_any },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cpl_centre },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "left", cpl_left },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "right", cpl_right },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-x-end", cpl_self_x_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-x-start", cpl_self_x_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-all", cpl_span_all },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-left", cpl_span_left },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-right", cpl_span_right },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-self-x-end", cpl_span_self_x_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span_self-x-start", cpl_span_self_x_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-x-end", cpl_span_x_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-x-start", cpl_span_x_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "x-end", cpl_x_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "x-start", cpl_x_start } };

struct symbol_entry < html_version, e_css_pa_self_block > css_pa_self_block_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "any", cpsb_any },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cpsb_centre },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-block-end", cpsb_self_block_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-block-start", cpsb_self_block_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-all", cpsb_span_all },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-self-block-end", cpsb_span_self_block_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-self-block-start", cpsb_span_self_block_start } };

struct symbol_entry < html_version, e_css_pa_self_inline > css_pa_self_inline_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "any", cpsi_any },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cpsi_centre },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-inline-end", cpsi_self_inline_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-inline-start", cpsi_self_inline_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-all", cpsi_span_all },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-self-inline-end", cpsi_span_self_inline_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-self-inline-start", cpsi_span_self_inline_start } };

struct symbol_entry < html_version, e_css_pa_self > css_pa_self_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "any", cpss_any },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cpss_centre },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-end", cpss_self_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-start", cpss_self_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-all", cpss_span_all },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-self-end", cpss_span_self_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-self-start", cpss_span_self_start } };

struct symbol_entry < html_version, e_css_pa_start > css_pa_start_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "any", cps_any },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cps_centre },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "end", cps_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-all", cps_span_all },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-end", cps_span_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-start", cps_span_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "start", cps_start } };

struct symbol_entry < html_version, e_css_pa_top > css_pa_top_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "any", cpt_any },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "center", cpt_centre },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "top", cpt_top },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "bottom", cpt_bottom },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-y-end", cpt_self_y_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "self-y-start", cpt_self_y_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-all", cpt_span_all },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-top", cpt_span_top },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-bottom", cpt_span_bottom },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-self-y-end", cpt_span_self_y_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span_self-y-start", cpt_span_self_y_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-y-end", cpt_span_y_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "span-y-start", cpt_span_y_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "y-end", cpt_y_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "y-start", cpt_y_start } };

struct symbol_entry < html_version, e_css_paint_box > css_paint_box_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "border-box", ecpb_border_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "content-box", ecpb_content_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "fill-box", ecpb_fill_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "padding-box", ecpb_padding_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "stroke-box", ecpb_stroke_box } };

struct symbol_entry < html_version, e_css_pause_3_e > css_pause_3_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "medium", epe_medium },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "none", epe_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "strong", epe_strong },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "weak", epe_weak },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "x-weak", epe_xweak },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "x-strong", epe_xstrong } };

struct symbol_entry < html_version, e_css_pitch_e > css_pitch_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "high", epi_high },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", epi_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "low", epi_low },
    { { HTML_CSS }, { HTML_UNDEF }, "medium", epi_medium },
    { { HTML_CSS }, { HTML_UNDEF }, "x-high", epi_x_high },
    { { HTML_CSS }, { HTML_UNDEF }, "x-low", epi_x_low } };

struct symbol_entry < html_version, e_css_position > css_position_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "absolute", ecp_absolute },
    { { HTML_CSS }, { HTML_UNDEF }, "fixed", ecp_fixed },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecp_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "relative", ecp_relative },
    { { HTML_CSS }, { HTML_UNDEF }, "static", ecp_static },
    { { HTML_CSS, 0, 0, 0, H3_CSS_POSITION_3, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "sticky", ecp_sticky },
    { { HTML_CSS, 0, HE_BESPOKE }, { HTML_UNDEF }, "-webkit-sticky", ecp_webkit_sticky } };

struct symbol_entry < html_version, e_css_print_status > css_print_status_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "required", cps_required },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "partial", cps_partial },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "optional", cps_optional },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "similar", cps_similar } };

struct symbol_entry < html_version, e_css_ray_size > css_ray_size_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "closest-corner", cry_closest_corner },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "closest-side", cry_closest_side },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "farthest-corner", cry_farthest_corner },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "farthest-side", cry_farthest_side },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "sides", cry_sides } };

struct symbol_entry < html_version, e_css_rgb_xyz > css_rgb_xyz_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "a98-rgb", crx_a98_rgb },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "display-p3", crx_display_p3 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_5 }, { HTML_UNDEF }, "display-p3-linear", crx_display_p3_linear },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "prophoto-rgb", crx_prophoto_rgb },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "rec2020", crx_rec2020 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_5 }, { HTML_UNDEF }, "rec2020-hlg", crx_rec2020_hlg },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_5 }, { HTML_UNDEF }, "rec2020-linear", crx_rec2020_linear },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_5 }, { HTML_UNDEF }, "rec2020-pq", crx_rec2020_pq },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "rec2100-hlg", crx_rec2100_hlg },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "rec2100-linear", crx_rec2100_linear },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "rec2100-pq", crx_rec2100_pq },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "srgb", crx_srgb },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "srgb-linear", crx_srgb_linear },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "xyz", crx_xyz },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "xyz-d50", crx_xyz_d50 },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "xyz-d65", crx_xyz_d65 } };

struct symbol_entry < html_version, e_css_reading_flow > css_reading_flow_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_4 }, { HTML_UNDEF }, "flex-flow", crf_flex_flow },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_4 }, { HTML_UNDEF }, "flex-visual", crf_flex_visual },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_4 }, { HTML_UNDEF }, "grid-columns", crf_grid_columns },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_4 }, { HTML_UNDEF }, "grid-order", crf_grid_order },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_4 }, { HTML_UNDEF }, "grid-rows", crf_grid_rows },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_4 }, { HTML_UNDEF }, "normal", crf_normal },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_DISPLAY_4 }, { HTML_UNDEF }, "source-order", crf_source_order } };

struct symbol_entry < html_version, e_css_rect > css_rect_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "a98_rgb", ec4_a98_rgb },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "display-p3", ec4_display_p3 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "display-p3-linear", ec4_display_p3_linear },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "lab", ec4_lab },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "oklab", ec4_oklab },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "prophoto-rgb", ec4_prophoto_rgb },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "rec2020", ec4_rec2020 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "srgb", ec4_srgb },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_3 }, { HTML_UNDEF }, "srgb-linear", ec4_srgb_linear } };

struct symbol_entry < html_version, e_css_relative_size > css_relative_size_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecr_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "larger", ecr_larger },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "smaller", ecr_smaller } };

struct symbol_entry < html_version, e_css_resize > css_resize_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_UI_4, H3_CSS_LOGIC }, { HTML_UNDEF }, "block", ecz_block },
    { { HTML_CSS, 0, 0, H2_CSS_UI }, { HTML_UNDEF }, "both", ecz_both },
    { { HTML_CSS, 0, 0, H2_CSS_UI }, { HTML_UNDEF }, "horizontal", ecz_horizontal },
    { { HTML_CSS, 0, 0, H2_CSS_UI, H3_CSS_LOGIC }, { HTML_UNDEF }, "inherit", ecz_inherit },
    { { HTML_CSS, 0, 0, H2_CSS_UI_4, H3_CSS_LOGIC }, { HTML_UNDEF }, "inline", ecz_inline },
    { { HTML_CSS, 0, 0, H2_CSS_UI }, { HTML_UNDEF }, "none", ecz_none },
    { { HTML_CSS, 0, 0, H2_CSS_UI }, { HTML_UNDEF }, "vertical", ecz_vertical } };

struct symbol_entry < html_version, e_css_scroll_button > css_scroll_button_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "block-end", csb_block_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "block-start", csb_block_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "down", csb_down },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "inline-end", csb_inline_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "inline-start", csb_inline_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "left", csb_left },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "right", csb_right },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "*", csb_splat },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW_5 }, { HTML_UNDEF }, "up", csb_up } };

struct symbol_entry < html_version, e_css_self_position > css_self_position_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN, 0, H5_CSS_ANCHOR_POS | H5_CSS_GRID }, { HTML_UNDEF }, "anchor-center", ecsp_anchor_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN, 0, H5_CSS_GRID }, { HTML_UNDEF }, "center", ecsp_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN, 0, H5_CSS_GRID }, { HTML_UNDEF }, "end", ecsp_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN, 0, H5_CSS_GRID }, { HTML_UNDEF }, "flex-end", ecsp_flex_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN, 0, H5_CSS_GRID }, { HTML_UNDEF }, "flex-start", ecsp_flex_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN, 0, H5_CSS_GRID }, { HTML_UNDEF }, "self-end", ecsp_self_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN, 0, H5_CSS_GRID }, { HTML_UNDEF }, "self-start", ecsp_self_start },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_ALIGN, 0, H5_CSS_GRID }, { HTML_UNDEF }, "start", ecsp_start } };

struct symbol_entry < html_version, e_css_shape_box > css_shape_box_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "border-box", ecsb_border_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "content-box", ecsb_content_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "half-border-box", ecsb_half_border_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "margin-box", ecsb_margin_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "padding-box", ecsb_padding_box } };

struct symbol_entry < html_version, e_css_size_e > css_size_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "A3", cse_a3 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "A4", cse_a4 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "A5", cse_a5 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "B4", cse_b4 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "B5", cse_b5 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "JIS-B4", cse_jis_b4 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "JIS-B5", cse_jis_b5 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "ledger", cse_ledger },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "legal", cse_legal },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "letter", cse_letter } };

struct symbol_entry < html_version, e_css_sizing > css_sizing_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "auto", csz_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_SIZING_4 }, { HTML_UNDEF }, "contain", csz_contain },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_SIZING_4 }, { HTML_UNDEF }, "fit-content", csz_fit_content },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_SIZING, H4_CSS_SAFE_2018 }, { HTML_UNDEF }, "max-content", csz_max_content },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_SIZING, H4_CSS_SAFE_2018 }, { HTML_UNDEF }, "min-content", csz_min_content },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, " -moz-available", csz_moz_available },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, " -moz-fit-content", csz_moz_fit_content },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, " -moz-max-content", csz_moz_max_content },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, " -moz-min-content", csz_moz_min_content },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_SIZING_4 }, { HTML_UNDEF }, "stretch", csz_stretch } };

struct symbol_entry < html_version, e_css_slider_orientation > css_slider_orientation_symbol_table [] =
{   { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "auto", csco_auto },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "bottom-to-top", csco_btt },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "left-to-right", csco_ltr },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "right-to-left", csco_rtl },
    { { HTML_AUG25, 0, 0, 0, 0, H4_CSS_FCS }, { HTML_UNDEF }, "top-to-bottom", csco_ttb }, };

struct symbol_entry < html_version, e_css_speak_as_e > css_speak_as_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "auto", csae_auto },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "bullets", csae_bullets },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "numbers", csae_numbers },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "spell-out", csae_spell_out },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "words", csae_words } };

struct symbol_entry < html_version, e_css_speech_rate_e > css_speech_rate_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "fast", esr_fast },
    { { HTML_CSS }, { HTML_UNDEF }, "faster", esr_faster },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", esr_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "medium", esr_medium },
    { { HTML_CSS }, { HTML_UNDEF }, "normal", esr_normal },
    { { HTML_CSS }, { HTML_UNDEF }, "slow", esr_slow },
    { { HTML_CSS }, { HTML_UNDEF }, "slower", esr_slower },
    { { HTML_CSS }, { HTML_UNDEF }, "x-fast", esr_x_fast },
    { { HTML_CSS }, { HTML_UNDEF }, "x-slow", est_x_slow } };

struct symbol_entry < html_version, e_css_ss_scroll > css_ss_scroll_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "block", sss_block },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "block-end", sss_block_end },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "block-start", sss_block_start },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "bottom", sss_bottom },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "inline", sss_inline },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "inline-end", sss_inline_end },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "inline-start", sss_inline_start },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "left", sss_left },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "none", sss_none },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "right", sss_right },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "top", sss_top },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "x", sss_x },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "y", sss_y } };

struct symbol_entry < html_version, e_css_ss_snapped > css_ss_snapped_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "block", ssn_block },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "both", ssn_both },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "inline", ssn_inline },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "none", ssn_none },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "x", ssn_x },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "y", ssn_y } };

struct symbol_entry < html_version, e_css_ss_stuck > css_ss_stuck_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "block-end", sst_block_end },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "block-start", sst_block_start },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "bottom", sst_bottom },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "inline-end", sst_inline_end },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "inline-start", sst_inline_start },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "left", sst_left },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "none", sst_none },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "right", sst_right },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "top", sst_top } };

struct symbol_entry < html_version, e_css_ss_type_e > css_ss_type_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_3 }, { HTML_UNDEF }, "block", cst_block },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_3 }, { HTML_UNDEF }, "both", cst_both },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_3 }, { HTML_UNDEF }, "inline", cst_inline },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_3 }, { HTML_UNDEF }, "x", cst_x },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SNAP_3 }, { HTML_UNDEF }, "y", cst_y } };

struct symbol_entry < html_version, e_css_statement > css_statement_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "annotation", css_annotation, ns_default, CF_MUST_FONT_FV },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "bottom-center", css_bottom_centre, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "bottom-left", css_bottom_left, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "bottom-left-corner", css_bottom_left_corner, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "bottom-right", css_bottom_right, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "bottom-right-corner", css_bottom_right_corner, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "character-variant", css_character_variant, ns_default, CF_MUST_FONT_FV },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "charset", css_charset },
    { { HTML_SVG11, 0, HE_SVG, 0, H3_NOT_TV }, { HTML_UNDEF }, "color-profile", css_colour_profile },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "container", css_container },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "counter-style", css_counter_style },
    { { HTML_CSS, 0, 0, H2_CSS_MEDIA_5 }, { HTML_UNDEF }, "custom-media", css_custom_media },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_EXTENSION }, { HTML_UNDEF }, "custom-property", css_custom_property },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_EXTENSION }, { HTML_UNDEF }, "custom-selector", css_custom_selector },
    { { HTML_CSS, 0, 0, H2_CSS_3 }, { HTML_UNDEF }, "document", css_document },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "else", css_else },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "env", css_env },
    { { HTML_CSS, 0, 0, H2_CSS_2, H3_NOT_TV }, { HTML_UNDEF }, "font-face", css_font_face },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "font-feature-values", css_font_feature_values },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "font-palette-values", css_font_palette_values },
    { { HTML_CSS }, { HTML_UNDEF }, "function", css_function },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "historical-forms", css_historical_forms, ns_default, CF_MUST_FONT_FV },
    { { HTML_CSS, 0, 0, H2_CSS, 0, H4_CSS_PRN_OPTIONAL }, { HTML_UNDEF }, "import", css_import },
    { { HTML_CSS, 0, 0, H2_CSS_3 }, { HTML_UNDEF }, "keyframes", css_keyframes },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_5 }, { HTML_UNDEF }, "layer", css_layer },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "left-bottom", css_left_bottom, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "left-middle", css_left_middle, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "left-top", css_left_top, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "media", css_media },
    { { HTML_CSS, 0, HE_BESPOKE }, { HTML_UNDEF }, "-moz-document", css_moz_document },
    { { HTML_CSS, 0, 0, H2_CSS_3, H3_NOT_MOBILE }, { HTML_UNDEF }, "namespace", css_namespace },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "navigation", css_navigation },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ornaments", css_ornaments, ns_default, CF_MUST_FONT_FV },
    { { HTML_CSS, 0, 0, H2_CSS_2, H3_NOT_TV | H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "page", css_page },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "position-try", css_position_try },
    { { HTML_CSS }, { HTML_UNDEF }, "starting-style", css_starting_style },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "right-bottom", css_right_bottom, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "right-middle", css_right_middle, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3 }, { HTML_UNDEF }, "right-top", css_right_top, ns_default, CF_PRINT },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "route", css_route },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_6, H3_CSS_SCOPE }, { HTML_UNDEF }, "scope", css_scope },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP }, { HTML_UNDEF }, "slot", css_slot },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VIEWTRAN_4 }, { HTML_UNDEF }, "view-transition", css_view_transition },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "styleset", css_styleset, ns_default, CF_MUST_FONT_FV },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "stylistic", css_stylistic, ns_default, CF_MUST_FONT_FV },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_4 | H2_CSS_COND_RULE_3 }, { HTML_UNDEF }, "supports", css_supports },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "swash", css_swash, ns_default, CF_MUST_FONT_FV },
    { { HTML_CSS, 0, 0, H2_CSS_PAGETEMP }, { HTML_UNDEF }, "template", css_template },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "top-center", css_top_centre, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "top-left", css_top_left, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "top-left-corner", css_top_left_corner, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "top-right", css_top_right, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PAGE_3, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "top-right-corner", css_top_right_corner, ns_default, CF_PRINT },
    { { HTML_CSS, 0, 0, 0, H3_CSS_DEVICE }, { HTML_UNDEF }, "viewport", css_viewport },
    { { HTML_CSS }, { HTML_UNDEF }, "property", css_property },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5 }, { HTML_UNDEF }, "when", css_when } };

struct symbol_entry < html_version, e_css_system_e > css_system_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "additive", cse_additive },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "alphabetic", cse_alphabetic },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "cyclic", cse_cyclic },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "numeric", cse_numeric },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "symbolic", cse_symbolic } };

struct symbol_entry < html_version, e_css_text_align > css_text_align_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS, H3_CSS_TEXT }, { HTML_UNDEF }, "center", ecta_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC | H3_CSS_TEXT }, { HTML_UNDEF }, "end", ecta_end },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecta_inherit },
    { { HTML_CSS, 0, 0, H2_CSS, H3_CSS_TEXT }, { HTML_UNDEF }, "justify", ecta_justify },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "justify-all", ecta_justify_all },
    { { HTML_CSS, 0, 0, H2_CSS, H3_CSS_TEXT }, { HTML_UNDEF }, "left", ecta_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "match-parent", ecta_match_parent },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-center", ecta_moz_centre },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-left", ecta_moz_left },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-right", ecta_moz_right },
    { { HTML_CSS, 0, 0, H2_CSS, H3_CSS_TEXT }, { HTML_UNDEF }, "right", ecta_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC | H3_CSS_TEXT }, { HTML_UNDEF }, "start", ecta_start },
    { { HTML_CSS, 0, HE_BESPOKE | HE_SAFARI }, { HTML_UNDEF }, "-webkit-center", ecta_webkit_centre },
    { { HTML_CSS, 0, HE_BESPOKE | HE_SAFARI }, { HTML_UNDEF }, "-webkit-left", ecta_webkit_left },
    { { HTML_CSS, 0, HE_BESPOKE | HE_SAFARI }, { HTML_UNDEF }, "-webkit-right", ecta_webkit_right } };

struct symbol_entry < html_version, e_css_text_align_all > css_text_align_all_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "center", ectaa_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "end", ectaa_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "justify", ectaa_justify },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "left", ectaa_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "match-parent", ectaa_match_parent },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "right", ectaa_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "start", ectaa_start } };

struct symbol_entry < html_version, e_css_text_align_last > css_text_align_last_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "auto", ectal_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "center", ectal_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "end", ectal_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "justify", ectal_justify },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "left", ectal_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "match-parent", ectal_match_parent },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "right", ectal_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "start", ectal_start } };

struct symbol_entry < html_version, e_css_text_autospace > css_text_autospace_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "ideographic-alpha", cta_ideographic_alpha },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "ideographic-numeric", cta_ideographic_numeric },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "insert", cta_insert },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "no-autospace", cta_no_autospace },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "punctuation", cta_punctuation },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "replace", cta_replace } };

struct symbol_entry < html_version, e_css_text_decoration > css_text_decoration_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ectd_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "none", ectd_none },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "underline", ectd_underline },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "overline", ectd_overline },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "line-through", ectd_linethrough },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "blink", ectd_blink } };

struct symbol_entry < html_version, e_css_text_justify > css_text_justify_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "auto", etj_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT | H3_CSS_DEPRECATED }, { HTML_UNDEF }, "distribute", etj_distribute },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "inter-character", etj_inter_character },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "inter-word", etj_inter_word },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "none", etj_none } };

struct symbol_entry < html_version, e_css_text_spacing_trim > css_text_spacing_trim_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "normal", tst_normal },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "space-all", tst_space_all },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "space-first", tst_space_first },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "trim-all", tst_trim_all },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_FEB24 }, "trim-auto", tst_trim_auto },
    { { HTML_FEB24, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "trim-both", tst_trim_both },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "trim-start", tst_trim_start } };

struct symbol_entry < html_version, e_css_text_transform > css_text_transform_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "capitalize", ect_capitalise },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "full-width", ect_full_width },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "full-size-kana", ect_full_size_kana },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "lowercase", ect_lowercase },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "uppercase", ect_uppercase } };

struct symbol_entry < html_version, e_css_textdec_line_e > css_textdec_line_e_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC_4 }, { HTML_UNDEF }, "grammar-error", ectl_grammar_error },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "none", ectl_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC_4 }, { HTML_UNDEF }, "spelling-error", ectl_spelling_error } };

struct symbol_entry < html_version, e_css_textdec_skip > css_textdec_skip_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "box-decoration", tds_box_decoration },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "edges", tds_edges },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "leading-spaces", tds_leading_spaces },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "objects", tds_object },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "none", tds_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "spaces", tds_spaces },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "trailing-spaces", tds_trailing_spaces } };

struct symbol_entry < html_version, e_css_textdec_style > css_textdec_style_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "dashed", ects_dashed },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "dotted", ects_dotted },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "double", ects_double },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "solid", ects_solid },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "wavy", ects_wavy } };

struct symbol_entry < html_version, e_css_textemph_shape > css_textemph_shape_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "circle", cte_circle },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "dot", cte_dot },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "double-circle", cte_double_circle },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "triangle", cte_triangle },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXTDEC }, { HTML_UNDEF }, "sesame", cte_sesame } };

struct symbol_entry < html_version, e_css_text_wrap > css_text_wrap_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "balance", ctw_balance },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "nowrap", ctw_nowrap },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "pretty", ctw_pretty },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "stable", ctw_stable },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "wrap", ctw_wrap } };

struct symbol_entry < html_version, e_css_text_wrap_style > css_text_wrap_style_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "auto", ctws_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "avoid-orphans", ctws_avoid_orphans },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "balance", ctws_balance },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "pretty", ctws_pretty },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "stable", ctws_stable } };

struct symbol_entry < html_version, e_css_touch_action > css_touch_action_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV }, { HTML_UNDEF }, "auto", cta_auto },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV }, { HTML_UNDEF }, "manipulation", cta_manipulation },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV }, { HTML_UNDEF }, "none", cta_none },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV_4 }, { HTML_UNDEF }, "pan-down", cta_pan_down },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV_4 }, { HTML_UNDEF }, "pan-left", cta_pan_left },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV_4 }, { HTML_UNDEF }, "pan-right", cta_pan_right },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV_4 }, { HTML_UNDEF }, "pan-up", cta_pan_up },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV }, { HTML_UNDEF }, "pan-x", cta_pan_x },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_PTR_EV }, { HTML_UNDEF }, "pan-y", cta_pan_y },
    { { HTML_JAN17, 0, 0, 0, 0, 0, H5_CSS_PTR_EV }, { HTML_UNDEF }, "pinch-zoom", cta_pinch_zoom } };

struct symbol_entry < html_version, e_css_transform_box > css_transform_box_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "content-box", ctb_content_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "border-box", ctb_border_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "fill-box", ctb_fill_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "stroke-box", ctb_stroke_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "view-box", ctb_view_box } };

struct symbol_entry < html_version, e_css_trn > css_trn_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_SDA }, { HTML_UNDEF }, "contain", ctrn_contain },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SDA }, { HTML_UNDEF }, "cover", ctrn_cover },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SDA }, { HTML_UNDEF }, "entry", ctrn_entry },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SDA }, { HTML_UNDEF }, "entry-crossing", ctrn_entry_crossing },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SDA }, { HTML_UNDEF }, "exit", ctrn_exit },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SDA }, { HTML_UNDEF }, "exit-crossing", ctrn_exit_crossing },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SDA }, { HTML_UNDEF }, "scroll", ctrn_scroll } };

struct symbol_entry < html_version, e_css_try_tactic > css_try_tactic_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "flip-block", ctt_flip_block },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "flip-inline", ctt_flip_inline },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "flip-start", ctt_flip_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "flip-x", ctt_flip_x },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "flip-y", ctt_flip_y } };

struct symbol_entry < html_version, e_css_type > css_type_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "angle", cty_angle },
    { { HTML_CSS }, { HTML_UNDEF }, "color", cty_colour },
    { { HTML_CSS }, { HTML_UNDEF }, "custom-ident", cty_custom_ident },
    { { HTML_CSS }, { HTML_UNDEF }, "image", cty_image },
    { { HTML_CSS }, { HTML_UNDEF }, "integer", cty_integer },
    { { HTML_CSS }, { HTML_UNDEF }, "length", cty_length },
    { { HTML_CSS }, { HTML_UNDEF }, "length-percentage", cty_length_percentage },
    { { HTML_CSS }, { HTML_UNDEF }, "number", cty_number },
    { { HTML_CSS }, { HTML_UNDEF }, "percentage", cty_percentage },
    { { HTML_CSS }, { HTML_UNDEF }, "resolution", cty_resolution },
    { { HTML_CSS }, { HTML_UNDEF }, "string", cty_string },
    { { HTML_CSS }, { HTML_UNDEF }, "time", cty_time },
    { { HTML_CSS }, { HTML_UNDEF }, "transform-function", cty_transform_function },
    { { HTML_CSS }, { HTML_UNDEF }, "transform-list", cty_transform_list },
    { { HTML_CSS }, { HTML_UNDEF }, "url", cty_url } };

struct symbol_entry < html_version, e_css_user_select > css_user_select_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "all", ecu_all },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "auto", ecu_auto },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "contain", ecu_contain },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "inherit", ecu_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "none", ecu_none },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "text", ecu_text } };

struct symbol_entry < html_version, e_css_val_fn > css_val_fn_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "abs", cvf_abs, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "acos", cvf_acos, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "alpha", cvf_alpha },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "anchor", cvf_anchor, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANCHOR, 0, H5_CSS_ANCHOR_POS }, { HTML_UNDEF }, "anchor-size", cvf_anchor_size, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_ANCHOR_POS_4 }, { HTML_UNDEF }, "anchored", cvf_anchored },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "annotation", cvf_annotation },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "asin", cvf_asin, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "atan", cvf_atan, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "atan2", cvf_atan2, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "auto", cvf_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "attr", cvf_attr },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "blur", cvf_blur },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "brightness", cvf_brightness },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_34 }, { HTML_UNDEF }, "calc", cvf_calc, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_34 }, { HTML_UNDEF }, "calc-size", cvf_calc_size, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "calc-interpolate", cvf_calc_interpolate },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "calc-mix", cvf_calc_mix },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "character-variant", cvf_character_variant },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE | H3_CSS_MASKING }, { HTML_UNDEF }, "circle", cvf_circle },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "clamp", cvf_clamp },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 }, { HTML_UNDEF }, "color", cvf_colour },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "color-layers", cvf_colour_layers },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE }, { HTML_UNDEF }, "color-interpolate", cvf_colour_interpolate },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_5 | H4_CSS_SAFE_2022 | H4_CSS_FCS, H5_CSS_VALUE }, { HTML_UNDEF }, "color-mix", cvf_colour_mix },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_45, H4_CSS_SAFE_2018 }, { HTML_UNDEF }, "conic-gradient", cvf_conic_gradient },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "content", cvf_content },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "contrast", cvf_contrast },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, 0, H4_CSS_COLOUR_6, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "contrast-color", cvf_contrast_colour },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "cos", cvf_cos },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT | H3_CSS_LIST }, { HTML_UNDEF }, "counter", cvf_counter },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT | H3_CSS_LIST }, { HTML_UNDEF }, "counters", cvf_counters },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "cross-origin", cvf_cross_origin },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_45, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "cross-fade", cvf_cross_fade },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "cubic-bezier", cvf_cubic_bezier },
    { { HTML_CSS, HV_ABANDONED, 0, H2_CSS_SHADER }, { HTML_UNDEF }, "custom", cvf_custom },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "cycle", cvf_cycle },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_5, H5_CSS_VALUE }, { HTML_UNDEF }, "device-cmyk", cvf_device_cmyk },
    { { HTML_CSS, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "double-rainbow", cvf_double_rainbow },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "drop-shadow", cvf_drop_shadow },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "dynamic-range-limit-mix", cvf_dynamic_range_limit_mix },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "ease", cvf_ease, ns_default, CF_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "ease-in", cvf_ease_in, ns_default, CF_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "ease-in-out", cvf_ease_in_out, ns_default, CF_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "ease-out", cvf_ease_out, ns_default, CF_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_45 }, { HTML_UNDEF }, "element", cvf_element },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE | H3_CSS_MASKING }, { HTML_UNDEF }, "ellipse", cvf_ellipse },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ENVIRONMENT }, { HTML_UNDEF }, "env", cvf_env },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "exp", cvf_exp, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "filter", cvf_filter },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_OVERFLOW }, { HTML_UNDEF }, "fade", cvf_fade },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_GRID }, { HTML_UNDEF }, "fit-content", cvf_fit_content },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "format", cvf_format },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "grayscale", cvf_greyscale },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "hdr-color", cvf_hdr_colour },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "historical-forms", cvf_historical_forms },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_3 | H4_CSS_HDR }, { HTML_UNDEF }, "hsl", cvf_hsl },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_3 | H4_CSS_HDR }, { HTML_UNDEF }, "hsla", cvf_hsla },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "hue-rotate", cvf_hue_rotate },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 | H4_CSS_HDR }, { HTML_UNDEF }, "hwb", cvf_hwb },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "hypot", cvf_hypot },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "ictcp", cvf_ictcp },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "ident", cvf_ident },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "if", cvf_if },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "image", cvf_image },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_45 }, { HTML_UNDEF }, "image-set", cvf_image_set },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "inherit", cvf_inherit },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "inset", cvf_inset },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "integrity", cvf_integrity },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "interpolate", cvf_interpolate },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "interpolate-size", cvf_interpolate_size },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "invert", cvf_invert },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "jzazbz", cvf_jzazbz },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_HDR }, { HTML_UNDEF }, "jzczhz", cvf_jzczhz },
    { { HTML_CSS, 0, 0, 0, H3_CSS_ANIM_TRIG }, { HTML_UNDEF }, "keypress", cvf_keypress },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 | H4_CSS_HDR }, { HTML_UNDEF }, "lab", cvf_lab },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 | H4_CSS_HDR }, { HTML_UNDEF }, "lch", cvf_lch },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "leader", cvf_leader },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_5 }, { HTML_UNDEF }, "light-dark", cvf_light_dark },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "linear", cvf_linear, ns_default, CF_MAYBE_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "linear-gradient", cvf_linear_gradient },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_3 }, { HTML_UNDEF }, "local", cvf_local },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "log", cvf_log, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "matrix", cvf_matrix },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "matrix3d", cvf_matrix3d },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "max", cvf_max, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "media", cvf_media, ns_default, CF_IF },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "min", cvf_min, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 | H5_CSS_GRID }, { HTML_UNDEF }, "minmax", cvf_minmax, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_AUG23 }, "mix", cvf_mix },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "mod", cvf_mod },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-calc", cvf_moz_calc, ns_default, CF_CALC },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-image-rect", cvf_moz_image_rect },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 | H4_CSS_HDR }, { HTML_UNDEF }, "oklab", cvf_oklab },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 | H4_CSS_HDR }, { HTML_UNDEF }, "oklch", cvf_oklch },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "opacity", cvf_opacity },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ornaments", cvf_ornaments },
    { { HTML_CSS }, { HTML_UNDEF }, "paint", cvf_paint },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "palette-mix", cvf_palette_mix },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LINK_PARAM }, { HTML_UNDEF }, "param", cvf_param },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE | H3_CSS_MASKING | H3_CSS_MOTION }, { HTML_UNDEF }, "path", cvf_path },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "perspective", cvf_perspective },
    { { HTML_CSS, 0, 0, 0, H3_CSS_PDA }, { HTML_UNDEF }, "pointer", cvf_pointer },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE | H3_CSS_MASKING }, { HTML_UNDEF }, "polygon", cvf_polygon },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "pow", cvf_pow },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "progress", cvf_progress },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "radial-gradient", cvf_radial_gradient },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "random", cvf_random },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "random-item", cvf_random_item },
    { { HTML_CSS, 0, 0, 0, H3_CSS_MOTION }, { HTML_UNDEF }, "ray", cvf_ray },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "rect", cvf_rect },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "referrer-policy", cvf_referrer_policy },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "rem", cvf_rem },
    { { HTML_CSS, 0, 0, 0, H3_CSS_GAP, 0, H5_CSS_GRID }, { HTML_UNDEF }, "repeat", cvf_repeat },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE_45 }, { HTML_UNDEF }, "repeating-conic-gradient", cvf_repeating_conic_gradient },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "repeating-linear-gradient", cvf_repeating_linear_gradient },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "repeating-radial-gradient", cvf_repeating_radial_gradient },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_4 | H4_CSS_HDR }, { HTML_UNDEF }, "rgb", cvf_rgb },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_3 | H4_CSS_HDR }, { HTML_UNDEF }, "rgba", cvf_rgba },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4, H4_CSS_SAFE_2021 }, { HTML_UNDEF }, "rotate", cvf_rotate },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "rotate3d", cvf_rotate3d },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "rotateX", cvf_rotatex },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "rotateY", cvf_rotatey },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "rotateZ", cvf_rotatez },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "round", cvf_round },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "saturate", cvf_saturate },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM, H4_CSS_SAFE_2021 }, { HTML_UNDEF }, "scale", cvf_scale },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "scale3d", cvf_scale3d },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "scaleX", cvf_scalex },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "scaleY", cvf_scaley },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_FILTER_3 }, { HTML_UNDEF }, "sepia", cvf_sepia },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "shape", cvf_shape },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "sibling-count", cvf_sibling_count },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "sibling-index", cvf_sibling_index },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "sign", cvf_sign },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "sin", cvf_sin, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "scaleZ", cvf_scalez },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "skew", cvf_skew },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "skewX", cvf_skewx },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "skewY", cvf_skewy },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "snap-block", cvf_snap_block, ns_default, CF_FLOAT | CF_MAYBE_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, H3_CSS_FLOAT }, { HTML_UNDEF }, "snap-inline", cvf_snap_inline, ns_default, CF_FLOAT | CF_MAYBE_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "sqrt", cvf_sqrt, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "src", cvf_src },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "step-end", cvf_step_end, ns_default, CF_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "step-start", cvf_step_start, ns_default, CF_NO_PARAMS },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "steps", cvf_steps },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "string", cvf_string },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4, 0, H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "stripes", cvf_stripes },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "style", cvf_style, ns_default, CF_IF },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "styleset", cvf_styleset },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "stylistic", cvf_stylistic },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_BORD_BOX_4 }, { HTML_UNDEF }, "superellipse", cvf_superellipse },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "swash", cvf_swash },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "supports", cvf_supports, ns_default, CF_IF },
    { { HTML_CSS, 0, 0, H2_CSS_CS }, { HTML_UNDEF }, "symbols", cvf_symbols },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "tan", cvf_tan, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "target-counter", cvf_target_counter },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "target-counters", cvf_target_counters },
    { { HTML_CSS, 0, 0, 0, H3_CSS_CONTENT }, { HTML_UNDEF }, "target-text", cvf_target_text },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "tech", cvf_tech },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "transform-interpolate", cvf_transform_interpolate },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_5 }, { HTML_UNDEF }, "transform-mix", cvf_transform_mix },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM, H4_CSS_SAFE_2021 }, { HTML_UNDEF }, "translate", cvf_translate },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "translate3d", cvf_translate3d },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "translateX", cvf_translatex },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM }, { HTML_UNDEF }, "translateY", cvf_translatey },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TRANSFORM_4 }, { HTML_UNDEF }, "translateZ", cvf_translatez },
    { { HTML_CSS, 0, 0, H2_CSS_MIXIN }, { HTML_UNDEF }, "type", cvf_type },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "url", cvf_url },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_ROUTE }, { HTML_UNDEF }, "url-pattern", cvf_url_pattern },
    { { HTML_CSS, 0, 0, H2_CSS_CUSTOM }, { HTML_UNDEF }, "var", cvf_var, ns_default, CF_CALC },
    { { HTML_CSS, 0, 0, 0, 0, H4_CSS_COLOUR_6 }, { HTML_UNDEF }, "wcag2", cvf_wcag2 },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE | H3_CSS_MASKING }, { HTML_UNDEF }, "xywh", cvf_xywh } };

struct symbol_entry < html_version, e_css_version > css_version_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "0", css_none },
    { { HTML_TAGS }, { HTML_UNDEF }, "none", css_none },
    { { HTML_TAGS }, { HTML_UNDEF }, "bespoke", css_bespoke },
    { { HTML_TAGS }, { HTML_UNDEF }, "1", css_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2.0", css_2_0 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2", css_2_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2.1", css_2_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2.2", css_2_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "3", css_3 },
    { { HTML_TAGS }, { HTML_UNDEF }, "4", css_4 },
    { { HTML_TAGS }, { HTML_UNDEF }, "5", css_5 },
    { { HTML_TAGS }, { HTML_UNDEF }, "6", css_6 },
    { { HTML_TAGS }, { HTML_UNDEF }, "07", css_2007 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2007", css_2007 },
    { { HTML_TAGS }, { HTML_UNDEF }, "10", css_2010 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2010", css_2010 },
    { { HTML_TAGS }, { HTML_UNDEF }, "15", css_2015 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2015", css_2015 },
    { { HTML_TAGS }, { HTML_UNDEF }, "15+", css_2015_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2015+", css_2015_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "15++", css_2015_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2015++", css_2015_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "17", css_2017 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2017", css_2017 },
    { { HTML_TAGS }, { HTML_UNDEF }, "17+", css_2017_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2017+", css_2017_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "17++", css_2017_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2017++", css_2017_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "18", css_2018 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2018", css_2018 },
    { { HTML_TAGS }, { HTML_UNDEF }, "18+", css_2018_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2018+", css_2018_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "18++", css_2018_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2018++", css_2018_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "20", css_2020 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2020", css_2020 },
    { { HTML_TAGS }, { HTML_UNDEF }, "20+", css_2020_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2020+", css_2020_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "20++", css_2020_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2020++", css_2020_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "21", css_2021 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2021", css_2021 },
    { { HTML_TAGS }, { HTML_UNDEF }, "21+", css_2021_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2021+", css_2021_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "21++", css_2021_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2021++", css_2021_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "22", css_2022 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2022", css_2022 },
    { { HTML_TAGS }, { HTML_UNDEF }, "22+", css_2022_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2022+", css_2022_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "22++", css_2022_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2022++", css_2022_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "23", css_2023 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2023", css_2023 },
    { { HTML_TAGS }, { HTML_UNDEF }, "23+", css_2023_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2023+", css_2023_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "23++", css_2023_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2023++", css_2023_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "24", css_2024 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2024", css_2024 },
    { { HTML_TAGS }, { HTML_UNDEF }, "24+", css_2024_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2024+", css_2024_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "24++", css_2024_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2024++", css_2024_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "24+++", css_2024_3 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2024+++", css_2024_3 },
    { { HTML_TAGS }, { HTML_UNDEF }, "25", css_2025 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2025", css_2025 },
    { { HTML_TAGS }, { HTML_UNDEF }, "25+", css_2025_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2025+", css_2025_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "25++", css_2025_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2025++", css_2025_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "25+++", css_2025_3 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2025+++", css_2025_3 },
    { { HTML_TAGS }, { HTML_UNDEF }, "26", css_2026 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2026", css_2026 },
    { { HTML_TAGS }, { HTML_UNDEF }, "26+", css_2026_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2026+", css_2026_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "26++", css_2026_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2026++", css_2026_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "26+++", css_2026_3 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2026+++", css_2026_3 },
    { { HTML_TAGS }, { HTML_UNDEF }, "html5/24", css_ls_2024 },
    { { HTML_TAGS }, { HTML_UNDEF }, "html5/25", css_ls_2025 },
    { { HTML_TAGS }, { HTML_UNDEF }, "html5/26", css_ls_2026 },
    { { HTML_TAGS }, { HTML_UNDEF }, "html5", css_ls_2026 },
    { { HTML_TAGS }, { HTML_UNDEF }, "ae", css_arts_ego } };

struct symbol_entry < html_version, e_css_vertical_align > css_vertical_align_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecva_inherit },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "baseline", ecv_baseline },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "bottom", ecv_bottom },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "middle", ecv_middle },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "sub", ecv_sub },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "super", ecv_super },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "text-bottom", ecv_text_bottom },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "text-top", ecv_text_top },
    { { HTML_CSS, 0, 0, H2_CSS }, { HTML_UNDEF }, "top", ecv_top } };

struct symbol_entry < html_version, e_css_visual_box > css_visual_box_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_BACKGROUND_34 | H5_CSS_DISPLAY_3 | H5_CSS_OVERFLOW }, { HTML_UNDEF }, "border-area", eccl_border_area },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_BACKGROUND_34 | H5_CSS_DISPLAY_3 | H5_CSS_OVERFLOW }, { HTML_UNDEF }, "border-box", eccl_border_box },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_BACKGROUND_4 }, { HTML_UNDEF }, "clip", eccl_clip },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_BACKGROUND_34 | H5_CSS_DISPLAY_3 | H5_CSS_OVERFLOW }, { HTML_UNDEF }, "content-box", eccl_content_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_BACKGROUND_34 | H5_CSS_DISPLAY_3 | H5_CSS_OVERFLOW }, { HTML_UNDEF }, "padding-box", eccl_padding_box },
    { { HTML_CSS, 0, 0, 0, H3_CSS_BOX_MODEL, 0, H5_CSS_BACKGROUND_34 | H5_CSS_DISPLAY_3 | H5_CSS_OVERFLOW }, { HTML_UNDEF }, "text", eccl_text } };

struct symbol_entry < html_version, e_css_voice_balance_e > css_voice_balance_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "center", evb_centre },
    { { HTML_CSS }, { HTML_UNDEF }, "left", evb_left },
    { { HTML_CSS }, { HTML_UNDEF }, "leftwards", evb_leftwards },
    { { HTML_CSS }, { HTML_UNDEF }, "right", evb_right },
    { { HTML_CSS }, { HTML_UNDEF }, "rightwards", evb_rightwards } };

struct symbol_entry < html_version, e_css_volume_e > css_volume_e_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "inherit", cve_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "loud", cve_loud },
    { { HTML_CSS }, { HTML_UNDEF }, "medium", cve_medium },
    { { HTML_CSS }, { HTML_UNDEF }, "silent", cve_silent },
    { { HTML_CSS }, { HTML_UNDEF }, "soft", cve_soft },
    { { HTML_CSS }, { HTML_UNDEF }, "x-loud", cve_x_loud },
    { { HTML_CSS }, { HTML_UNDEF }, "x-soft", cve_x_soft } };

struct symbol_entry < html_version, e_css_whitespace > css_whitespace_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT }, { HTML_UNDEF }, "break-spaces", ecwh_break_spaces },
    { { HTML_CSS }, { HTML_UNDEF }, "collapse", ecwh_collapse },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", ecwh_inherit },
    { { HTML_CSS, 0, 0, H2_CSS, H3_CSS_TEXT }, { HTML_UNDEF }, "normal", ecwh_normal },
    { { HTML_CSS, 0, 0, H2_CSS, H3_CSS_TEXT }, { HTML_UNDEF }, "nowrap", ecwh_nowrap },
    { { HTML_CSS, 0, 0, H2_CSS, H3_CSS_TEXT }, { HTML_UNDEF }, "pre", ecwh_pre },
    { { HTML_CSS }, { HTML_UNDEF }, "pre-line", ecwh_preline },
    { { HTML_CSS }, { HTML_UNDEF }, "preserve", ecwh_preserve },
    { { HTML_CSS }, { HTML_UNDEF }, "pre-wrap", ecwh_prewrap } };

struct symbol_entry < html_version, e_css_wide > css_wide_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_2 | H2_CSS_CASCADE }, { HTML_UNDEF }, "default", cw_default },
    { { HTML_CSS, 0, 0, H2_CSS_2 | H2_CSS_CASCADE }, { HTML_UNDEF }, "inherit", cw_inherit },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE }, { HTML_UNDEF }, "initial", cw_initial },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE }, { HTML_UNDEF }, "-moz-initial", cw_moz_initial },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_456 }, { HTML_UNDEF }, "revert", cw_revert },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_56 }, { HTML_UNDEF }, "revert-layer", cw_revert_layer },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE }, { HTML_UNDEF }, "unset", cw_unset } };

struct symbol_entry < html_version, e_css_win_shad > css_win_shad_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "default", ews_default },
    { { HTML_CSS }, { HTML_UNDEF }, "menu", ews_menu },
    { { HTML_CSS }, { HTML_UNDEF }, "none", ews_none },
    { { HTML_CSS }, { HTML_UNDEF }, "sheet", ews_sheet },
    { { HTML_CSS }, { HTML_UNDEF }, "tooltip", ews_tooltip } };

struct symbol_entry < html_version, e_css_word_break > css_word_break_symbol_table [] =
{   { { HTML_JAN26, 0, 0, 0, H3_CSS_TEXT_3 }, { HTML_UNDEF }, "auto-phrase", wb_auto_phrase },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_3 }, { HTML_UNDEF }, "break-all", wb_break_all },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_3 | H3_CSS_DEPRECATED }, { HTML_UNDEF }, "break-word", wb_break_word },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_3 }, { HTML_UNDEF }, "keep-all", wb_keep_all },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_3 }, { HTML_UNDEF }, "normal", wb_normal } };

struct symbol_entry < html_version, e_css_wrap_flow > css_wrap_flow_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_EXCLUDE }, { HTML_UNDEF }, "auto", cwf_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_EXCLUDE }, { HTML_UNDEF }, "both", cwf_both },
    { { HTML_CSS, 0, 0, 0, H3_CSS_EXCLUDE }, { HTML_UNDEF }, "clear", cwf_clear },
    { { HTML_CSS, 0, 0, 0, H3_CSS_EXCLUDE }, { HTML_UNDEF }, "end", cwf_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_EXCLUDE }, { HTML_UNDEF }, "maximum", cwf_maximum },
    { { HTML_CSS, 0, 0, 0, H3_CSS_EXCLUDE }, { HTML_UNDEF }, "minimum", cwf_minimum },
    { { HTML_CSS, 0, 0, 0, H3_CSS_EXCLUDE }, { HTML_UNDEF }, "start", cwf_start } };

struct symbol_entry < html_version, e_css_wsc > css_wsc_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "break-spaces", wsc_break_spaces },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "collapse", wsc_collapse },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "discard", wsc_discard },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "preserve", wsc_preserve },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "preserve-breaks", wsc_preserve_breaks },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "preserve-spaces", wsc_preserve_spaces } };

struct symbol_entry < html_version, e_css_wst > css_wst_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "discard-after", wst_discard_after },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "discard-before", wst_discard_before },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "discard-inner", wst_discard_inner },
    { { HTML_CSS, 0, 0, 0, H3_CSS_TEXT_4 }, { HTML_UNDEF }, "none", wst_none } };

struct symbol_entry < html_version, e_cursor > cursor_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "auto",  cu_auto },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "crosshair", cu_crosshair },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "default", cu_default },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "pointer", cu_pointer },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "move", cu_move },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "e-resize", cu_eresize },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "ne-resize", cu_neresize },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "nw-resize", cu_nwresize },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "n-resize", cu_nresize },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "se-resize", cu_seresize },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "sw-resize", cu_swresize },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "s-resize", cu_sresize },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "w-resize", cu_wresize },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "text", cu_text },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "wait", cu_wait },
    { { HTML_SVG10, 0, HE_SVG_10_11_FULL }, { HTML_UNDEF }, "help", cu_help },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "progress", cu_progress } };

struct symbol_entry < html_version, e_dcmitype > dcmitype_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "Collection", dt_collection },
    { { XHTML_1_0 }, { HTML_UNDEF }, "Dataset", dt_dataset },
    { { XHTML_1_0 }, { HTML_UNDEF }, "Event", dt_event },
    { { XHTML_1_0 }, { HTML_UNDEF }, "Image", dt_image },
    { { XHTML_1_0 }, { HTML_UNDEF }, "InteractiveResource", dt_interactiveresource },
    { { XHTML_1_0 }, { HTML_UNDEF }, "MovingImage", dt_movingimage },
    { { XHTML_1_0 }, { HTML_UNDEF }, "PhysicalObject", dt_physicalobject },
    { { XHTML_1_0 }, { HTML_UNDEF }, "Service", dt_service },
    { { XHTML_1_0 }, { HTML_UNDEF }, "Software", dt_software },
    { { XHTML_1_0 }, { HTML_UNDEF }, "Sound", dt_sound },
    { { XHTML_1_0 }, { HTML_UNDEF }, "StillImage", dt_stillimage },
    { { XHTML_1_0 }, { HTML_UNDEF }, "Text", dt_text },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/Collection", dt_collection },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/Dataset", dt_dataset },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/Event", dt_event },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/Image", dt_image },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/InteractiveResource", dt_interactiveresource },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/MovingImage", dt_movingimage },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/PhysicalObject", dt_physicalobject },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/Service", dt_service },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/Software", dt_software },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/Sound", dt_sound },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/StillImage", dt_stillimage },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://purl.org/dc/dcmitype/Text", dt_text } };

struct symbol_entry < html_version, e_decalign > decalign_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "left", dec_left },
    { { HTML_2_0 }, { HTML_UNDEF }, "center", dec_center },
    { { HTML_2_0 }, { HTML_UNDEF }, "right", dec_right },
    { { HTML_2_0 }, { HTML_UNDEF }, "justify", dec_justify },
    { { HTML_2_0 }, { HTML_UNDEF }, "decimal", dec_decimal } };

struct symbol_entry < html_version, e_determiner > determiner_symbol_table [] =
{   { { HTML_OG_2012 }, { HTML_UNDEF }, "a", dt_a },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "an", dt_an },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "the", dt_the },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "auto", dt_auto } };

struct symbol_entry < html_version, e_dingbat > dingbat_symbol_table [] =
{   { { HTML_3_0 }, { HTML_3_0 }, "ftp", db_ftp },
    { { HTML_3_0 }, { HTML_3_0 }, "gopher", db_gopher },
    { { HTML_3_0 }, { HTML_3_0 }, "telnet", db_telnet },
    { { HTML_3_0 }, { HTML_3_0 }, "archive", db_archive },
    { { HTML_3_0 }, { HTML_3_0 }, "filing.cabinet", db_filing_cabinet },
    { { HTML_3_0 }, { HTML_3_0 }, "folder", db_folder },
    { { HTML_3_0 }, { HTML_3_0 }, "fixed.disk", db_fixed_disk },
    { { HTML_3_0 }, { HTML_3_0 }, "disk.drive", db_disk_drive },
    { { HTML_3_0 }, { HTML_3_0 }, "document", db_document },
    { { HTML_3_0 }, { HTML_3_0 }, "unknown.document", db_unknown_document },
    { { HTML_3_0 }, { HTML_3_0 }, "text.document", db_text_document },
    { { HTML_3_0 }, { HTML_3_0 }, "binary.document", db_binary_document },
    { { HTML_3_0 }, { HTML_3_0 }, "binhex.document", db_binhex_document },
    { { HTML_3_0 }, { HTML_3_0 }, "audio", db_audio },
    { { HTML_3_0 }, { HTML_3_0 }, "film", db_film },
    { { HTML_3_0 }, { HTML_3_0 }, "image", db_image },
    { { HTML_3_0 }, { HTML_3_0 }, "map", db_map },
    { { HTML_3_0 }, { HTML_3_0 }, "form", db_form },
    { { HTML_3_0 }, { HTML_3_0 }, "mail", db_mail },
    { { HTML_3_0 }, { HTML_3_0 }, "parent", db_parent },
    { { HTML_3_0 }, { HTML_3_0 }, "next", db_next },
    { { HTML_3_0 }, { HTML_3_0 }, "previous", db_previous },
    { { HTML_3_0 }, { HTML_3_0 }, "home", db_home },
    { { HTML_3_0 }, { HTML_3_0 }, "toc", db_toc },
    { { HTML_3_0 }, { HTML_3_0 }, "glossary", db_glossary },
    { { HTML_3_0 }, { HTML_3_0 }, INDEX, db_index },
    { { HTML_3_0 }, { HTML_3_0 }, "summary", db_summary },
    { { HTML_3_0 }, { HTML_3_0 }, "calculator", db_calculator },
    { { HTML_3_0 }, { HTML_3_0 }, "caution", db_caution },
    { { HTML_3_0 }, { HTML_3_0 }, "clock", db_clock },
    { { HTML_3_0 }, { HTML_3_0 }, "compressed.document", db_compressed_document },
    { { HTML_3_0 }, { HTML_3_0 }, "diskette", db_diskette },
    { { HTML_3_0 }, { HTML_3_0 }, "display", db_display },
    { { HTML_3_0 }, { HTML_3_0 }, "fax", db_fax },
    { { HTML_3_0 }, { HTML_3_0 }, "mail.in", db_mail_in },
    { { HTML_3_0 }, { HTML_3_0 }, "mail.out", db_mail_out },
    { { HTML_3_0 }, { HTML_3_0 }, "mouse", db_mouse },
    { { HTML_3_0 }, { HTML_3_0 }, "printer", db_printer },
    { { HTML_3_0 }, { HTML_3_0 }, "tn3270", db_tn3270 },
    { { HTML_3_0 }, { HTML_3_0 }, "trash", db_trash } };

struct symbol_entry < html_version, e_dir > dir_symbol_table [] =
{   { { HTML_JAN05 }, { HTML_UNDEF }, "auto",  di_auto },
    { { XHTML_2_0 }, { XHTML_2_0 }, "lro", di_lro },
    { { XHTML_2_0 }, { XHTML_2_0 }, "rlo", di_rlo },
    { { HTML_2_0 }, { HTML_UNDEF }, "ltr", di_ltr },
    { { HTML_2_0 }, { HTML_UNDEF }, "rtl", di_rtl },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "forward", di_forward },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "reverse", di_reverse } };

struct symbol_entry < html_version, e_directive > directive_symbol_table [] =
{   { { HTML_APR18 }, { HTML_UNDEF }, "accelerometer", dir_accelerometer },
    { { HTML_APR18 }, { HTML_UNDEF }, "ambient-light-sensor", dir_ambient_light_sensor },
    { { HTML_SEP23 }, { HTML_UNDEF }, "attribution-reporting", dir_attribution_reporting },
    { { HTML_JAN18 }, { HTML_UNDEF }, "autoplay", dir_autoplay },
    { { HTML_AUG22 }, { HTML_UNDEF }, "bluetooth", dir_bluetooth },
    { { HTML_JUL23 }, { HTML_UNDEF }, "browsing-topics", dir_browsing_topics },
    { { HTML_JAN18 }, { HTML_UNDEF }, "camera", dir_camera },
    { { HTML_MAY24 }, { HTML_UNDEF }, "compute-pressure", dir_compute_pressure },
    { { HTML_NOV20 }, { HTML_UNDEF }, "cross-origin-isolated", dir_cross_origin_isolated },
    { { HTML_SEP21 }, { HTML_UNDEF }, "display-capture", dir_display_capture },
    { { HTML_JAN18 }, { HTML_UNDEF }, "document-domain", dir_document_domain },
    { { HTML_JAN18 }, { HTML_UNDEF }, "encrypted-media", dir_encrypted_media },
    { { HTML_APR25 }, { HTML_UNDEF }, "focus-without-user-activation", dir_focus_without_user_activation },
    { { HTML_OCT17 }, { HTML_UNDEF }, "fullscreen", dir_fullscreen },
    { { HTML_JAN20 }, { HTML_UNDEF }, "gamepad", dir_gamepad },
    { { HTML_JAN18 }, { HTML_UNDEF }, "geolocation", dir_geolocation },
    { { HTML_APR18 }, { HTML_UNDEF }, "gyroscope", dir_gyroscope },
    { { HTML_MAR21 }, { HTML_UNDEF }, "hid", dir_hid },
    { { HTML_FEB23 }, { HTML_UNDEF }, "identity-credentials-get", dir_identity_credentials_get },
    { { HTML_SEP21 }, { HTML_UNDEF }, "idle-detection", dir_idle_detection },
    { { HTML_JUN22 }, { HTML_UNDEF }, "local-fonts", dir_local_fonts },
    { { HTML_APR18 }, { HTML_UNDEF }, "magnetometer", dir_magnetometer },
    { { HTML_JAN18 }, { HTML_UNDEF }, "microphone", dir_microphone },
    { { HTML_JAN18 }, { HTML_UNDEF }, "midi", dir_midi },
    { { HTML_AUG21 }, { HTML_UNDEF }, "otp-credentials", dir_otp_credentials },
    { { HTML_JUL17 }, { HTML_UNDEF }, "payment", dir_payment },
    { { HTML_DEC18 }, { HTML_UNDEF }, "picture-in-picture", dir_picture_in_picture },
    { { HTML_JUL20 }, { HTML_UNDEF }, "publickey-credentials-create", dir_publickey_credentials_create },
    { { HTML_JUL20 }, { HTML_UNDEF }, "publickey-credentials-get", dir_publickey_credentials_get },
    { { HTML_JUL20 }, { HTML_UNDEF }, "screen-wake-lock", dir_screen_wake_lock },
    { { HTML_MAR21 }, { HTML_UNDEF }, "serial", dir_serial },
    { { HTML_JAN20 }, { HTML_UNDEF }, "speaker-selection", dir_speaker_selection },
    { { HTML_MAY23 }, { HTML_UNDEF }, "storage-access", dir_storage_access },
    { { HTML_JUL17 }, { HTML_UNDEF }, "usb", dir_usb },
    { { HTML_OCT20 }, { HTML_UNDEF }, "web-share", dir_web_share },
    { { HTML_MAR22 }, { HTML_UNDEF }, "window-management", dir_window_management },
    { { HTML_DEC19 }, { HTML_UNDEF }, "xr-spatial-tracking", dir_xr_spatial_tracking } };

struct symbol_entry < html_version, e_display_align > display_align_symbol_table [] =
{   { { HTML_SVG12, 0, HE_SVG_12 }, { HTML_UNDEF }, "auto",  da_auto },
    { { HTML_SVG12, 0, HE_SVG_12 }, { HTML_UNDEF }, "before", da_before },
    { { HTML_SVG12, 0, HE_SVG_12 }, { HTML_UNDEF }, "center", da_centre },
    { { HTML_SVG12, 0, HE_SVG_12 }, { HTML_UNDEF }, "after", da_after },
    { { HTML_SVG12, 0, HE_SVG_12 }, { HTML_UNDEF }, "inherit", da_inherit } };

struct symbol_entry < html_version, e_dominantbaseline > dominantbaseline_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "auto",  db_auto },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "use-script", db_usescript },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "no-change", db_nochange },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "reset-size", db_resetsize },
    { { HTML_SVG10, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "ideographic", db_ideographic },
    { { HTML_SVG10, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "alphabetic", db_alphabetic },
    { { HTML_SVG10, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "hanging", db_hanging },
    { { HTML_SVG10, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "mathematical", db_mathematical },
    { { HTML_SVG10, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "central", db_central },
    { { HTML_SVG10, 0, HE_SVG_10_11_2, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "middle", db_middle },
    { { HTML_SVG10, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "text-bottom", db_textbottom },
    { { HTML_SVG10, 0, 0, 0, H3_CSS_INLINE }, { HTML_UNDEF }, "text-top", db_texttop },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "text-after-edge", db_textafteredge },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "text-before-edge", db_textbeforeedge },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "inherit", db_inherit } };

struct symbol_entry < html_version, e_enterkeyhint > enterkeyhint_symbol_table [] =
{   { { HTML_JUL20 }, { HTML_UNDEF }, "done", ekh_done },
    { { HTML_JUL20 }, { HTML_UNDEF }, "enter", ekh_enter },
    { { HTML_JUL20 }, { HTML_UNDEF }, "go", ekh_go },
    { { HTML_JUL20 }, { HTML_UNDEF }, "next", ekh_next },
    { { HTML_JUL20 }, { HTML_UNDEF }, "previous", ekh_previous },
    { { HTML_JUL20 }, { HTML_UNDEF }, "search", ekh_search },
    { { HTML_JUL20 }, { HTML_UNDEF }, "send", ekh_send } };

struct symbol_entry < html_version, e_environment > environment_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, ENV_ARGS, env_args },
    { { HTML_TAGS }, { HTML_UNDEF }, AUTH_TYPE, env_auth_type },
    { { HTML_TAGS }, { HTML_UNDEF }, ENV_CONFIG, env_config },
    { { HTML_TAGS }, { HTML_UNDEF }, CONTENT_LENGTH, env_content_length },
    { { HTML_TAGS }, { HTML_UNDEF }, CONTENT_TYPE, env_content_type },
    { { HTML_TAGS }, { HTML_UNDEF }, GATEWAY_INTERFACE, env_gateway_interface },
    { { HTML_TAGS }, { HTML_UNDEF }, HTTP_ACCEPT, env_http_accept },
    { { HTML_TAGS }, { HTML_UNDEF }, PATH_INFO, env_path_info },
    { { HTML_TAGS }, { HTML_UNDEF }, PATH_TRANSLATED, env_path_translated },
    { { HTML_TAGS }, { HTML_UNDEF }, QUERY_STRING, env_query_string },
    { { HTML_TAGS }, { HTML_UNDEF }, REMOTE_ADDR, env_remote_addr },
    { { HTML_TAGS }, { HTML_UNDEF }, REMOTE_HOST, env_remote_host },
    { { HTML_TAGS }, { HTML_UNDEF }, REMOTE_USER, env_remote_user },
    { { HTML_TAGS }, { HTML_UNDEF }, REQUEST_METHOD, env_request_method },
    { { HTML_TAGS }, { HTML_UNDEF }, SCRIPT_NAME, env_script_name },
    { { HTML_TAGS }, { HTML_UNDEF }, SERVER_NAME, env_server_name },
    { { HTML_TAGS }, { HTML_UNDEF }, SERVER_PORT, env_server_port },
    { { HTML_TAGS }, { HTML_UNDEF }, SERVER_PROTOCOL, env_server_protocol },
    { { HTML_TAGS }, { HTML_UNDEF }, SERVER_SOFTWARE, env_server_software } };

struct symbol_entry < html_version, e_evt_action > evt_action_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "converted", evt_converted },
    { { HTML_ADOBE }, { HTML_UNDEF }, "copied", evt_copied },
    { { HTML_ADOBE }, { HTML_UNDEF }, "created", evt_created },
    { { HTML_ADOBE }, { HTML_UNDEF }, "cropped", evt_cropped },
    { { HTML_ADOBE }, { HTML_UNDEF }, "edited", evt_edited },
    { { HTML_ADOBE }, { HTML_UNDEF }, "filtered", evt_filtered },
    { { HTML_ADOBE }, { HTML_UNDEF }, "formatted", evt_formatted },
    { { HTML_ADOBE }, { HTML_UNDEF }, "managed", evt_managed },
    { { HTML_ADOBE }, { HTML_UNDEF }, "printed", evt_printed },
    { { HTML_ADOBE }, { HTML_UNDEF }, "produced", evt_produced },
    { { HTML_ADOBE }, { HTML_UNDEF }, "published", evt_published },
    { { HTML_ADOBE }, { HTML_UNDEF }, "resized", evt_resized },
    { { HTML_ADOBE }, { HTML_UNDEF }, "saved", evt_saved },
    { { HTML_ADOBE }, { HTML_UNDEF }, "version_updated", evt_version_updated } };

struct symbol_entry < html_version, e_figalign > figalign_symbol_table [] =
{   { { HTML_3_0 }, { HTML_3_0 }, "bleedleft", fa_bleedleft },
    { { HTML_3_0 }, { HTML_3_0 }, "left", fa_left },
    { { HTML_3_0 }, { HTML_3_0 }, "center", fa_centre },
    { { HTML_3_0 }, { HTML_3_0 }, "right", fa_right },
    { { HTML_3_0 }, { HTML_3_0 }, "bleedright", fa_bleedright },
    { { HTML_3_0 }, { HTML_3_0 }, "justify", fa_justify } };

struct symbol_entry < html_version, e_filter_in > filter_in_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "SourceGraphic", fi_sourcegraphic },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "SourceAlpha", fi_sourcealpha },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "BackgroundImage", fi_backgroundimage },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "BackgroundAlpha", fi_backgroundalpha },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "FillPaint", fi_fillpaint },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "StrokePaint", fi_strokepaint } };

struct symbol_entry < html_version, e_fit > fit_symbol_table [] =
{   { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "fill", fit_fill },
    { { HTML_SMIL_1_0, 0, 0, 0, 0, 0, H5_SMIL_12 }, { HTML_UNDEF }, "hidden", fit_hidden },
    { { HTML_SMIL_1_0, 0, 0, 0, 0, 0, H5_SMIL_12 }, { HTML_UNDEF }, "meet", fit_meet },
    { { HTML_SMIL_1_0, 0, 0, 0, 0, 0, H5_SMIL_12 }, { HTML_UNDEF }, "scroll", fit_scroll },
    { { HTML_SMIL_1_0, 0, 0, 0, 0, 0, H5_SMIL_12 }, { HTML_UNDEF }, "slice", fit_slice } };

struct symbol_entry < html_version, e_font_enum > font_enum_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG, H2_CSS_2 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "caption",  fe_caption },
    { { HTML_SVG10, 0, HE_SVG, H2_CSS_2 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "icon",  fe_icon },
    { { HTML_SVG10, 0, HE_SVG, H2_CSS_2 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "menu", fe_menu },
    { { HTML_SVG10, 0, HE_SVG, H2_CSS_2 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "message-box", fe_message_box },
    { { HTML_SVG10, 0, HE_SVG, H2_CSS_2 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "small-caption", fe_small_caption },
    { { HTML_SVG10, 0, HE_SVG, H2_CSS_2 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "status-bar", fe_status_bar },
    { { HTML_SVG10, 0, HE_SVG_1, H2_CSS_2 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "inherit", fe_inherit } };

struct symbol_entry < html_version, e_fontname > fontname_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "serif", fn_serif },
    { { HTML_2_0 }, { HTML_UNDEF }, "sans-serif", fn_sans_serif },
    { { HTML_2_0 }, { HTML_UNDEF }, "cursive", fn_cursive },
    { { HTML_2_0 }, { HTML_UNDEF }, "fantasy", fn_fantasy },
    { { HTML_2_0 }, { HTML_UNDEF }, "monospace", fn_monospace },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "emoji", fn_emoji },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "fangsong", fn_fangsong },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "math", fn_math },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "system-ui", fn_system_ui },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ui-monospace", fn_ui_monospace },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ui-rounded", fn_ui_rounded },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ui-sans-serif", fn_ui_sans_serif },
    { { HTML_CSS, 0, 0, H2_CSS_FONT_4 }, { HTML_UNDEF }, "ui-serif", fn_ui_serif },
    { { HTML_2_0 }, { HTML_UNDEF }, "Al Bayan", fn_al_bayan },
    { { HTML_2_0 }, { HTML_UNDEF }, "American Typewriter", fn_american_typewriter },
    { { HTML_2_0 }, { HTML_UNDEF }, "Andale Mono", fn_andale_mono },
    { { HTML_2_0 }, { HTML_UNDEF }, "Apple Casual", fn_apple_casual },
    { { HTML_2_0 }, { HTML_UNDEF }, "Apple Chancery", fn_apple_chancery },
    { { HTML_2_0 }, { HTML_UNDEF }, "Apple Garamond", fn_apple_garamond },
    { { HTML_2_0 }, { HTML_UNDEF }, "Apple Gothic", fn_apple_gothic },
    { { HTML_2_0 }, { HTML_UNDEF }, "Apple LiGothic", fn_apple_ligothic },
    { { HTML_2_0 }, { HTML_UNDEF }, "Apple LiSung", fn_apple_lisung },
    { { HTML_2_0 }, { HTML_UNDEF }, "Apple Myungjo", fn_apple_myungjo },
    { { HTML_2_0 }, { HTML_UNDEF }, "Apple Symbols", fn_apple_symbols },
    { { HTML_2_0 }, { HTML_UNDEF }, "AquaKana", fn_aquakana },
    { { HTML_2_0 }, { HTML_UNDEF }, "Arial", fn_arial },
    { { HTML_2_0 }, { HTML_UNDEF }, "Arial Black", fn_arial_black },
    { { HTML_2_0 }, { HTML_UNDEF }, "Arial Hebrew", fn_arial_hebrew },
    { { HTML_CSS }, { HTML_UNDEF }, "Arial Narrow", fn_arial_narrow },
    { { HTML_2_0 }, { HTML_UNDEF }, "Ayuthaya", fn_ayuthaya },
    { { HTML_2_0 }, { HTML_UNDEF }, "Baghdad", fn_baghdad },
    { { HTML_2_0 }, { HTML_UNDEF }, "Bahnschrift", fn_bahnschrift },
    { { HTML_2_0 }, { HTML_UNDEF }, "Baskerville", fn_baskerville },
    { { HTML_2_0 }, { HTML_UNDEF }, "Beijing", fn_beijing },
    { { HTML_2_0 }, { HTML_UNDEF }, "BiauKai", fn_biaukai },
    { { HTML_2_0 }, { HTML_UNDEF }, "Big Caslon", fn_big_caslon },
    { { HTML_CSS }, { HTML_UNDEF }, "Book Antiqua", fn_book_antiqua },
    { { HTML_2_0 }, { HTML_UNDEF }, "Browallia New", fn_browallia_new },
    { { HTML_2_0 }, { HTML_UNDEF }, "BrowalliaUPC", fn_browalliaupc },
    { { HTML_2_0 }, { HTML_UNDEF }, "Brush Script", fn_brush_script },
    { { HTML_2_0 }, { HTML_UNDEF }, "Calibri", fn_calibri },
    { { HTML_2_0 }, { HTML_UNDEF }, "Cambria", fn_cambria },
    { { HTML_2_0 }, { HTML_UNDEF }, "Cambria Math", fn_cambria_math },
    { { HTML_2_0 }, { HTML_UNDEF }, "Candara", fn_candara },
    { { HTML_2_0 }, { HTML_UNDEF }, "Cascadia Code", fn_cascadia_code },
    { { HTML_2_0 }, { HTML_UNDEF }, "Cascadia Mono", fn_cascadia_mono },
    { { HTML_2_0 }, { HTML_UNDEF }, "Chalkboard", fn_chalkboard },
    { { HTML_2_0 }, { HTML_UNDEF }, "Chalkduster", fn_chalkduster },
    { { HTML_2_0 }, { HTML_UNDEF }, "Charcoal", fn_charcoal },
    { { HTML_2_0 }, { HTML_UNDEF }, "Charcoal CY", fn_charcoal_cy },
    { { HTML_2_0 }, { HTML_UNDEF }, "Chicago", fn_chicago },
    { { HTML_2_0 }, { HTML_UNDEF }, "Cochin", fn_cochin },
    { { HTML_2_0 }, { HTML_UNDEF }, "Comic Sans", fn_comic_sans },
    { { HTML_2_0 }, { HTML_UNDEF }, "Comic Sans MS", fn_comic_sans_ms },
    { { HTML_2_0 }, { HTML_UNDEF }, "Consolas", fn_consolas },
    { { HTML_2_0 }, { HTML_UNDEF }, "Constantia", fn_constantia },
    { { HTML_2_0 }, { HTML_UNDEF }, "Cooper", fn_cooper },
    { { HTML_2_0 }, { HTML_UNDEF }, "Copperplate", fn_copperplate },
    { { HTML_2_0 }, { HTML_UNDEF }, "Corbel", fn_corbel },
    { { HTML_2_0 }, { HTML_UNDEF }, "Corsiva Hebrew", fn_corsiva_hebrew },
    { { HTML_2_0 }, { HTML_UNDEF }, "Courier", fn_courier },
    { { HTML_2_0 }, { HTML_UNDEF }, "Courier New", fn_courier_new },
    { { HTML_2_0 }, { HTML_UNDEF }, "DecoType Naskh", fn_decotype_naskh },
    { { HTML_2_0 }, { HTML_UNDEF }, "Devanagari", fn_devanagari },
    { { HTML_2_0 }, { HTML_UNDEF }, "Didot", fn_didot },
    { { HTML_2_0 }, { HTML_UNDEF }, "Droid Sans", fn_droid_sans },
    { { HTML_2_0 }, { HTML_UNDEF }, "Droid Sans Mono", fn_droid_sans_mono },
    { { HTML_2_0 }, { HTML_UNDEF }, "Droid Serifs", fn_droid_serif },
    { { HTML_2_0 }, { HTML_UNDEF }, "Ebrima", fn_ebrima },
    { { HTML_2_0 }, { HTML_UNDEF }, "Euphemia UCAS", fn_euphemia_ucas },
    { { HTML_2_0 }, { HTML_UNDEF }, "Franklin Gothic Medium", fn_franklin_gothic_medium },
    { { HTML_2_0 }, { HTML_UNDEF }, "Futura", fn_futura },
    { { HTML_2_0 }, { HTML_UNDEF }, "Gabriola", fn_gabriola },
    { { HTML_2_0 }, { HTML_UNDEF }, "Gadget", fn_gadget },
    { { HTML_2_0 }, { HTML_UNDEF }, "Gadugi", fn_gadugi },
    { { HTML_2_0 }, { HTML_UNDEF }, "Geeza Pro", fn_geeza_pro },
    { { HTML_2_0 }, { HTML_UNDEF }, "Geezah", fn_geezah },
    { { HTML_2_0 }, { HTML_UNDEF }, "Geneva", fn_geneva },
    { { HTML_2_0 }, { HTML_UNDEF }, "Geneva CY", fn_geneva_cy },
    { { HTML_2_0 }, { HTML_UNDEF }, "Georgia", fn_georgia },
    { { HTML_2_0 }, { HTML_UNDEF }, "Gill Sans", fn_gill_sans },
    { { HTML_2_0 }, { HTML_UNDEF }, "Gujarati", fn_gujarati },
    { { HTML_2_0 }, { HTML_UNDEF }, "Gung Seoche", fn_gung_seoche },
    { { HTML_2_0 }, { HTML_UNDEF }, "Gurmukhi", fn_gurmukhi },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hangangche", fn_hangangche },
    { { HTML_2_0 }, { HTML_UNDEF }, "HeadlineA", fn_headlinea },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hei", fn_hei },
    { { HTML_2_0 }, { HTML_UNDEF }, "Helvetica", fn_helvetica },
    { { HTML_2_0 }, { HTML_UNDEF }, "Helvetica Black", fn_helvetica_black },
    { { HTML_2_0 }, { HTML_UNDEF }, "Helvetica CY", fn_helvetica_cy },
    { { HTML_2_0 }, { HTML_UNDEF }, "Helvetica Narrow", fn_helvetica_narrow },
    { { HTML_2_0 }, { HTML_UNDEF }, "Helvetica Neue", fn_helvetica_neue },
    { { HTML_2_0 }, { HTML_UNDEF }, "Herculanum", fn_herculanum },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hiragino Kaku Gothic Pro", fn_hiragino_kaku_gothic_pro },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hiragino Kaku Gothic ProN", fn_hiragino_kaku_gothic_pron },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hiragino Kaku Gothic Std", fn_hiragino_kaku_gothic_std },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hiragino Kaku Gothic StdN", fn_hiragino_kaku_gothic_stdn },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hiragino Maru Gothic Pro", fn_hiragino_maru_gothic_pro },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hiragino Maru Gothic ProN", fn_hiragino_maru_gothic_pron },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hiragino Mincho Pro", fn_hiragino_mincho_pro },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hiragino Mincho ProN", fn_hiragino_mincho_pron },
    { { HTML_2_0 }, { HTML_UNDEF }, "Hoefler Text", fn_hoefler_text },
    { { HTML_2_0 }, { HTML_UNDEF }, "HoloLens MDL2 Assets", fn_hololens_mdl2_assets },
    { { HTML_2_0 }, { HTML_UNDEF }, "Impact", fn_impact },
    { { HTML_2_0 }, { HTML_UNDEF }, "Inai Mathi", fn_inai_mathi },
    { { HTML_2_0 }, { HTML_UNDEF }, "Ink Free", fn_ink_free },
    { { HTML_2_0 }, { HTML_UNDEF }, "Javanese Text", fn_javanese_text },
    { { HTML_2_0 }, { HTML_UNDEF }, "Jung Gothic", fn_jung_gothic },
    { { HTML_2_0 }, { HTML_UNDEF }, "Kai", fn_kai },
    { { HTML_2_0 }, { HTML_UNDEF }, "Keyboard", fn_keyboard },
    { { HTML_2_0 }, { HTML_UNDEF }, "Krungthep", fn_krungthep },
    { { HTML_2_0 }, { HTML_UNDEF }, "Kuenstler Script", fn_kuenstler_script },
    { { HTML_2_0 }, { HTML_UNDEF }, "KufiStandard GK", fn_kufistandard_gk },
    { { HTML_2_0 }, { HTML_UNDEF }, "LastResort", fn_lastresort },
    { { HTML_2_0 }, { HTML_UNDEF }, "Leelawadee UI", fn_leelawadee_ui },
    { { HTML_2_0 }, { HTML_UNDEF }, "LiHei Pro", fn_lihei_pro },
    { { HTML_2_0 }, { HTML_UNDEF }, "LiSong Pro", fn_lisong_pro },
    { { HTML_2_0 }, { HTML_UNDEF }, "Lucida Console", fn_lucida_console },
    { { HTML_2_0 }, { HTML_UNDEF }, "Lucida Sans", fn_lucida_sans },
    { { HTML_2_0 }, { HTML_UNDEF }, "Lucida Sans Unicode", fn_lucida_sans_unicode },
    { { HTML_2_0 }, { HTML_UNDEF }, "MS Gothic", fn_ms_gothic },
    { { HTML_2_0 }, { HTML_UNDEF }, "MV Boli", fn_mv_boli },
    { { HTML_2_0 }, { HTML_UNDEF }, "Malgun Gothic", fn_malgun_gothic },
    { { HTML_2_0 }, { HTML_UNDEF }, "Marker Felt", fn_marker_felt },
    { { HTML_2_0 }, { HTML_UNDEF }, "Marlett", fn_marlett },
    { { HTML_2_0 }, { HTML_UNDEF }, "Menlo", fn_menlo },
    { { HTML_2_0 }, { HTML_UNDEF }, "Microsoft Himalaya", fn_microsoft_himalaya },
    { { HTML_2_0 }, { HTML_UNDEF }, "Microsoft JhengHei", fn_microsoft_jhenghei },
    { { HTML_2_0 }, { HTML_UNDEF }, "Microsoft New Tai Lue", fn_microsoft_new_tai_lue },
    { { HTML_2_0 }, { HTML_UNDEF }, "Microsoft PhagsPa", fn_microsoft_phagspa },
    { { HTML_2_0 }, { HTML_UNDEF }, "Microsoft Sans Serif", fn_microsoft_sans_serif },
    { { HTML_2_0 }, { HTML_UNDEF }, "Microsoft Tai Le", fn_microsoft_tai_le },
    { { HTML_2_0 }, { HTML_UNDEF }, "Microsoft YaHei", fn_microsoft_yahei },
    { { HTML_2_0 }, { HTML_UNDEF }, "Microsoft Yi Baiti", fn_microsoft_yi_baiti },
    { { HTML_2_0 }, { HTML_UNDEF }, "MingLiU-ExtB", fn_mingliu_extb },
    { { HTML_CSS }, { HTML_UNDEF }, "Minion Web", fn_minion_web },
    { { HTML_2_0 }, { HTML_UNDEF }, "Monaco", fn_monaco },
    { { HTML_2_0 }, { HTML_UNDEF }, "Monaco CY", fn_monaco_cy },
    { { HTML_2_0 }, { HTML_UNDEF }, "Mongolian Baiti", fn_mongolian_baiti },
    { { HTML_CSS }, { HTML_UNDEF }, "Monotype.com", fn_monotype_com },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-fixed", fn_moz_fixed },
    { { HTML_2_0 }, { HTML_UNDEF }, "Mshtakan", fn_mshtakan },
    { { HTML_2_0 }, { HTML_UNDEF }, "Myanmar Text", fn_myanmar_text },
    { { HTML_CSS }, { HTML_UNDEF }, "Myriad Web", fn_myriad_web },
    { { HTML_2_0 }, { HTML_UNDEF }, "NISC GB18030", fn_nisc_gb18030 },
    { { HTML_2_0 }, { HTML_UNDEF }, "Nadeem", fn_nadeem },
    { { HTML_2_0 }, { HTML_UNDEF }, "New Peninim", fn_new_peninim },
    { { HTML_2_0 }, { HTML_UNDEF }, "New York", fn_new_york },
    { { HTML_2_0 }, { HTML_UNDEF }, "Nirmala UI", fn_nirmala_ui },
    { { HTML_2_0 }, { HTML_UNDEF }, "Noto", fn_noto },
    { { HTML_2_0 }, { HTML_UNDEF }, "Optima", fn_optima },
    { { HTML_2_0 }, { HTML_UNDEF }, "Osaka", fn_osaka },
    { { HTML_2_0 }, { HTML_UNDEF }, "PC Myungjo", fn_pc_myungjo },
    { { HTML_2_0 }, { HTML_UNDEF }, "Palatino", fn_palatino },
    { { HTML_2_0 }, { HTML_UNDEF }, "Palatino Linotype", fn_palatino_linotype },
    { { HTML_2_0 }, { HTML_UNDEF }, "Papyrus", fn_papyrus },
    { { HTML_2_0 }, { HTML_UNDEF }, "Pilgiche", fn_pilgiche },
    { { HTML_2_0 }, { HTML_UNDEF }, "Plantagenet Cherokee", fn_plantagenet_cherokee },
    { { HTML_2_0 }, { HTML_UNDEF }, "Raanana", fn_raanana },
    { { HTML_2_0 }, { HTML_UNDEF }, "Roboto", fn_roboto },
    { { HTML_2_0 }, { HTML_UNDEF }, "ST FangSong", fn_st_fangsong },
    { { HTML_2_0 }, { HTML_UNDEF }, "ST FangSong 2", fn_st_fangsong_2 },
    { { HTML_2_0 }, { HTML_UNDEF }, "ST Heiti", fn_st_heiti },
    { { HTML_2_0 }, { HTML_UNDEF }, "ST Kaiti", fn_st_kaiti },
    { { HTML_2_0 }, { HTML_UNDEF }, "ST Song", fn_st_song },
    { { HTML_2_0 }, { HTML_UNDEF }, "Sand", fn_sand },
    { { HTML_2_0 }, { HTML_UNDEF }, "Sathu", fn_sathu },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe Fluent Icons", fn_segoe_fluent_icons },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe MDL2 Assets", fn_segoe_mdl2_assets },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe Print", fn_segoe_print },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe Script", fn_segoe_script },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe UI", fn_segoe_ui },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe UI Emoji", fn_segoe_ui_emoji },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe UI Historic", fn_segoe_ui_historic },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe UI Symbol", fn_segoe_ui_symbol },
    { { HTML_2_0 }, { HTML_UNDEF }, "Segoe UI Variable", fn_segoe_ui_variable },
    { { HTML_2_0 }, { HTML_UNDEF }, "Seoul", fn_seoul },
    { { HTML_2_0 }, { HTML_UNDEF }, "Shin Myungjo Neue", fn_shin_myungjo_neue },
    { { HTML_2_0 }, { HTML_UNDEF }, "Silom", fn_silom },
    { { HTML_2_0 }, { HTML_UNDEF }, "SimSun", fn_simsun },
    { { HTML_2_0 }, { HTML_UNDEF }, "Sitka", fn_sitka },
    { { HTML_2_0 }, { HTML_UNDEF }, "Skia", fn_skia },
    { { HTML_2_0 }, { HTML_UNDEF }, "Snell Roundhand", fn_snell_roundhand },
    { { HTML_2_0 }, { HTML_UNDEF }, "Sylfaen", fn_sylfaen },
    { { HTML_2_0 }, { HTML_UNDEF }, "Symbol", fn_symbol },
    { { HTML_CSS }, { HTML_UNDEF }, "Syntax", fn_syntax },
    { { HTML_2_0 }, { HTML_UNDEF }, "Tae Graphic", fn_tae_graphic },
    { { HTML_2_0 }, { HTML_UNDEF }, "Tahoma", fn_tahoma },
    { { HTML_2_0 }, { HTML_UNDEF }, "Taipei", fn_taipei },
    { { HTML_2_0 }, { HTML_UNDEF }, "Techno", fn_techno },
    { { HTML_2_0 }, { HTML_UNDEF }, "Textile", fn_textile },
    { { HTML_2_0 }, { HTML_UNDEF }, "Thonburi", fn_thonburi },
    { { HTML_2_0 }, { HTML_UNDEF }, "Times", fn_times },
    { { HTML_2_0 }, { HTML_UNDEF }, "Times CY", fn_times_cy },
    { { HTML_2_0 }, { HTML_UNDEF }, "Times New Roman", fn_times_new_roman },
    { { HTML_2_0 }, { HTML_UNDEF }, "Trebuchet MS", fn_trebuchet_ms },
    { { HTML_CSS }, { HTML_UNDEF }, "Utopia", fn_utopia },
    { { HTML_2_0 }, { HTML_UNDEF }, "Verdana", fn_verdana },
    { { HTML_2_0 }, { HTML_UNDEF }, "Webdings", fn_webdings },
    { { HTML_2_0 }, { HTML_UNDEF }, "Wingdings", fn_wingdings },
    { { HTML_2_0 }, { HTML_UNDEF }, "Yu Gothic", fn_yu_gothic },
    { { HTML_2_0 }, { HTML_UNDEF }, "Zapf Chancery", fn_zapf_chancery },
    { { HTML_2_0 }, { HTML_UNDEF }, "Zapf Dingbats", fn_zapf_dingbats },
    { { HTML_2_0 }, { HTML_UNDEF }, "Zapfino", fn_zapfino } };

struct symbol_entry < html_version, e_font_variant_2 > font_variant_2_symbol_table [] =
{   { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "none", fv2_none },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1) }, { HTML_UNDEF }, "common", fv2_common },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "common-ligatures", fv2_common },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1) }, { HTML_UNDEF }, "no-common", fv2_no_common },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "no-common-ligatures", fv2_no_common },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (2), H2_CSS_FONT_34 }, { HTML_UNDEF }, "discretionary-ligatures", fv2_discretionary },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (2), H2_CSS_FONT_34 }, { HTML_UNDEF }, "no-discretionary-ligatures", fv2_no_discretionary },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (3), H2_CSS_FONT_34 }, { HTML_UNDEF }, "historical-ligatures", fv2_historical },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (3), H2_CSS_FONT_34 }, { HTML_UNDEF }, "no-historical-ligatures", fv2_no_historical },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (4), H2_CSS_FONT_34 }, { HTML_UNDEF }, "contextual", fv2_contextual },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (4) }, { HTML_UNDEF }, "contextual-ligatures", fv2_contextual },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (4), H2_CSS_FONT_34 }, { HTML_UNDEF }, "no-contextual", fv2_no_contextual },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (4) }, { HTML_UNDEF }, "no-contextual-ligatures", fv2_no_contextual },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (5), H2_CSS_FONT_34 }, { HTML_UNDEF }, "jis78", fv2_jis78 },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (5), H2_CSS_FONT_34 }, { HTML_UNDEF }, "jis83", fv2_jis83 },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (5), H2_CSS_FONT_34 }, { HTML_UNDEF }, "jis90", fv2_jis90 },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (5), H2_CSS_FONT_34 }, { HTML_UNDEF }, "jis04", fv2_jis04 },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (5), H2_CSS_FONT_34 }, { HTML_UNDEF }, "simplified", fv2_simplified },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (5), H2_CSS_FONT_34 }, { HTML_UNDEF }, "traditional", fv2_traditional },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (6), H2_CSS_FONT_34 }, { HTML_UNDEF }, "full-width", fv2_full_width },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (6), H2_CSS_FONT_34 }, { HTML_UNDEF }, "proportional-width", fv2_proportional_width },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (7), H2_CSS_FONT_34 }, { HTML_UNDEF }, "lining-nums", fv2_lining_nums },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (7), H2_CSS_FONT_34 }, { HTML_UNDEF }, "oldstyle-nums", fv2_oldstyle_nums },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (8), H2_CSS_FONT_34 }, { HTML_UNDEF }, "proportional-nums", fv2_proportional_nums },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (8), H2_CSS_FONT_34 }, { HTML_UNDEF }, "tabular-nums", fv2_tabular_nums },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (9), H2_CSS_FONT_34 }, { HTML_UNDEF }, "diagonal-fractions", fv2_diagonal_fractions },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (9), H2_CSS_FONT_34 }, { HTML_UNDEF }, "stacked-fractions", fv2_stacked_fractions },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (10), H2_CSS_FONT_34 }, { HTML_UNDEF }, "normal", fv2_normal },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (10), H2_CSS_FONT_34 }, { HTML_UNDEF }, "small-caps", fv2_small_caps },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (10), H2_CSS_FONT_34 }, { HTML_UNDEF }, "all-small-caps", fv2_all_small_caps },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (10), H2_CSS_FONT_34 }, { HTML_UNDEF }, "petite-caps", fv2_petite_caps },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (10), H2_CSS_FONT_34 }, { HTML_UNDEF }, "all-petite-caps", fv2_all_petite_caps },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (10), H2_CSS_FONT_34 }, { HTML_UNDEF }, "unicase", fv2_unicase },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (10), H2_CSS_FONT_34 }, { HTML_UNDEF }, "titling-caps", fv2_titling_caps },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (11), H2_CSS_FONT_34 }, { HTML_UNDEF }, "sub", fv2_sub },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (11), H2_CSS_FONT_34 }, { HTML_UNDEF }, "super", fv2_super },
    { { HTML_SVG20, 0, HE_COMBINES, H2_CSS_FONT_34 }, { HTML_UNDEF }, "ordinal", fv2_ordinal },
    { { HTML_SVG20, 0, HE_COMBINES, H2_CSS_FONT_34 }, { HTML_UNDEF }, "slashed-zero", fv2_slashed_zero },
    { { HTML_SVG20, 0, HE_COMBINES, H2_CSS_FONT_34 }, { HTML_UNDEF }, "ruby", fv2_ruby } };

struct symbol_entry < html_version, e_font_variant_caps > font_variant_caps_symbol_table [] =
{   { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "normal", fvc_normal },
    { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "small-caps", fvc_small_caps },
    { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "all-small-caps", fvc_all_small_caps },
    { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "petite-caps", fvc_petite_caps },
    { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "all-petite-caps", fvc_all_petite_caps },
    { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "unicase", fvc_unicase },
    { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "titling-caps", fvc_titling_caps } };

struct symbol_entry < html_version, e_font_variant_east_asian > font_variant_east_asian_symbol_table [] =
{   { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "normal", fvea_normal },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "jis78", fvea_jis78 },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "jis83", fvea_jis83 },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "jis90", fvea_jis90 },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "jis04", fvea_jis04 },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "simplified", fvea_simplified },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "traditional", fvea_traditional },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (2), H2_CSS_FONT_34 }, { HTML_UNDEF }, "full-width", fvea_full_width },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (2), H2_CSS_FONT_34 }, { HTML_UNDEF }, "proportional-width", fvea_proportional_width },
    { { HTML_SVG20, 0, HE_COMBINES, H2_CSS_FONT_34 }, { HTML_UNDEF }, "ruby", fvea_ruby } };

struct symbol_entry < html_version, e_font_variant_ligature > font_variant_ligature_symbol_table [] =
{   { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "normal", fvl_normal },
    { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "none", fvl_none },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1) }, { HTML_UNDEF }, "common", fvl_common },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "common-ligatures", fvl_common },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1) }, { HTML_UNDEF }, "no-common", fvl_no_common },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "no-common-ligatures", fvl_no_common },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (2), H2_CSS_FONT_34 }, { HTML_UNDEF }, "discretionary-ligatures", fvl_discretionary },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (2), H2_CSS_FONT_34 }, { HTML_UNDEF }, "no-discretionary-ligatures", fvl_no_discretionary },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (3), H2_CSS_FONT_34 }, { HTML_UNDEF }, "historical-ligatures", fvl_historical },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (3), H2_CSS_FONT_34 }, { HTML_UNDEF }, "no-historical-ligatures", fvl_no_historical },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (4), H2_CSS_FONT_34 }, { HTML_UNDEF }, "contextual", fvl_contextual },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (4) }, { HTML_UNDEF }, "contextual-ligatures", fvl_contextual },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (4), H2_CSS_FONT_34 }, { HTML_UNDEF }, "no-contextual", fvl_no_contextual },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (4) }, { HTML_UNDEF }, "no-contextual-ligatures", fvl_no_contextual } };

struct symbol_entry < html_version, e_font_variant_numeric > font_variant_numeric_symbol_table [] =
{   { { HTML_SVG20, 0, 0, H2_CSS_FONT_34 }, { HTML_UNDEF }, "normal", fvn_normal },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "lining-nums", fvn_lining_nums },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (1), H2_CSS_FONT_34 }, { HTML_UNDEF }, "oldstyle-nums", fvn_oldstyle_nums },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (2), H2_CSS_FONT_34 }, { HTML_UNDEF }, "proportional-nums", fvn_proportional_nums },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (2), H2_CSS_FONT_34 }, { HTML_UNDEF }, "tabular-nums", fvn_tabular_nums },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (3), H2_CSS_FONT_34 }, { HTML_UNDEF }, "diagonal-fractions", fvn_diagonal_fractions },
    { { HTML_SVG20, 0, HE_COMBINES | HE_GROUP (3), H2_CSS_FONT_34 }, { HTML_UNDEF }, "stacked-fractions", fvn_stacked_fractions },
    { { HTML_SVG20, 0, HE_COMBINES, H2_CSS_FONT_34 }, { HTML_UNDEF }, "ordinal", fvn_ordinal },
    { { HTML_SVG20, 0, HE_COMBINES, H2_CSS_FONT_34 }, { HTML_UNDEF }, "slashed-zero", fvn_slashed_zero } };

struct symbol_entry < html_version, e_formaturi > formaturi_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/JSON-LD", furi_json_ld },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/N3", furi_n3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/N-Triples", furi_n_triples },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/N-Quads", furi_n_quads },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/LD_Patch", furi_ldpatch },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/microdata", furi_microdata },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/OWL_XML", furi_owlxmlserialization },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/OWL_Functional", furi_owlfunctionalsyntax },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/OWL_Manchester", furi_owlmanchestersyntax },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/POWDER", furi_powder },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/POWDER-S", furi_powder_s },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/PROV-N", furi_prov_n },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/PROV-XML", furi_prov_xml },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/RDFa", furi_rdfa },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/RDF_JSON", furi_rdf_json },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/RDF_XML", furi_rdf_xml },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/RIF_XML", furi_rifxmlsyntax },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/SPARQL_Results_XML", furi_sparqlresultsinxml },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/SPARQL_Results_JSON", furi_sparqlresultsinjson },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/SPARQL_Results_CSV", furi_sparqlresultsincsv },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/SPARQL_Results_TSV", furi_sparqlresultsintsv },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/Turtle", furi_turtle },
    { { XHTML_1_0 }, { HTML_UNDEF }, "http://www.w3.org/ns/formats/TriG", furi_trig } };

struct symbol_entry < html_version, e_halign > halign_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "left", al_left },
    { { HTML_2_0 }, { HTML_UNDEF }, "center", al_center },
    { { HTML_2_0 }, { HTML_UNDEF }, "right", al_right },
    { { HTML_2_0 }, { HTML_UNDEF }, "justify", al_justify },
    { { HTML_2_0 }, { HTML_UNDEF }, "char", al_char } };

struct symbol_entry < html_version, e_hline > hline_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "by", hl_by },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "center", hl_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "left", hl_left },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "right", hl_right },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "to", hl_to },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "x-end", hl_xend },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "x-start", hl_xstart } };

struct symbol_entry < html_version, e_icalfreq > icalfreq_symbol_table [] =
{   { { HTML_RDF10 }, { HTML_UNDEF }, "secondly", if_sec },
    { { HTML_RDF10 }, { HTML_UNDEF }, "minutely", ical_min }, // not that it means minutely!!
    { { HTML_RDF10 }, { HTML_UNDEF }, "hourly", ical_hour },
    { { HTML_RDF10 }, { HTML_UNDEF }, "daily", ical_day },
    { { HTML_RDF10 }, { HTML_UNDEF }, "weekly", ical_week },
    { { HTML_RDF10 }, { HTML_UNDEF }, "monthly", ical_month },
    { { HTML_RDF10 }, { HTML_UNDEF }, "yearly", ical_year } };

struct symbol_entry < html_version, e_icc > icc_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS/GRACoL TR006 2007", icc_CGATS_GRACoL_TR006_2007 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS/SNAP TR002 2007", icc_CGATS_SNAP_TR002_2007 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS/SWOP TR003 2007", icc_CGATS_SWOP_TR003_2007 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS/SWOP TR005 2007", icc_CGATS_SWOP_TR005_2007 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS21-2-CRPC1", icc_CGATS21_2_CRPC1 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS21-2-CRPC2", icc_CGATS21_2_CRPC2 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS21-2-CRPC3", icc_CGATS21_2_CRPC3 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS21-2-CRPC4", icc_CGATS21_2_CRPC4 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS21-2-CRPC5", icc_CGATS21_2_CRPC5 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS21-2-CRPC6", icc_CGATS21_2_CRPC6 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "CGATS21-2-CRPC7", icc_CGATS21_2_CRPC7 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "FOGRA39", icc_FOGRA39 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "FOGRA40", icc_FOGRA40 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "FOGRA47", icc_FOGRA47 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "FOGRA51", icc_FOGRA51 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "FOGRA52", icc_FOGRA52 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "FOGRA54", icc_FOGRA54 },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "Japan Color 2011", icc_Japan_Color_2011 } };

struct symbol_entry < html_version, e_iiu > iiu_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_CASCADE_56 }, { HTML_UNDEF }, "if", iiu_if, ns_default, CF_IF },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", iiu_inherit },
    { { HTML_CSS }, { HTML_UNDEF }, "initial", iiu_initial },
    { { HTML_CSS }, { HTML_UNDEF }, "-moz-initial", iiu_moz_initial },
    { { HTML_CSS }, { HTML_UNDEF }, "revert", iiu_revert },
    { { HTML_CSS }, { HTML_UNDEF }, "revert-layer", iiu_revert_layer },
    { { HTML_CSS, 0, 0, H2_CSS_CASCADE_56 }, { HTML_UNDEF }, "revert-rule", iiu_revert_rule },
    { { HTML_CSS }, { HTML_UNDEF }, "unset", iiu_unset },
    { { HTML_CSS }, { HTML_UNDEF }, "(@function)", iiu_fn } };

struct symbol_entry < html_version, e_image_rendering > image_rendering_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "auto", ir_auto },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "crisp-edges", ir_crisp_edges },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "high-quality", ir_high_quality },
    { { HTML_CSS, 0, HE_BESPOKE | HE_MOZILLA }, { HTML_UNDEF }, "-moz-crisp-edges", ir_moz_crisp_edges },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "optimizeSpeed", ir_optimisespeed },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "optimizeQuality", ir_optimisequality },
    { { HTML_SVG10, 0, HE_SVG_1, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "inherit", ir_inherit },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "pixelated", ir_pixelated },
    { { HTML_CSS, 0, 0, 0, H3_CSS_IMAGE }, { HTML_UNDEF }, "smooth", ir_smooth } };

struct symbol_entry < html_version, e_indentalign > indentalign_symbol_table [] =
{   { { HTML_5_2 }, { HTML_UNDEF }, "left", ia_left },
    { { HTML_5_2 }, { HTML_UNDEF }, "center", ia_centre },
    { { HTML_5_2 }, { HTML_UNDEF }, "right", ia_right },
    { { HTML_5_2 }, { HTML_UNDEF }, "auto", ia_auto },
    { { HTML_5_2 }, { HTML_UNDEF }, "id", ia_id } };

struct symbol_entry < html_version, e_inky > inky_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "sourcegraphic", ink_sourcegraphic },
    { { HTML_2_0 }, { HTML_UNDEF }, "sourcealpha", ink_sourcealpha },
    { { HTML_2_0 }, { HTML_UNDEF }, "backgroundimage", ink_backgroundimage },
    { { HTML_2_0 }, { HTML_UNDEF }, "backgroundalpha", ink_backgroundalpha },
    { { HTML_2_0 }, { HTML_UNDEF }, "fillpaint", ink_fillpaint },
    { { HTML_2_0 }, { HTML_UNDEF }, "strokepaint", ink_strokepaint } };

struct symbol_entry < html_version, e_inputmode > inputmode_symbol_table [] =
{   { { HTML_JAN18 }, { HTML_UNDEF }, "decimal", im_decimal },
    { { HTML_JAN13, HV_NOT52 }, { HTML_UNDEF }, "email", im_email },
    { { HTML_JAN13, HV_NOT52 }, { HTML_DEC17 }, "full-width-latin", im_fullwidthlatin },
    { { HTML_JAN13, HV_NOT52 }, { HTML_DEC17 }, "katakana", im_katakana },
    { { HTML_JAN13, HV_NOT52 }, { HTML_DEC17 }, "kana", im_kana },
    { { HTML_JAN15, HV_NOT52 }, { HTML_DEC17 }, "kana-name", im_kananame },
    { { HTML_JAN13, HV_NOT52 }, { HTML_DEC17 }, "latin", im_latin },
    { { HTML_JAN13, HV_NOT52 }, { HTML_DEC17 }, "latin-name", im_latinname },
    { { HTML_JAN13, HV_NOT52 }, { HTML_DEC17 }, "latin-prose", im_latinprose },
    { { HTML_JAN18 }, { HTML_UNDEF }, "none", im_none },
    { { HTML_JAN13 }, { HTML_UNDEF }, "numeric", im_numeric  },
    { { HTML_JAN18 }, { HTML_UNDEF }, "search", im_search },
    { { HTML_JAN13 }, { HTML_UNDEF }, "tel", im_tel },
    { { HTML_JAN18 }, { HTML_UNDEF }, "text", im_text },
    { { HTML_JAN13 }, { HTML_JUL25 }, "verbatim", im_verbatim },
    { { HTML_JAN13 }, { HTML_UNDEF }, "url", im_url } };

struct symbol_entry < html_version, e_inputplus > inputplus_symbol_table [] =
{   { { HTML_PLUS }, { HTML_PLUS }, "audio", ip_audio },
    { { HTML_PLUS }, { HTML_PLUS }, "checkbox", ip_checkbox },
    { { HTML_PLUS }, { HTML_PLUS }, "date", ip_date },
    { { HTML_PLUS }, { HTML_PLUS }, "float", ip_float },
    { { HTML_PLUS }, { HTML_PLUS }, "image", ip_image },
    { { HTML_PLUS }, { HTML_PLUS }, "int", ip_int },
    { { HTML_PLUS }, { HTML_PLUS }, "radio", ip_radio },
    { { HTML_PLUS }, { HTML_PLUS }, "range", ip_range },
    { { HTML_PLUS }, { HTML_PLUS }, "reset", ip_reset },
    { { HTML_PLUS }, { HTML_PLUS }, "scribble", ip_scribble },
    { { HTML_PLUS }, { HTML_PLUS }, "submit", ip_submit },
    { { HTML_PLUS }, { HTML_PLUS }, "text", ip_text },
    { { HTML_PLUS }, { HTML_PLUS }, "url", ip_url } };

struct symbol_entry < html_version, e_inputtype > inputtype_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "checkbox", it_checkbox },
    { { HTML_2_0 }, { HTML_UNDEF }, "file", it_file },
    { { HTML_2_0 }, { HTML_UNDEF }, "hidden", it_hidden },
    { { HTML_2_0 }, { HTML_UNDEF }, "image", it_image },
    { { HTML_2_0 }, { HTML_UNDEF }, "password", it_password },
    { { HTML_2_0 }, { HTML_UNDEF }, "radio", it_radio },
    { { HTML_2_0 }, { HTML_UNDEF }, "reset", it_reset },
    { { HTML_2_0 }, { HTML_UNDEF }, "submit", it_submit },
    { { HTML_2_0 }, { HTML_UNDEF }, "text", it_text } };

struct symbol_entry < html_version, e_inputtype3 > inputtype3_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "checkbox", i3_checkbox },
    { { HTML_2_0, HV_RFC_1867 }, { HTML_UNDEF }, "file", i3_file },
    { { HTML_2_0 }, { HTML_UNDEF }, "hidden", i3_hidden },
    { { HTML_2_0 }, { HTML_UNDEF }, "image", i3_image },
    { { HTML_2_0 }, { HTML_UNDEF }, "password", i3_password },
    { { HTML_2_0 }, { HTML_UNDEF }, "radio", i3_radio },
    { { HTML_3_0 }, { HTML_3_0 }, "range", i3_range },
    { { HTML_2_0 }, { HTML_UNDEF }, "reset", i3_reset },
    { { HTML_3_0 }, { HTML_3_0 }, "scribble", i3_scribble },
    { { HTML_2_0 }, { HTML_UNDEF }, "submit", i3_submit },
    { { HTML_2_0 }, { HTML_UNDEF }, "text", i3_text } };

struct symbol_entry < html_version, e_inputtype32 > inputtype32_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "checkbox", i2_checkbox },
    { { HTML_2_0 }, { HTML_UNDEF }, "file", i2_file },
    { { HTML_2_0 }, { HTML_UNDEF }, "hidden", i2_hidden },
    { { HTML_2_0 }, { HTML_UNDEF }, "image", i2_image },
    { { HTML_2_0 }, { HTML_UNDEF }, "password", i2_password },
    { { HTML_2_0 }, { HTML_UNDEF }, "radio", i2_radio },
    { { HTML_2_0 }, { HTML_UNDEF }, "reset", i2_reset },
    { { HTML_2_0 }, { HTML_UNDEF }, "submit", i2_submit },
    { { HTML_2_0 }, { HTML_UNDEF }, "text", i2_text } };

struct symbol_entry < html_version, e_inputtype4 > inputtype4_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "button", i4_button },
    { { HTML_2_0 }, { HTML_UNDEF }, "checkbox", i4_checkbox },
    { { HTML_2_0 }, { HTML_UNDEF }, "file", i4_file },
    { { HTML_2_0 }, { HTML_UNDEF }, "hidden", i4_hidden },
    { { HTML_2_0 }, { HTML_UNDEF }, "image", i4_image },
    { { HTML_2_0 }, { HTML_UNDEF }, "password", i4_password },
    { { HTML_2_0 }, { HTML_UNDEF }, "radio", i4_radio },
    { { HTML_2_0 }, { HTML_UNDEF }, "reset", i4_reset },
    { { HTML_2_0 }, { HTML_UNDEF }, "submit", i4_submit },
    { { HTML_2_0 }, { HTML_UNDEF }, "text", i4_text } };

struct symbol_entry < html_version, e_inputtype5 > inputtype5_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "button", i5_button },
    { { HTML_2_0 }, { HTML_UNDEF }, "checkbox", i5_checkbox },
    { { HTML_JAN05 }, { HTML_UNDEF }, "color", i5_colour },
    { { HTML_JAN05 }, { HTML_UNDEF }, "date", i5_date },
    { { HTML_JAN05, HV_NOT50 }, { HTML_UNDEF }, "datetime", i5_datetime },
    { { HTML_JAN05, HV_NOT50 }, { HTML_UNDEF }, "datetime-local", i5_datetime_local },
    { { HTML_JAN05 }, { HTML_UNDEF }, "email", i5_email },
    { { 2, 1 }, { HTML_UNDEF }, "file", i5_file },
    { { HTML_2_0 }, { HTML_UNDEF }, "hidden", i5_hidden },
    { { HTML_2_0 }, { HTML_UNDEF }, "image", i5_image },
    { { HTML_JAN05, HV_NOT50 }, { HTML_UNDEF }, "month", i5_month },
    { { HTML_JAN05 }, { HTML_UNDEF }, "number", i5_number },
    { { HTML_2_0 }, { HTML_UNDEF }, "password", i5_password },
    { { HTML_2_0 }, { HTML_UNDEF }, "radio", i5_radio },
    { { HTML_2_0 }, { HTML_UNDEF }, "reset", i5_reset },
    { { HTML_3_0 }, { HTML_UNDEF }, "range", i5_range },
    { { HTML_JAN05 }, { HTML_UNDEF }, "search", i5_search },
    { { HTML_2_0 }, { HTML_UNDEF }, "submit", i5_submit },
    { { HTML_JAN05 }, { HTML_UNDEF }, "tel", i5_tel },
    { { HTML_2_0 }, { HTML_UNDEF }, "text", i5_text },
    { { HTML_JAN05 }, { HTML_UNDEF }, "time", i5_time },
    { { HTML_JAN05 }, { HTML_UNDEF }, "url", i5_url },
    { { HTML_JAN05, HV_NOT50 }, { HTML_UNDEF }, "week", i5_week } };

struct symbol_entry < html_version, e_jtoken > jtoken_symbol_table [] =
{   { { HTML_JAN14 }, { HTML_UNDEF }, "@base", jt_base },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@container", jt_container },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@context", jt_context },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@direction", jt_direction },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@graph", jt_graph },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@id", jt_id },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@import", jt_import },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@included", jt_included },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@index", jt_index },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@json", jt_json },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@language", jt_language },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@list", jt_list },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@nest", jt_nest },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@none", jt_none },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@prefix", jt_prefix },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@propagate", jt_propagate },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@protected", jt_protected },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@reverse", jt_reverse },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@set", jt_set },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@type", jt_type },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@value", jt_value },
    { { HTML_JUL20 }, { HTML_UNDEF }, "@version", jt_version },
    { { HTML_JAN14 }, { HTML_UNDEF }, "@vocab", jt_vocab } };

struct symbol_entry < html_version, e_keycode > keycode_symbol_table [] =
{   { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AVRInput", ky_avrinput },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AVRPower", ky_avrpower },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Accept", ky_accept },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Again", ky_again },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AllCandidates", ky_allcandidates },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Alphanumeric", ky_alphanumeric },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Alt", ky_alt, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AltGraph", ky_altgraph, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AppSwitch", ky_appswitch },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ArrowDown", ky_arrowdown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ArrowLeft", ky_arrowleft },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ArrowRight", ky_arrowright },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ArrowUp", ky_arrowup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Attn", ky_attn },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioBalanceLeft", ky_audiobalanceleft },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioBalanceRight", ky_audiobalanceright },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioBassBoostDown", ky_audiobassboostdown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioBassBoostToggle", ky_audiobassboosttoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioBassBoostUp", ky_audiobassboostup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioFaderFront", ky_audiofaderfront },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioFaderRear", ky_audiofaderrear },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioSurroundModeNext", ky_audiosurroundmodenext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioTrebleDown", ky_audiotrebledown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioTrebleUp", ky_audiotrebleup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioVolumeDown", ky_audiovolumedown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioVolumeMute", ky_audiovolumemute },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "AudioVolumeUp", ky_audiovolumeup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Backspace", ky_backspace },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrightnessDown", ky_brightnessdown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrightnessUp", ky_brightnessup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrowserBack", ky_browserback },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrowserFavorites", ky_browserfavorites },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrowserForward", ky_browserforward },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrowserHome", ky_browserhome },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrowserRefresh", ky_browserrefresh },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrowserSearch", ky_browsersearch },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "BrowserStop", ky_browserstop },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Call", ky_call },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Camera", ky_camera },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "CameraFocus", ky_camerafocus },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Cancel", ky_cancel },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "CapsLock", ky_capslock, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ChannelDown", ky_channeldown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ChannelUp", ky_channelup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Clear", ky_clear },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Close", ky_close },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ClosedCaptionToggle", ky_closedcaptiontoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "CodeInput", ky_codeinput },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ColorF0Red", ky_colourf0red },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ColorF1Green", ky_colourf1green },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ColorF2Yellow", ky_colourf2yellow },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ColorF3Blue", ky_colourf3blue },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ColorF4Grey", ky_colourf4grey },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ColorF5Brown", ky_colourf5brown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Compose", ky_compose },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ContextMenu", ky_contextmenu },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Control", ky_control, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Convert", ky_convert },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Copy", ky_copy },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "CrSel", ky_crsel },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Cut", ky_cut },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "DVR", ky_dvr },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Dead", ky_dead },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Delete", ky_delete },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Dimmer", ky_dimmer },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "DisplaySwap", ky_displayswap },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Eisu", ky_eisu },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Eject", ky_eject },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "End", ky_end },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "EndCall", ky_endcall },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Enter", ky_enter },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "EraseEof", ky_eraseeof },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Escape", ky_escape },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ExSel", ky_exsel },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Execute", ky_execute },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Exit", ky_exit },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F1", ky_f1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F10", ky_f10 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F11", ky_f11 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F12", ky_f12 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F2", ky_f2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F3", ky_f3 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F4", ky_f4 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F5", ky_f5 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F6", ky_f6 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F7", ky_f7 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F8", ky_f8 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "F9", ky_f9 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteClear0", ky_favoriteclear0 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteClear1", ky_favoriteclear1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteClear2", ky_favoriteclear2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteClear3", ky_favoriteclear3 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteRecall0", ky_favoriterecall0 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteRecall1", ky_favoriterecall1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteRecall2", ky_favoriterecall2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteRecall3", ky_favoriterecall3 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteStore0", ky_favoritestore0 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteStore1", ky_favoritestore1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteStore2", ky_favoritestore2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FavoriteStore3", ky_favoritestore3 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FinalMode", ky_finalmode },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Find", ky_find },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Fn", ky_fn, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "FnLock", ky_fnlock, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "GoBack", ky_goback },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "GoHome", ky_gohome },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "GroupFirst", ky_groupfirst },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "GroupLast", ky_grouplast },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "GroupNext", ky_groupnext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "GroupPrevious", ky_groupprevious },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Guide", ky_guide },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "GuideNextDay", ky_guidenextday },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "GuidePreviousDay", ky_guidepreviousday },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "HangulMode", ky_hangulmode },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "HanjaMode", ky_hanjamode },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Hankaku", ky_hankaku },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "HeadsetHook", ky_headsethook },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Help", ky_help },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Hibernate", ky_hibernate },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Hiragana", ky_hiragana },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "HiraganaKatakana", ky_hiraganakatakana },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Home", ky_home },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Hyper", ky_hyper, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Info", ky_info },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Insert", ky_insert },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "InstantReplay", ky_instantreplay },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "JunjaMode", ky_junjamode },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "KanaMode", ky_kanamode },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "KanjiMode", ky_kanjimode },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Katakana", ky_katakana },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Key11", ky_key11 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Key12", ky_key12 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LastNumberRedial", ky_lastnumberredial },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchApplication1", ky_launchapplication1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchApplication2", ky_launchapplication2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchCalendar", ky_launchcalendar },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchContacts", ky_launchcontacts },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchMail", ky_launchmail },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchMediaPlayer", ky_launchmediaplayer },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchMusicPlayer", ky_launchmusicplayer },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchPhone", ky_launchphone },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchScreenSaver", ky_launchscreensaver },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchSpreadsheet", ky_launchspreadsheet },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchWebBrowser", ky_launchwebbrowser },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchWebCam", ky_launchwebcam },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LaunchWordProcessor", ky_launchwordprocessor },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Link", ky_link },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ListProgram", ky_listprogram },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LiveContent", ky_livecontent },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Lock", ky_lock },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "LogOff", ky_logoff },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MailForward", ky_mailforward },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MailReply", ky_mailreply },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MailSend", ky_mailsend },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MannerMode", ky_mannermode },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaApps", ky_mediaapps },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaAudioTrack", ky_mediaaudiotrack },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaClose", ky_mediaclose },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaFastForward", ky_mediafastforward },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaLast", ky_medialast },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaPause", ky_mediapause },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaPlay", ky_mediaplay },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaPlayPause", ky_mediaplaypause },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaRecord", ky_mediarecord },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaRewind", ky_mediarewind },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaSkipBackward", ky_mediaskipbackward },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaSkipForward", ky_mediaskipforward },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaStepBackward", ky_mediastepbackward },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaStepForward", ky_mediastepforward },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaStop", ky_mediastop },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaTopMenu", ky_mediatopmenu },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaTrackNext", ky_mediatracknext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MediaTrackPrevious", ky_mediatrackprevious },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Meta", ky_meta, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MicrophoneToggle", ky_microphonetoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MicrophoneVolumeDown", ky_microphonevolumedown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MicrophoneVolumeMute", ky_microphonevolumemute },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "MicrophoneVolumeUp", ky_microphonevolumeup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ModeChange", ky_modechange },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NavigateIn", ky_navigatein },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NavigateNext", ky_navigatenext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NavigateOut", ky_navigateout },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NavigatePrevious", ky_navigateprevious },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "New", ky_new },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NextCandidate", ky_nextcandidate },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NextFavoriteChannel", ky_nextfavoritechannel },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NextUserProfile", ky_nextuserprofile },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NonConvert", ky_nonconvert },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Notification", ky_notification },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "NumLock", ky_numlock, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "OnDemand", ky_ondemand },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Open", ky_open },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PageDown", ky_pagedown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PageUp", ky_pageup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Pairing", ky_pairing },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Paste", ky_paste },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Pause", ky_pause },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PinPDown", ky_pinpdown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PinPMove", ky_pinpmove },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PinPToggle", ky_pinptoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PinPUp", ky_pinpup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Play", ky_play },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PlaySpeedDown", ky_playspeeddown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PlaySpeedReset", ky_playspeedreset },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PlaySpeedUp", ky_playspeedup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Power", ky_power },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PowerOff", ky_poweroff },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PreviousCandidate", ky_previouscandidate },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Print", ky_print },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "PrintScreen", ky_printscreen },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Process", ky_process },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Props", ky_props },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "RandomToggle", ky_randomtoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "RcLowBattery", ky_rclowbattery },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "RecordSpeedNext", ky_recordspeednext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Redo", ky_redo },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "RfBypass", ky_rfbypass },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Romaji", ky_romaji },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "STBInput", ky_stbinput },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "STBPower", ky_stbpower },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Save", ky_save },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ScanChannelsToggle", ky_scanchannelstoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ScreenModeNext", ky_screenmodenext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ScrollLock", ky_scrolllock, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Select", ky_select },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Settings", ky_settings },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Shift", ky_shift, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "SingleCandidate", ky_singlecandidate },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Soft1", ky_soft1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Soft2", ky_soft2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Soft3", ky_soft3 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Soft4", ky_soft4 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "SpeechCorrectionList", ky_speechcorrectionlist },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "SpeechInputToggle", ky_speechinputtoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "SpellCheck", ky_spellcheck },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "SplitScreenToggle", ky_splitscreentoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Standby", ky_standby },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Subtitle", ky_subtitle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Super", ky_super, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Symbol", ky_symbol, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "SymbolLock", ky_symbollock, ns_default, KEY_MODIFIER },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TV", ky_tv },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TV3DMode", ky_tv3dmode },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVAntennaCable", ky_tvantennacable },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVAudioDescription", ky_tvaudiodescription },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVAudioDescriptionMixDown", ky_tvaudiodescriptionmixdown },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVAudioDescriptionMixUp", ky_tvaudiodescriptionmixup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVContentsMenu", ky_tvcontentsmenu },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVDataService", ky_tvdataservice },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInput", ky_tvinput },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputComponent1", ky_tvinputcomponent1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputComponent2", ky_tvinputcomponent2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputComposite1", ky_tvinputcomposite1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputComposite2", ky_tvinputcomposite2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputHDMI1", ky_tvinputhdmi1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputHDMI2", ky_tvinputhdmi2 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputHDMI3", ky_tvinputhdmi3 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputHDMI4", ky_tvinputhdmi4 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVInputVGA1", ky_tvinputvga1 },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVMediaContext", ky_tvmediacontext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVNetwork", ky_tvnetwork },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVNumberEntry", ky_tvnumberentry },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVPower", ky_tvpower },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVRadioService", ky_tvradioservice },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVSatellite", ky_tvsatellite },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVSatelliteBS", ky_tvsatellitebs },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVSatelliteCS", ky_tvsatellitecs },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVSatelliteToggle", ky_tvsatellitetoggle },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVTerrestrialAnalog", ky_tvterrestrialanalog },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVTerrestrialDigital", ky_tvterrestrialdigital },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "TVTimer", ky_tvtimer },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Tab", ky_tab },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Teletext", ky_teletext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Undo", ky_undo },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Unidentified", ky_unidentified },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "VideoModeNext", ky_videomodenext },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "VoiceDial", ky_voicedial },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "WakeUp", ky_wakeup },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Wink", ky_wink },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "Zenkaku", ky_zenkaku },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ZenkakuHankaku", ky_zenkakuhankaku },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ZoomIn", ky_zoomin },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ZoomOut", ky_zoomout },
    { { HTML_ARIA_1_1 }, { HTML_UNDEF }, "ZoomToggle", ky_zoomtoggle } };

struct symbol_entry < html_version, e_kind > kind_symbol_table [] =
{   { { HTML_JUL10 }, { HTML_UNDEF }, "subtitles", k_subtitles },
    { { HTML_JUL10 }, { HTML_UNDEF }, "captions", k_captions },
    { { HTML_JUL10 }, { HTML_UNDEF }, "descriptions", k_descriptions },
    { { HTML_JUL10 }, { HTML_UNDEF }, "chapters", k_chapters },
    { { HTML_JUL10 }, { HTML_UNDEF }, "metadata", k_metadata } };

struct symbol_entry < html_version, e_length_absolute > length_absolute_symbol_table [] =
{   { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "apc", l_apc },
    { { HTML_4_0, 0, 0, H2_CSS_ALL, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "cm", l_cm },
    { { HTML_4_0, 0, 0, H2_CSS_ALL, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "mm", l_mm },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "q", l_q },
    { { HTML_4_0, 0, 0, H2_CSS_ALL, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "in", l_in },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "ls", l_ls },
    { { HTML_4_0, 0, 0, H2_CSS_ALL, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "pc", l_pc },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "pls", l_pls },
    { { HTML_4_0, 0, 0, H2_CSS_ALL, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "pt", l_pt },
    { { HTML_4_0, 0, 0, H2_CSS_ALL, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "px", l_px } };

struct symbol_entry < html_version, e_length_relative > length_relative_symbol_table [] =
{   { { HTML_3_2, 0, 0, H2_CSS_ALL }, { HTML_UNDEF }, "%", l_percent },
    { { HTML_4_0 }, { HTML_4_01 }, "*", l_star },
    { { HTML_4_0, 0, 0, H2_CSS_ALL }, { HTML_UNDEF }, "em", l_em },
    { { HTML_4_0, 0, 0, H2_CSS_ALL }, { HTML_UNDEF }, "ex", l_ex },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "cap", l_cap },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "ch", l_ch },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "ic", l_ic },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "rem", l_rem },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "lh", l_lh },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "rlh", l_rlh },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "vw", l_vw },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "vh", l_vh },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "vi", l_vi },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_4 }, { HTML_UNDEF }, "vb", l_vb },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "vmin", l_vmin },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "vmax", l_vmax } };

struct symbol_entry < html_version, e_linebreak > linebreak_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "auto", lb_auto },
    { { XHTML_1_0 }, { HTML_UNDEF }, "newline", lb_newline },
    { { XHTML_1_0 }, { HTML_UNDEF }, "indentingnewline", lb_indentingnewline },
    { { XHTML_1_0 }, { HTML_UNDEF }, "nobreak", lb_nobreak },
    { { XHTML_1_0 }, { HTML_UNDEF }, "goodbreak", lb_goodbreak },
    { { XHTML_1_0 }, { HTML_UNDEF }, "badbreak", lb_badbreak } };

struct symbol_entry < html_version, e_linkparam > linkparam_symbol_table [] =
{   { { HTML_NOV17 }, { HTML_UNDEF }, "anchor", lp_anchor },
    { { HTML_NOV17 }, { HTML_UNDEF }, "hreflang", lp_hreflang },
    { { HTML_NOV17 }, { HTML_UNDEF }, "media", lp_media },
    { { HTML_NOV17 }, { HTML_UNDEF }, "rel", lp_rel },
    { { HTML_NOV17 }, { HTML_UNDEF }, "rev", lp_rev },
    { { HTML_NOV17 }, { HTML_UNDEF }, "title", lp_title },
    { { HTML_NOV17 }, { HTML_UNDEF }, "title*", lp_titlestar },
    { { HTML_NOV17 }, { HTML_UNDEF }, "type", lp_type } };

struct symbol_entry < html_version, e_listtype > listtype_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "1", li_1 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "a", li_a },
    { { HTML_UNDEF }, { HTML_UNDEF }, "A", li_A },
    { { HTML_UNDEF }, { HTML_UNDEF }, "i", li_i },
    { { HTML_UNDEF }, { HTML_UNDEF }, "I", li_I } };

// https://stackoverflow.com/questions/3191664/list-of-all-locales-and-their-short-codes#3191729
struct symbol_entry < html_version, e_locale > locale_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "aa", loc_aa },
    { { HTML_TAGS }, { HTML_UNDEF }, "aa-DJ", loc_aa_DJ },
    { { HTML_TAGS }, { HTML_UNDEF }, "aa-ER", loc_aa_ER },
    { { HTML_TAGS }, { HTML_UNDEF }, "aa-ET", loc_aa_ET },
    { { HTML_TAGS }, { HTML_UNDEF }, "af", loc_af },
    { { HTML_TAGS }, { HTML_UNDEF }, "af-ZA", loc_af_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "am", loc_am },
    { { HTML_TAGS }, { HTML_UNDEF }, "am-ET", loc_am_ET },
    { { HTML_TAGS }, { HTML_UNDEF }, "an", loc_an },
    { { HTML_TAGS }, { HTML_UNDEF }, "an-ES", loc_an_ES },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar", loc_ar },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-AE", loc_ar_AE },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-BH", loc_ar_BH },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-DZ", loc_ar_DZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-EG", loc_ar_EG },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-IN", loc_ar_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-IQ", loc_ar_IQ },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-JO", loc_ar_JO },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-KW", loc_ar_KW },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-LB", loc_ar_LB },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-LY", loc_ar_LY },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-MA", loc_ar_MA },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-OM", loc_ar_OM },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-QA", loc_ar_QA },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-SA", loc_ar_SA },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-SD", loc_ar_SD },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-SY", loc_ar_SY },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-TN", loc_ar_TN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar-YE", loc_ar_YE },
    { { HTML_TAGS }, { HTML_UNDEF }, "as", loc_as },
    { { HTML_TAGS }, { HTML_UNDEF }, "as-IN", loc_as_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ast", loc_ast },
    { { HTML_TAGS }, { HTML_UNDEF }, "ast-ES", loc_ast_ES },
    { { HTML_TAGS }, { HTML_UNDEF }, "az", loc_az },
    { { HTML_TAGS }, { HTML_UNDEF }, "az-AZ", loc_az_AZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "be", loc_be },
    { { HTML_TAGS }, { HTML_UNDEF }, "be-BY", loc_be_BY },
    { { HTML_TAGS }, { HTML_UNDEF }, "bem", loc_bem },
    { { HTML_TAGS }, { HTML_UNDEF }, "bem-ZM", loc_bem_ZM },
    { { HTML_TAGS }, { HTML_UNDEF }, "ber", loc_ber },
    { { HTML_TAGS }, { HTML_UNDEF }, "ber-DZ", loc_ber_DZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "ber-MA", loc_ber_MA },
    { { HTML_TAGS }, { HTML_UNDEF }, "bg", loc_bg },
    { { HTML_TAGS }, { HTML_UNDEF }, "bg-BG", loc_bg_BG },
    { { HTML_TAGS }, { HTML_UNDEF }, "bho", loc_bho },
    { { HTML_TAGS }, { HTML_UNDEF }, "bho-IN", loc_bho_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "bn", loc_bn },
    { { HTML_TAGS }, { HTML_UNDEF }, "bn-BD", loc_bn_BD },
    { { HTML_TAGS }, { HTML_UNDEF }, "bn-IN", loc_bn_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "bo", loc_bo },
    { { HTML_TAGS }, { HTML_UNDEF }, "bo-CN", loc_bo_CN },
    { { HTML_TAGS }, { HTML_UNDEF }, "bo-IN", loc_bo_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "br", loc_br },
    { { HTML_TAGS }, { HTML_UNDEF }, "br-FR", loc_br_FR },
    { { HTML_TAGS }, { HTML_UNDEF }, "brx", loc_brx },
    { { HTML_TAGS }, { HTML_UNDEF }, "brx-IN", loc_brx_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "bs", loc_bs },
    { { HTML_TAGS }, { HTML_UNDEF }, "bs-BA", loc_bs_BA },
    { { HTML_TAGS }, { HTML_UNDEF }, "byn", loc_byn },
    { { HTML_TAGS }, { HTML_UNDEF }, "byn-ER", loc_byn_ER },
    { { HTML_TAGS }, { HTML_UNDEF }, "ca", loc_ca },
    { { HTML_TAGS }, { HTML_UNDEF }, "ca-AD", loc_ca_AD },
    { { HTML_TAGS }, { HTML_UNDEF }, "ca-ES", loc_ca_ES },
    { { HTML_TAGS }, { HTML_UNDEF }, "ca-FR", loc_ca_FR },
    { { HTML_TAGS }, { HTML_UNDEF }, "ca-IT", loc_ca_IT },
    { { HTML_TAGS }, { HTML_UNDEF }, "crh", loc_crh },
    { { HTML_TAGS }, { HTML_UNDEF }, "crh-UA", loc_crh_UA },
    { { HTML_TAGS }, { HTML_UNDEF }, "cs", loc_cs },
    { { HTML_TAGS }, { HTML_UNDEF }, "cs-CZ", loc_cs_CZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "csb", loc_csb },
    { { HTML_TAGS }, { HTML_UNDEF }, "csb-PL", loc_csb_PL },
    { { HTML_TAGS }, { HTML_UNDEF }, "cv", loc_cv },
    { { HTML_TAGS }, { HTML_UNDEF }, "cv-RU", loc_cv_RU },
    { { HTML_TAGS }, { HTML_UNDEF }, "cy", loc_cy },
    { { HTML_TAGS }, { HTML_UNDEF }, "cy-GB", loc_cy_GB },
    { { HTML_TAGS }, { HTML_UNDEF }, "da", loc_da },
    { { HTML_TAGS }, { HTML_UNDEF }, "da-DK", loc_da_DK },
    { { HTML_TAGS }, { HTML_UNDEF }, "de", loc_de },
    { { HTML_TAGS }, { HTML_UNDEF }, "de-AT", loc_de_AT },
    { { HTML_TAGS }, { HTML_UNDEF }, "de-BE", loc_de_BE },
    { { HTML_TAGS }, { HTML_UNDEF }, "de-CH", loc_de_CH },
    { { HTML_TAGS }, { HTML_UNDEF }, "de-DE", loc_de_DE },
    { { HTML_TAGS }, { HTML_UNDEF }, "de-LU", loc_de_LU },
    { { HTML_TAGS }, { HTML_UNDEF }, "dv", loc_dv },
    { { HTML_TAGS }, { HTML_UNDEF }, "dv-MV", loc_dv_MV },
    { { HTML_TAGS }, { HTML_UNDEF }, "dz", loc_dz },
    { { HTML_TAGS }, { HTML_UNDEF }, "dz-BT", loc_dz_BT },
    { { HTML_TAGS }, { HTML_UNDEF }, "el", loc_el },
    { { HTML_TAGS }, { HTML_UNDEF }, "el-CY", loc_el_CY },
    { { HTML_TAGS }, { HTML_UNDEF }, "el-GR", loc_el_GR },
    { { HTML_TAGS }, { HTML_UNDEF }, "en", loc_en },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-AG", loc_en_AG },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-AU", loc_en_AU },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-BW", loc_en_BW },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-CA", loc_en_CA },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-DK", loc_en_DK },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-GB", loc_en_GB },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-HK", loc_en_HK },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-IE", loc_en_IE },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-IN", loc_en_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-NG", loc_en_NG },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-NZ", loc_en_NZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-PH", loc_en_PH },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-SG", loc_en_SG },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-US", loc_en_US },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-ZA", loc_en_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-ZM", loc_en_ZM },
    { { HTML_TAGS }, { HTML_UNDEF }, "en-ZW", loc_en_ZW },
    { { HTML_TAGS }, { HTML_UNDEF }, "es", loc_es },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-AR", loc_es_AR },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-BO", loc_es_BO },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-CL", loc_es_CL },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-CO", loc_es_CO },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-CR", loc_es_CR },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-CU", loc_es_CU },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-DO", loc_es_DO },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-EC", loc_es_EC },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-ES", loc_es_ES },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-GT", loc_es_GT },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-HN", loc_es_HN },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-MX", loc_es_MX },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-NI", loc_es_NI },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-PA", loc_es_PA },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-PE", loc_es_PE },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-PR", loc_es_PR },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-PY", loc_es_PY },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-SV", loc_es_SV },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-US", loc_es_US },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-UY", loc_es_UY },
    { { HTML_TAGS }, { HTML_UNDEF }, "es-VE", loc_es_VE },
    { { HTML_TAGS }, { HTML_UNDEF }, "et", loc_et },
    { { HTML_TAGS }, { HTML_UNDEF }, "et-EE", loc_et_EE },
    { { HTML_TAGS }, { HTML_UNDEF }, "eu", loc_eu },
    { { HTML_TAGS }, { HTML_UNDEF }, "eu-ES", loc_eu_ES },
    { { HTML_TAGS }, { HTML_UNDEF }, "fa", loc_fa },
    { { HTML_TAGS }, { HTML_UNDEF }, "fa-IR", loc_fa_IR },
    { { HTML_TAGS }, { HTML_UNDEF }, "ff", loc_ff },
    { { HTML_TAGS }, { HTML_UNDEF }, "ff-SN", loc_ff_SN },
    { { HTML_TAGS }, { HTML_UNDEF }, "fi", loc_fi },
    { { HTML_TAGS }, { HTML_UNDEF }, "fi-FI", loc_fi_FI },
    { { HTML_TAGS }, { HTML_UNDEF }, "fil", loc_fil },
    { { HTML_TAGS }, { HTML_UNDEF }, "fil-PH", loc_fil_PH },
    { { HTML_TAGS }, { HTML_UNDEF }, "fo", loc_fo },
    { { HTML_TAGS }, { HTML_UNDEF }, "fo-FO", loc_fo_FO },
    { { HTML_TAGS }, { HTML_UNDEF }, "fr", loc_fr },
    { { HTML_TAGS }, { HTML_UNDEF }, "fr-BE", loc_fr_BE },
    { { HTML_TAGS }, { HTML_UNDEF }, "fr-CA", loc_fr_CA },
    { { HTML_TAGS }, { HTML_UNDEF }, "fr-CH", loc_fr_CH },
    { { HTML_TAGS }, { HTML_UNDEF }, "fr-FR", loc_fr_FR },
    { { HTML_TAGS }, { HTML_UNDEF }, "fr-LU", loc_fr_LU },
    { { HTML_TAGS }, { HTML_UNDEF }, "fur", loc_fur },
    { { HTML_TAGS }, { HTML_UNDEF }, "fur-IT", loc_fur_IT },
    { { HTML_TAGS }, { HTML_UNDEF }, "fy", loc_fy },
    { { HTML_TAGS }, { HTML_UNDEF }, "fy-DE", loc_fy_DE },
    { { HTML_TAGS }, { HTML_UNDEF }, "fy-NL", loc_fy_NL },
    { { HTML_TAGS }, { HTML_UNDEF }, "ga", loc_ga },
    { { HTML_TAGS }, { HTML_UNDEF }, "ga-IE", loc_ga_IE },
    { { HTML_TAGS }, { HTML_UNDEF }, "gd", loc_gd },
    { { HTML_TAGS }, { HTML_UNDEF }, "gd-GB", loc_gd_GB },
    { { HTML_TAGS }, { HTML_UNDEF }, "gez", loc_gez },
    { { HTML_TAGS }, { HTML_UNDEF }, "gez-ER", loc_gez_ER },
    { { HTML_TAGS }, { HTML_UNDEF }, "gez-ET", loc_gez_ET },
    { { HTML_TAGS }, { HTML_UNDEF }, "gl", loc_gl },
    { { HTML_TAGS }, { HTML_UNDEF }, "gl-ES", loc_gl_ES },
    { { HTML_TAGS }, { HTML_UNDEF }, "gu", loc_gu },
    { { HTML_TAGS }, { HTML_UNDEF }, "gu-IN", loc_gu_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "gv", loc_gv },
    { { HTML_TAGS }, { HTML_UNDEF }, "gv-GB", loc_gv_GB },
    { { HTML_TAGS }, { HTML_UNDEF }, "ha", loc_ha },
    { { HTML_TAGS }, { HTML_UNDEF }, "ha-NG", loc_ha_NG },
    { { HTML_TAGS }, { HTML_UNDEF }, "he", loc_he },
    { { HTML_TAGS }, { HTML_UNDEF }, "he-IL", loc_he_IL },
    { { HTML_TAGS }, { HTML_UNDEF }, "hi", loc_hi },
    { { HTML_TAGS }, { HTML_UNDEF }, "hi-IN", loc_hi_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "hne", loc_hne },
    { { HTML_TAGS }, { HTML_UNDEF }, "hne-IN", loc_hne_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "hr", loc_hr },
    { { HTML_TAGS }, { HTML_UNDEF }, "hr-HR", loc_hr_HR },
    { { HTML_TAGS }, { HTML_UNDEF }, "hsb", loc_hsb },
    { { HTML_TAGS }, { HTML_UNDEF }, "hsb-DE", loc_hsb_DE },
    { { HTML_TAGS }, { HTML_UNDEF }, "ht", loc_ht },
    { { HTML_TAGS }, { HTML_UNDEF }, "ht-HT", loc_ht_HT },
    { { HTML_TAGS }, { HTML_UNDEF }, "hu", loc_hu },
    { { HTML_TAGS }, { HTML_UNDEF }, "hu-HU", loc_hu_HU },
    { { HTML_TAGS }, { HTML_UNDEF }, "hy", loc_hy },
    { { HTML_TAGS }, { HTML_UNDEF }, "hy-AM", loc_hy_AM },
    { { HTML_TAGS }, { HTML_UNDEF }, "id", loc_id },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-ID", loc_id_ID },
    { { HTML_TAGS }, { HTML_UNDEF }, "ig", loc_ig },
    { { HTML_TAGS }, { HTML_UNDEF }, "ig-NG", loc_ig_NG },
    { { HTML_TAGS }, { HTML_UNDEF }, "ik", loc_ik },
    { { HTML_TAGS }, { HTML_UNDEF }, "ik-CA", loc_ik_CA },
    { { HTML_TAGS }, { HTML_UNDEF }, "is", loc_is },
    { { HTML_TAGS }, { HTML_UNDEF }, "is-IS", loc_is_IS },
    { { HTML_TAGS }, { HTML_UNDEF }, "it", loc_it },
    { { HTML_TAGS }, { HTML_UNDEF }, "it-CH", loc_it_CH },
    { { HTML_TAGS }, { HTML_UNDEF }, "it-IT", loc_it_IT },
    { { HTML_TAGS }, { HTML_UNDEF }, "iu", loc_iu },
    { { HTML_TAGS }, { HTML_UNDEF }, "iu-CA", loc_iu_CA },
    { { HTML_TAGS }, { HTML_UNDEF }, "iw", loc_iw },
    { { HTML_TAGS }, { HTML_UNDEF }, "iw-IL", loc_iw_IL },
    { { HTML_TAGS }, { HTML_UNDEF }, "ja", loc_ja },
    { { HTML_TAGS }, { HTML_UNDEF }, "ja-JP", loc_ja_JP },
    { { HTML_TAGS }, { HTML_UNDEF }, "ka", loc_ka },
    { { HTML_TAGS }, { HTML_UNDEF }, "ka-GE", loc_ka_GE },
    { { HTML_TAGS }, { HTML_UNDEF }, "kk", loc_kk },
    { { HTML_TAGS }, { HTML_UNDEF }, "kk-KZ", loc_kk_KZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "kl", loc_kl },
    { { HTML_TAGS }, { HTML_UNDEF }, "kl-GL", loc_kl_GL },
    { { HTML_TAGS }, { HTML_UNDEF }, "km", loc_km },
    { { HTML_TAGS }, { HTML_UNDEF }, "km-KH", loc_km_KH },
    { { HTML_TAGS }, { HTML_UNDEF }, "kn", loc_kn },
    { { HTML_TAGS }, { HTML_UNDEF }, "kn-IN", loc_kn_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ko", loc_ko },
    { { HTML_TAGS }, { HTML_UNDEF }, "ko-KR", loc_ko_KR },
    { { HTML_TAGS }, { HTML_UNDEF }, "kok", loc_kok },
    { { HTML_TAGS }, { HTML_UNDEF }, "kok-IN", loc_kok_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ks", loc_ks },
    { { HTML_TAGS }, { HTML_UNDEF }, "ks-IN", loc_ks_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ku", loc_ku },
    { { HTML_TAGS }, { HTML_UNDEF }, "ku-TR", loc_ku_TR },
    { { HTML_TAGS }, { HTML_UNDEF }, "kw", loc_kw },
    { { HTML_TAGS }, { HTML_UNDEF }, "kw-GB", loc_kw_GB },
    { { HTML_TAGS }, { HTML_UNDEF }, "ky", loc_ky },
    { { HTML_TAGS }, { HTML_UNDEF }, "ky-KG", loc_ky_KG },
    { { HTML_TAGS }, { HTML_UNDEF }, "lb", loc_lb },
    { { HTML_TAGS }, { HTML_UNDEF }, "lb-LU", loc_lb_LU },
    { { HTML_TAGS }, { HTML_UNDEF }, "lg", loc_lg },
    { { HTML_TAGS }, { HTML_UNDEF }, "lg-UG", loc_lg_UG },
    { { HTML_TAGS }, { HTML_UNDEF }, "li", loc_li },
    { { HTML_TAGS }, { HTML_UNDEF }, "li-BE", loc_li_BE },
    { { HTML_TAGS }, { HTML_UNDEF }, "li-NL", loc_li_NL },
    { { HTML_TAGS }, { HTML_UNDEF }, "lij", loc_lij },
    { { HTML_TAGS }, { HTML_UNDEF }, "lij-IT", loc_lij_IT },
    { { HTML_TAGS }, { HTML_UNDEF }, "lo", loc_lo },
    { { HTML_TAGS }, { HTML_UNDEF }, "lo-LA", loc_lo_LA },
    { { HTML_TAGS }, { HTML_UNDEF }, "lt", loc_lt },
    { { HTML_TAGS }, { HTML_UNDEF }, "lt-LT", loc_lt_LT },
    { { HTML_TAGS }, { HTML_UNDEF }, "lv", loc_lv },
    { { HTML_TAGS }, { HTML_UNDEF }, "lv-LV", loc_lv_LV },
#ifdef HOMAGE
    { { HTML_TAGS }, { HTML_UNDEF }, "ma", loc_ma },
    { { HTML_TAGS }, { HTML_UNDEF }, "ma-CT", loc_ma_CT },
#endif // HOMAGE
    { { HTML_TAGS }, { HTML_UNDEF }, "mag", loc_mag },
    { { HTML_TAGS }, { HTML_UNDEF }, "mag-IN", loc_mag_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "mai", loc_mai },
    { { HTML_TAGS }, { HTML_UNDEF }, "mai-IN", loc_mai_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "mg", loc_mg },
    { { HTML_TAGS }, { HTML_UNDEF }, "mg-MG", loc_mg_MG },
    { { HTML_TAGS }, { HTML_UNDEF }, "mhr", loc_mhr },
    { { HTML_TAGS }, { HTML_UNDEF }, "mhr-RU", loc_mhr_RU },
    { { HTML_TAGS }, { HTML_UNDEF }, "mi", loc_mi },
    { { HTML_TAGS }, { HTML_UNDEF }, "mi-NZ", loc_mi_NZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "mk", loc_mk },
    { { HTML_TAGS }, { HTML_UNDEF }, "mk-MK", loc_mk_MK },
    { { HTML_TAGS }, { HTML_UNDEF }, "ml", loc_ml },
    { { HTML_TAGS }, { HTML_UNDEF }, "ml-IN", loc_ml_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "mn", loc_mn },
    { { HTML_TAGS }, { HTML_UNDEF }, "mn-MN", loc_mn_MN },
    { { HTML_TAGS }, { HTML_UNDEF }, "mr", loc_mr },
    { { HTML_TAGS }, { HTML_UNDEF }, "mr-IN", loc_mr_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ms", loc_ms },
    { { HTML_TAGS }, { HTML_UNDEF }, "ms-MY", loc_ms_MY },
    { { HTML_TAGS }, { HTML_UNDEF }, "mt", loc_mt },
    { { HTML_TAGS }, { HTML_UNDEF }, "mt-MT", loc_mt_MT },
    { { HTML_TAGS }, { HTML_UNDEF }, "my", loc_my },
    { { HTML_TAGS }, { HTML_UNDEF }, "my-MM", loc_my_MM },
    { { HTML_TAGS }, { HTML_UNDEF }, "nan", loc_nan },
    { { HTML_TAGS }, { HTML_UNDEF }, "nan-TW", loc_nan_TW },
    { { HTML_TAGS }, { HTML_UNDEF }, "nb", loc_nb },
    { { HTML_TAGS }, { HTML_UNDEF }, "nb-NO", loc_nb_NO },
    { { HTML_TAGS }, { HTML_UNDEF }, "nds", loc_nds },
    { { HTML_TAGS }, { HTML_UNDEF }, "nds-DE", loc_nds_DE },
    { { HTML_TAGS }, { HTML_UNDEF }, "nds-NL", loc_nds_NL },
    { { HTML_TAGS }, { HTML_UNDEF }, "ne", loc_ne },
    { { HTML_TAGS }, { HTML_UNDEF }, "ne-NP", loc_ne_NP },
    { { HTML_TAGS }, { HTML_UNDEF }, "nl", loc_nl },
    { { HTML_TAGS }, { HTML_UNDEF }, "nl-AW", loc_nl_AW },
    { { HTML_TAGS }, { HTML_UNDEF }, "nl-BE", loc_nl_BE },
    { { HTML_TAGS }, { HTML_UNDEF }, "nl-NL", loc_nl_NL },
    { { HTML_TAGS }, { HTML_UNDEF }, "nn", loc_nn },
    { { HTML_TAGS }, { HTML_UNDEF }, "nn-NO", loc_nn_NO },
    { { HTML_TAGS }, { HTML_UNDEF }, "nr", loc_nr },
    { { HTML_TAGS }, { HTML_UNDEF }, "nr-ZA", loc_nr_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "nso", loc_nso },
    { { HTML_TAGS }, { HTML_UNDEF }, "nso-ZA", loc_nso_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "oc", loc_oc },
    { { HTML_TAGS }, { HTML_UNDEF }, "oc-FR", loc_oc_FR },
    { { HTML_TAGS }, { HTML_UNDEF }, "om", loc_om },
    { { HTML_TAGS }, { HTML_UNDEF }, "om-ET", loc_om_ET },
    { { HTML_TAGS }, { HTML_UNDEF }, "om-KE", loc_om_KE },
    { { HTML_TAGS }, { HTML_UNDEF }, "or", loc_or },
    { { HTML_TAGS }, { HTML_UNDEF }, "or-IN", loc_or_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "os", loc_os },
    { { HTML_TAGS }, { HTML_UNDEF }, "os-RU", loc_os_RU },
    { { HTML_TAGS }, { HTML_UNDEF }, "pa", loc_pa },
    { { HTML_TAGS }, { HTML_UNDEF }, "pa-IN", loc_pa_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "pa-PK", loc_pa_PK },
    { { HTML_TAGS }, { HTML_UNDEF }, "pap", loc_pap },
    { { HTML_TAGS }, { HTML_UNDEF }, "pap-AN", loc_pap_AN },
    { { HTML_TAGS }, { HTML_UNDEF }, "pl", loc_pl },
    { { HTML_TAGS }, { HTML_UNDEF }, "pl-PL", loc_pl_PL },
    { { HTML_TAGS }, { HTML_UNDEF }, "ps", loc_ps },
    { { HTML_TAGS }, { HTML_UNDEF }, "ps-AF", loc_ps_AF },
    { { HTML_TAGS }, { HTML_UNDEF }, "pt", loc_pt },
    { { HTML_TAGS }, { HTML_UNDEF }, "pt-BR", loc_pt_BR },
    { { HTML_TAGS }, { HTML_UNDEF }, "pt-PT", loc_pt_PT },
    { { HTML_TAGS }, { HTML_UNDEF }, "ro", loc_ro },
    { { HTML_TAGS }, { HTML_UNDEF }, "ro-RO", loc_ro_RO },
    { { HTML_TAGS }, { HTML_UNDEF }, "ru", loc_ru },
    { { HTML_TAGS }, { HTML_UNDEF }, "ru-RU", loc_ru_RU },
    { { HTML_TAGS }, { HTML_UNDEF }, "ru-UA", loc_ru_UA },
    { { HTML_TAGS }, { HTML_UNDEF }, "rw", loc_rw },
    { { HTML_TAGS }, { HTML_UNDEF }, "rw-RW", loc_rw_RW },
    { { HTML_TAGS }, { HTML_UNDEF }, "sa", loc_sa },
    { { HTML_TAGS }, { HTML_UNDEF }, "sa-IN", loc_sa_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "sc", loc_sc },
    { { HTML_TAGS }, { HTML_UNDEF }, "sc-IT", loc_sc_IT },
    { { HTML_TAGS }, { HTML_UNDEF }, "sd", loc_sd },
    { { HTML_TAGS }, { HTML_UNDEF }, "sd-IN", loc_sd_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "se", loc_se },
    { { HTML_TAGS }, { HTML_UNDEF }, "se-NO", loc_se_NO },
    { { HTML_TAGS }, { HTML_UNDEF }, "shs", loc_shs },
    { { HTML_TAGS }, { HTML_UNDEF }, "shs-CA", loc_shs_CA },
    { { HTML_TAGS }, { HTML_UNDEF }, "si", loc_si },
    { { HTML_TAGS }, { HTML_UNDEF }, "si-LK", loc_si_LK },
    { { HTML_TAGS }, { HTML_UNDEF }, "sid", loc_sid },
    { { HTML_TAGS }, { HTML_UNDEF }, "sid-ET", loc_sid_ET },
    { { HTML_TAGS }, { HTML_UNDEF }, "sk", loc_sk },
    { { HTML_TAGS }, { HTML_UNDEF }, "sk-SK", loc_sk_SK },
    { { HTML_TAGS }, { HTML_UNDEF }, "sl", loc_sl },
    { { HTML_TAGS }, { HTML_UNDEF }, "sl-SI", loc_sl_SI },
    { { HTML_TAGS }, { HTML_UNDEF }, "so", loc_so },
    { { HTML_TAGS }, { HTML_UNDEF }, "so-DJ", loc_so_DJ },
    { { HTML_TAGS }, { HTML_UNDEF }, "so-ET", loc_so_ET },
    { { HTML_TAGS }, { HTML_UNDEF }, "so-KE", loc_so_KE },
    { { HTML_TAGS }, { HTML_UNDEF }, "so-SO", loc_so_SO },
    { { HTML_TAGS }, { HTML_UNDEF }, "sq", loc_sq },
    { { HTML_TAGS }, { HTML_UNDEF }, "sq-AL", loc_sq_AL },
    { { HTML_TAGS }, { HTML_UNDEF }, "sq-MK", loc_sq_MK },
    { { HTML_TAGS }, { HTML_UNDEF }, "sr", loc_sr },
    { { HTML_TAGS }, { HTML_UNDEF }, "sr-ME", loc_sr_ME },
    { { HTML_TAGS }, { HTML_UNDEF }, "sr-RS", loc_sr_RS },
    { { HTML_TAGS }, { HTML_UNDEF }, "ss", loc_ss },
    { { HTML_TAGS }, { HTML_UNDEF }, "ss-ZA", loc_ss_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "st", loc_st },
    { { HTML_TAGS }, { HTML_UNDEF }, "st-ZA", loc_st_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "sv", loc_sv },
    { { HTML_TAGS }, { HTML_UNDEF }, "sv-FI", loc_sv_FI },
    { { HTML_TAGS }, { HTML_UNDEF }, "sv-SE", loc_sv_SE },
    { { HTML_TAGS }, { HTML_UNDEF }, "sw", loc_sw },
    { { HTML_TAGS }, { HTML_UNDEF }, "sw-KE", loc_sw_KE },
    { { HTML_TAGS }, { HTML_UNDEF }, "sw-TZ", loc_sw_TZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "ta", loc_ta },
    { { HTML_TAGS }, { HTML_UNDEF }, "ta-IN", loc_ta_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ta-LK", loc_ta_LK },
    { { HTML_TAGS }, { HTML_UNDEF }, "te", loc_te },
    { { HTML_TAGS }, { HTML_UNDEF }, "te-IN", loc_te_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "tg", loc_tg },
    { { HTML_TAGS }, { HTML_UNDEF }, "tg-TJ", loc_tg_TJ },
    { { HTML_TAGS }, { HTML_UNDEF }, "th", loc_th },
    { { HTML_TAGS }, { HTML_UNDEF }, "th-TH", loc_th_TH },
    { { HTML_TAGS }, { HTML_UNDEF }, "ti", loc_ti },
    { { HTML_TAGS }, { HTML_UNDEF }, "ti-ER", loc_ti_ER },
    { { HTML_TAGS }, { HTML_UNDEF }, "ti-ET", loc_ti_ET },
    { { HTML_TAGS }, { HTML_UNDEF }, "tig", loc_tig },
    { { HTML_TAGS }, { HTML_UNDEF }, "tig-ER", loc_tig_ER },
    { { HTML_TAGS }, { HTML_UNDEF }, "tk", loc_tk },
    { { HTML_TAGS }, { HTML_UNDEF }, "tk-TM", loc_tk_TM },
    { { HTML_TAGS }, { HTML_UNDEF }, "tl", loc_tl },
    { { HTML_TAGS }, { HTML_UNDEF }, "tl-PH", loc_tl_PH },
    { { HTML_TAGS }, { HTML_UNDEF }, "tn", loc_tn },
    { { HTML_TAGS }, { HTML_UNDEF }, "tn-ZA", loc_tn_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "tr", loc_tr },
    { { HTML_TAGS }, { HTML_UNDEF }, "tr-CY", loc_tr_CY },
    { { HTML_TAGS }, { HTML_UNDEF }, "tr-TR", loc_tr_TR },
    { { HTML_TAGS }, { HTML_UNDEF }, "ts", loc_ts },
    { { HTML_TAGS }, { HTML_UNDEF }, "ts-ZA", loc_ts_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "tt", loc_tt },
    { { HTML_TAGS }, { HTML_UNDEF }, "tt-RU", loc_tt_RU },
    { { HTML_TAGS }, { HTML_UNDEF }, "ug", loc_ug },
    { { HTML_TAGS }, { HTML_UNDEF }, "ug-CN", loc_ug_CN },
    { { HTML_TAGS }, { HTML_UNDEF }, "uk", loc_uk },
    { { HTML_TAGS }, { HTML_UNDEF }, "uk-UA", loc_uk_UA },
    { { HTML_TAGS }, { HTML_UNDEF }, "unm", loc_unm },
    { { HTML_TAGS }, { HTML_UNDEF }, "unm-US", loc_unm_US },
    { { HTML_TAGS }, { HTML_UNDEF }, "ur", loc_ur },
    { { HTML_TAGS }, { HTML_UNDEF }, "ur-IN", loc_ur_IN },
    { { HTML_TAGS }, { HTML_UNDEF }, "ur-PK", loc_ur_PK },
    { { HTML_TAGS }, { HTML_UNDEF }, "uz", loc_uz },
    { { HTML_TAGS }, { HTML_UNDEF }, "uz-UZ", loc_uz_UZ },
    { { HTML_TAGS }, { HTML_UNDEF }, "ve", loc_ve },
    { { HTML_TAGS }, { HTML_UNDEF }, "ve-ZA", loc_ve_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "vi", loc_vi },
    { { HTML_TAGS }, { HTML_UNDEF }, "vi-VN", loc_vi_VN },
    { { HTML_TAGS }, { HTML_UNDEF }, "wa", loc_wa },
    { { HTML_TAGS }, { HTML_UNDEF }, "wa-BE", loc_wa_BE },
    { { HTML_TAGS }, { HTML_UNDEF }, "wae", loc_wae },
    { { HTML_TAGS }, { HTML_UNDEF }, "wae-CH", loc_wae_CH },
    { { HTML_TAGS }, { HTML_UNDEF }, "wal", loc_wal },
    { { HTML_TAGS }, { HTML_UNDEF }, "wal-ET", loc_wal_ET },
    { { HTML_TAGS }, { HTML_UNDEF }, "wo", loc_wo },
    { { HTML_TAGS }, { HTML_UNDEF }, "wo-SN", loc_wo_SN },
    { { HTML_TAGS }, { HTML_UNDEF }, "xh", loc_xh },
    { { HTML_TAGS }, { HTML_UNDEF }, "xh-ZA", loc_xh_ZA },
    { { HTML_TAGS }, { HTML_UNDEF }, "yi", loc_yi },
    { { HTML_TAGS }, { HTML_UNDEF }, "yi-US", loc_yi_US },
    { { HTML_TAGS }, { HTML_UNDEF }, "yo", loc_yo },
    { { HTML_TAGS }, { HTML_UNDEF }, "yo-NG", loc_yo_NG },
    { { HTML_TAGS }, { HTML_UNDEF }, "yue", loc_yue },
    { { HTML_TAGS }, { HTML_UNDEF }, "yue-HK", loc_yue_HK },
    { { HTML_TAGS }, { HTML_UNDEF }, "zh", loc_zh },
    { { HTML_TAGS }, { HTML_UNDEF }, "zh-CN", loc_zh_CN },
    { { HTML_TAGS }, { HTML_UNDEF }, "zh-HK", loc_zh_HK },
    { { HTML_TAGS }, { HTML_UNDEF }, "zh-SG", loc_zh_SG },
    { { HTML_TAGS }, { HTML_UNDEF }, "zh-TW", loc_zh_TW },
    { { HTML_TAGS }, { HTML_UNDEF }, "zu", loc_zu },
    { { HTML_TAGS }, { HTML_UNDEF }, "zu-ZA", loc_zu_ZA } };

struct symbol_entry < html_version, e_longdivstyle > longdivstyle_symbol_table [] =
{   { { HTML_5_2 }, { HTML_UNDEF }, "lefttop", ls_lefttop },
    { { HTML_5_2 }, { HTML_UNDEF }, "stackedrightright", ls_stackedrightright },
    { { HTML_5_2 }, { HTML_UNDEF }, "mediumstackedrightright", ls_mediumstackedrightright },
    { { HTML_5_2 }, { HTML_UNDEF }, "shortstackedrightright", ls_shortstackedrightright },
    { { HTML_5_2 }, { HTML_UNDEF }, "righttop", ls_righttop },
    { { HTML_5_2 }, { HTML_UNDEF }, "left/\\right", ls_leftslashright },
    { { HTML_5_2 }, { HTML_UNDEF }, "left)(right", ls_leftketbraright },
    { { HTML_5_2 }, { HTML_UNDEF }, ":right=right", ls_rightequalright },
    { { HTML_5_2 }, { HTML_UNDEF }, "stackedleftleft", ls_stackedleftleft },
    { { HTML_5_2 }, { HTML_UNDEF }, "stackedleftlinetop", ls_stackedleftlinetop } };

struct symbol_entry < html_version, e_lrnialign > lrnialign_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "clear", li_clear },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "float", li_float },
    { { HTML_UNDEF }, { HTML_UNDEF }, "left", li_left },
    { { HTML_UNDEF }, { HTML_UNDEF }, "right", li_right },
    { { HTML_UNDEF }, { HTML_UNDEF }, "none", li_none },
    { { HTML_UNDEF }, { HTML_UNDEF }, "inherit", li_inherit } };

struct symbol_entry < html_version, e_mah > mah_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "go", mah_go },
    { { HTML_UNDEF }, { HTML_UNDEF }, "done", mah_done },
    { { HTML_UNDEF }, { HTML_UNDEF }, "next", mah_next },
    { { HTML_UNDEF }, { HTML_UNDEF }, "search", mah_search },
    { { HTML_UNDEF }, { HTML_UNDEF }, "send", mah_send } };

struct symbol_entry < html_version, e_mathalign > mathalign_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "axis", ma_axis },
    { { XHTML_1_0 }, { HTML_UNDEF }, "baseline", ma_baseline },
    { { XHTML_1_0 }, { HTML_UNDEF }, "bottom", ma_bottom },
    { { XHTML_1_0 }, { HTML_UNDEF }, "center", ma_centre },
    { { XHTML_1_0 }, { HTML_UNDEF }, "top", ma_top } };

struct symbol_entry < html_version, e_math_constant > math_constant_symbol_table [] =
{   { { HTML_DEC25 }, { HTML_UNDEF }, "e", mc_e },
    { { HTML_DEC25 }, { HTML_UNDEF }, "infinity", mc_infinity },
    { { HTML_DEC25 }, { HTML_UNDEF }, "-infinity", mc_minus_infinity },
    { { HTML_DEC25 }, { HTML_UNDEF }, "NaN", mc_nan },
    { { HTML_DEC25 }, { HTML_UNDEF }, "pi", mc_pi } };

struct symbol_entry < html_version, e_mathlocation > mathlocation_symbol_table [] =
{   { { HTML_5_2 }, { HTML_UNDEF }, "w", ml_w },
    { { HTML_5_2 }, { HTML_UNDEF }, "nw", ml_nw },
    { { HTML_5_2 }, { HTML_UNDEF }, "n", ml_n },
    { { HTML_5_2 }, { HTML_UNDEF }, "ne", ml_ne },
    { { HTML_5_2 }, { HTML_UNDEF }, "e", ml_e },
    { { HTML_5_2 }, { HTML_UNDEF }, "se", ml_se },
    { { HTML_5_2 }, { HTML_UNDEF }, "s", ml_s },
    { { HTML_5_2 }, { HTML_UNDEF }, "sw", ml_sw } };

struct symbol_entry < html_version, e_mathnotation > mathnotation_symbol_table [] =
{   { { XHTML_1_0, 0, 0, H2_MATH_1_2_3 }, { HTML_UNDEF }, "longdiv", mn_longdiv },
    { { XHTML_1_0 }, { HTML_UNDEF }, "actuarial", mn_actuarial },
    { { XHTML_1_0, 0, 0, H2_MATH_1_2_3 }, { HTML_UNDEF }, "radical", mn_radical },
    { { XHTML_1_0 }, { HTML_UNDEF }, "box", mn_box },
    { { XHTML_1_0 }, { HTML_UNDEF }, "roundedbox", mn_roundedbox },
    { { XHTML_1_0 }, { HTML_UNDEF }, "circle", mn_circle },
    { { XHTML_1_0 }, { HTML_UNDEF }, "left", mn_left },
    { { XHTML_1_0 }, { HTML_UNDEF }, "right", mn_right },
    { { XHTML_1_0 }, { HTML_UNDEF }, "top", mn_top },
    { { XHTML_1_0 }, { HTML_UNDEF }, "bottom", mn_bottom },
    { { XHTML_1_0 }, { HTML_UNDEF }, "updiagonalstrike", mn_updiagonalstrike },
    { { XHTML_1_0 }, { HTML_UNDEF }, "downdiagonalstrike", mn_downdiagonalstrike },
    { { XHTML_1_0 }, { HTML_UNDEF }, "verticalstrike", mn_verticalstrike },
    { { XHTML_1_0 }, { HTML_UNDEF }, "horizontalstrike", mn_horizontalstrike },
    { { HTML_5_2 }, { HTML_UNDEF }, "phasorangle", mn_phasorangle },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_uparrow", mn_uparrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_rightarrow", mn_rightarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_downarrow", mn_downarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_leftarrow", mn_leftarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_northwestarrow", mn_northwestarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_southwestarrow", mn_southwestarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_southeastarrow", mn_southeastarrow },
    { { HTML_5_2 }, { HTML_UNDEF }, "northeastarrow", mn_northeastarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_updownarrow", mn_updownarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_leftrightarrow", mn_leftrightarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_northwestsoutheastarrow", mn_northwestsoutheastarrow },
    { { HTML_5_2, 0, HE_M3_NONSTAND }, { HTML_UNDEF }, "mn_northeastsouthwestarrow", mn_northeastsouthwestarrow },
    { { HTML_5_2 }, { HTML_UNDEF }, "madruwb", mn_madruwb } };

struct symbol_entry < html_version, e_mathoverflow > mathoverflow_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "elide", ov_elide },
    { { HTML_5_2 }, { HTML_UNDEF }, "linebreak", ov_linebreak },
    { { XHTML_1_0 }, { HTML_UNDEF }, "scale", ov_scale },
    { { XHTML_1_0 }, { HTML_UNDEF }, "scroll", ov_scroll },
    { { XHTML_1_0 }, { HTML_UNDEF }, "truncate", ov_truncate } };

struct symbol_entry < html_version, e_mathvariant > mathvariant_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "bold", mv_bold },
    { { XHTML_1_0 }, { HTML_UNDEF }, "bold-fraktur", mv_boldfraktur },
    { { XHTML_1_0 }, { HTML_UNDEF }, "bold-italic", mv_bolditalic },
    { { XHTML_1_0 }, { HTML_UNDEF }, "bold-sans-serif", mv_boldsansserif },
    { { XHTML_1_0 }, { HTML_UNDEF }, "bold-script", mv_boldscript },
    { { XHTML_1_0 }, { HTML_UNDEF }, "double-struck", mv_doublestruck },
    { { XHTML_1_0 }, { HTML_UNDEF }, "fraktur", mv_fraktur },
    { { HTML_5_2 }, { HTML_UNDEF }, "initial", mv_initial },
    { { XHTML_1_0 }, { HTML_UNDEF }, "italic", mv_italic },
    { { HTML_5_2 }, { HTML_UNDEF }, "looped", mv_looped },
    { { XHTML_1_0 }, { HTML_UNDEF }, "monospace", mv_monospace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "normal", mv_normal },
    { { XHTML_1_0 }, { HTML_UNDEF }, "sans-serif", mv_sansserif },
    { { XHTML_1_0 }, { HTML_UNDEF }, "sans-serif-bold-italic", mv_sansserifbolditalic },
    { { XHTML_1_0 }, { HTML_UNDEF }, "sans-serif-italic", mv_sansserifitalic },
    { { XHTML_1_0 }, { HTML_UNDEF }, "script", mv_script },
    { { HTML_5_2 }, { HTML_UNDEF }, "stretched", mv_stretched },
    { { HTML_5_2 }, { HTML_UNDEF }, "tailed", mv_tailed } };

struct symbol_entry < html_version, e_math_version > math_version_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "0", math_none },
    { { HTML_TAGS }, { HTML_UNDEF }, "1", math_1 },
    { { HTML_TAGS }, { HTML_UNDEF }, "2", math_2 },
    { { HTML_TAGS }, { HTML_UNDEF }, "3", math_3 },
    { { HTML_TAGS }, { HTML_UNDEF }, "4", math_4 },
    { { HTML_TAGS }, { HTML_UNDEF }, "core", math_core } };

struct symbol_entry < html_version, e_matrixtype > matrixtype_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "matrix", mt_matrix },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "saturate", mt_saturate },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "hueRotate", mt_huerotate },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "luminanceToAlpha", mt_luminancetoalpha } };

struct symbol_entry < html_version, e_method > method_symbol_table [] =
{   { { HTML_PLUS }, { HTML_PLUS }, "delete", md_delete },
    { { HTML_JUL12, HV_NOT50 | HV_NOT51 }, { HTML_UNDEF }, "dialog", md_dialogue },
    { { HTML_PLUS }, { HTML_UNDEF }, "get", md_get },
    { { HTML_PLUS }, { HTML_UNDEF }, "post", md_post },
    { { HTML_PLUS }, { HTML_PLUS }, "put", md_put } };

struct symbol_entry < html_version, e_mf_identifier > mf_identifier_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "model", mfi_model },
    { { HTML_4_0 }, { HTML_UNDEF }, "mpn", mfi_mpn },
    { { HTML_4_0 }, { HTML_UNDEF }, "upc", mfi_upc },
    { { HTML_4_0 }, { HTML_UNDEF }, "isbn", mfi_isbn },
    { { HTML_4_0 }, { HTML_UNDEF }, "issn", mfi_issn },
    { { HTML_4_0 }, { HTML_UNDEF }, "ean", mfi_ean },
    { { HTML_4_0 }, { HTML_UNDEF }, "jan", mfi_jan },
    { { HTML_4_0 }, { HTML_UNDEF }, "place", mfi_sn },
    { { HTML_4_0 }, { HTML_UNDEF }, "mvin", mfi_vin },
    { { HTML_4_0 }, { HTML_UNDEF }, "msku", mfi_sku } };

struct symbol_entry < html_version, e_mf_itemtype > mf_itemtype_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "opening", mfit_opening },
    { { HTML_4_0 }, { HTML_UNDEF }, "housing", mfit_housing },
    { { HTML_4_0 }, { HTML_UNDEF }, "product", mfit_product },
    { { HTML_4_0 }, { HTML_UNDEF }, "business", mfit_business },
    { { HTML_4_0 }, { HTML_UNDEF }, "event", mfit_event },
    { { HTML_4_0 }, { HTML_UNDEF }, "person", mfit_person },
    { { HTML_4_0 }, { HTML_UNDEF }, "place", mfit_place },
    { { HTML_4_0 }, { HTML_UNDEF }, "website", mfit_website },
    { { HTML_4_0 }, { HTML_UNDEF }, "url", mfit_url } };

struct symbol_entry < html_version, e_mf_listing_action > mf_listing_action_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "sell", mfla_sell },
    { { HTML_4_0 }, { HTML_UNDEF }, "rent", mfla_rent },
    { { HTML_4_0 }, { HTML_UNDEF }, "trade", mfla_trade },
    { { HTML_4_0 }, { HTML_UNDEF }, "meet", mfla_meet },
    { { HTML_4_0 }, { HTML_UNDEF }, "announce", mfla_announce },
    { { HTML_4_0 }, { HTML_UNDEF }, "offer", mfla_offer },
    { { HTML_4_0 }, { HTML_UNDEF }, "wanted", mfla_wanted },
    { { HTML_4_0 }, { HTML_UNDEF }, "event", mfla_event },
    { { HTML_4_0 }, { HTML_UNDEF }, "service", mfla_service } };

struct symbol_entry < html_version, e_mf_method > mf_method_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "publish", mfm_publish },
    { { HTML_4_0 }, { HTML_UNDEF }, "request", mfm_request },
    { { HTML_4_0 }, { HTML_UNDEF }, "reply", mfm_reply },
    { { HTML_4_0 }, { HTML_UNDEF }, "add", mfm_add },
    { { HTML_4_0 }, { HTML_UNDEF }, "cancel", mfm_cancel },
    { { HTML_4_0 }, { HTML_UNDEF }, "refresh", mfm_refresh },
    { { HTML_4_0 }, { HTML_UNDEF }, "counter", mfm_counter },
    { { HTML_4_0 }, { HTML_UNDEF }, "declinecounter", mfm_declinecounter } };

struct symbol_entry < html_version, e_mf_relationship > mf_relationship_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "acquaintance", mfr_acquaintance },
    { { HTML_4_0 }, { HTML_UNDEF }, "agent", mfr_agent },
    { { HTML_4_0 }, { HTML_UNDEF }, "child", mfr_child },
    { { HTML_4_0 }, { HTML_UNDEF }, "colleague", mfr_colleague },
    { { HTML_4_0 }, { HTML_UNDEF }, "contact", mfr_contact },
    { { HTML_4_0 }, { HTML_UNDEF }, "crush", mfr_crush },
    { { HTML_4_0 }, { HTML_UNDEF }, "date", mfr_date },
    { { HTML_4_0 }, { HTML_UNDEF }, "emergancy", mfr_emergancy },
    { { HTML_4_0 }, { HTML_UNDEF }, "friend", mfr_friend },
    { { HTML_4_0 }, { HTML_UNDEF }, "kin", mfr_kin },
    { { HTML_4_0 }, { HTML_UNDEF }, "me", mfr_me },
    { { HTML_4_0 }, { HTML_UNDEF }, "met", mfr_met },
    { { HTML_4_0 }, { HTML_UNDEF }, "muse", mfr_muse },
    { { HTML_4_0 }, { HTML_UNDEF }, "neighbour", mfr_neighbour },
    { { HTML_4_0 }, { HTML_UNDEF }, "parent", mfr_parent },
    { { HTML_4_0 }, { HTML_UNDEF }, "resident", mfr_resident },
    { { HTML_4_0 }, { HTML_UNDEF }, "sibling", mfr_sibling },
    { { HTML_4_0 }, { HTML_UNDEF }, "spouse", mfr_spouse },
    { { HTML_4_0 }, { HTML_UNDEF }, "sweetheart", mfr_sweetheart },
    { { HTML_4_0 }, { HTML_UNDEF }, "worker", mfr_worker } };

struct symbol_entry < html_version, e_mf_reviewtype > mf_reviewtype_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "product", mfr_product },
    { { HTML_4_0 }, { HTML_UNDEF }, "business", mfr_business },
    { { HTML_4_0 }, { HTML_UNDEF }, "event", mfr_event },
    { { HTML_4_0 }, { HTML_UNDEF }, "person", mfr_person },
    { { HTML_4_0 }, { HTML_UNDEF }, "place", mfr_place },
    { { HTML_4_0 }, { HTML_UNDEF }, "website", mfr_website },
    { { HTML_4_0 }, { HTML_UNDEF }, "url", mfr_url } };

struct symbol_entry < html_version, e_mf_tel > mf_tel_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, "cell", mft_cell },
    { { HTML_4_0 }, { HTML_UNDEF }, "fax", mft_fax },
    { { HTML_4_0 }, { HTML_UNDEF }, "home", mft_home },
    { { HTML_4_0 }, { HTML_UNDEF }, "pager", mft_pager },
    { { HTML_4_0 }, { HTML_UNDEF }, "text", mft_text },
    { { HTML_4_0 }, { HTML_UNDEF }, "textphone", mft_textphone },
    { { HTML_4_0 }, { HTML_UNDEF }, "video", mft_video },
    { { HTML_4_0 }, { HTML_UNDEF }, "voice", mft_voice },
    { { HTML_4_0 }, { HTML_UNDEF }, "work", mft_work } };

struct symbol_entry < html_version, e_month_english_long > month_english_long_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "january", mel_jan },
    { { HTML_TAGS }, { HTML_UNDEF }, "february", mel_feb },
    { { HTML_TAGS }, { HTML_UNDEF }, "march", mel_mar },
    { { HTML_TAGS }, { HTML_UNDEF }, "april", mel_apr },
    { { HTML_TAGS }, { HTML_UNDEF }, "may", mel_may },
    { { HTML_TAGS }, { HTML_UNDEF }, "june", mel_jun },
    { { HTML_TAGS }, { HTML_UNDEF }, "july", mel_jul },
    { { HTML_TAGS }, { HTML_UNDEF }, "august", mel_aug },
    { { HTML_TAGS }, { HTML_UNDEF }, "september", mel_sep },
    { { HTML_TAGS }, { HTML_UNDEF }, "october", mel_oct },
    { { HTML_TAGS }, { HTML_UNDEF }, "november", mel_nov },
    { { HTML_TAGS }, { HTML_UNDEF }, "december", mel_dec } };

struct symbol_entry < html_version, e_month_english_short > month_english_short_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "jan", mes_jan },
    { { HTML_TAGS }, { HTML_UNDEF }, "feb", mes_feb },
    { { HTML_TAGS }, { HTML_UNDEF }, "mar", mes_mar },
    { { HTML_TAGS }, { HTML_UNDEF }, "apr", mes_apr },
    { { HTML_TAGS }, { HTML_UNDEF }, "may", mes_may },
    { { HTML_TAGS }, { HTML_UNDEF }, "jun", mes_jun },
    { { HTML_TAGS }, { HTML_UNDEF }, "jul", mes_jul },
    { { HTML_TAGS }, { HTML_UNDEF }, "aug", mes_aug },
    { { HTML_TAGS }, { HTML_UNDEF }, "sep", mes_sep },
    { { HTML_TAGS }, { HTML_UNDEF }, "oct", mes_oct },
    { { HTML_TAGS }, { HTML_UNDEF }, "nov", mes_nov },
    { { HTML_TAGS }, { HTML_UNDEF }, "dec", mes_dec } };

struct symbol_entry < html_version, e_mrss_medium > mrss_medium_symbol_table [] =
{   { { HTML_MRSS }, { HTML_UNDEF }, "audio", mrm_audio },
    { { HTML_MRSS }, { HTML_UNDEF }, "document", mrm_document },
    { { HTML_MRSS }, { HTML_UNDEF }, "executable", mrm_executable },
    { { HTML_MRSS }, { HTML_UNDEF }, "image", mrm_image },
    { { HTML_MRSS }, { HTML_UNDEF }, "video", mrm_video } };

struct symbol_entry < html_version, e_mrss_role > mrss_role_symbol_table [] =
{   { { HTML_MRSS }, { HTML_UNDEF }, "actor", mrro_actor },
    { { HTML_MRSS }, { HTML_UNDEF }, "anchor person", mrro_anchor_person },
    { { HTML_MRSS }, { HTML_UNDEF }, "author", mrro_author },
    { { HTML_MRSS }, { HTML_UNDEF }, "choreographer", mrro_choreographer },
    { { HTML_MRSS }, { HTML_UNDEF }, "composer", mrro_composer },
    { { HTML_MRSS }, { HTML_UNDEF }, "conductor", mrro_conductor },
    { { HTML_MRSS }, { HTML_UNDEF }, "director", mrro_director },
    { { HTML_MRSS }, { HTML_UNDEF }, "editor", mrro_editor },
    { { HTML_MRSS }, { HTML_UNDEF }, "graphic designer", mrro_graphic_designer },
    { { HTML_MRSS }, { HTML_UNDEF }, "grip", mrro_grip },
    { { HTML_MRSS }, { HTML_UNDEF }, "illustrator", mrro_illustrator },
    { { HTML_MRSS }, { HTML_UNDEF }, "lyricist", mrro_lyricist },
    { { HTML_MRSS }, { HTML_UNDEF }, "music arranger", mrro_music_arranger },
    { { HTML_MRSS }, { HTML_UNDEF }, "music group", mrro_music_group },
    { { HTML_MRSS }, { HTML_UNDEF }, "musician", mrro_musician },
    { { HTML_MRSS }, { HTML_UNDEF }, "orchestra", mrro_orchestra },
    { { HTML_MRSS }, { HTML_UNDEF }, "performer", mrro_performer },
    { { HTML_MRSS }, { HTML_UNDEF }, "photographer", mrro_photographer },
    { { HTML_MRSS }, { HTML_UNDEF }, "producer", mrro_producer },
    { { HTML_MRSS }, { HTML_UNDEF }, "reporter", mrro_reporter },
    { { HTML_MRSS }, { HTML_UNDEF }, "vocalist", mrro_vocalist } };

struct symbol_entry < html_version, e_musickey > musickey_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "A", mk_a },
    { { HTML_ADOBE }, { HTML_UNDEF }, "A#", mk_asharp },
    { { HTML_ADOBE }, { HTML_UNDEF }, "B", mk_b },
    { { HTML_ADOBE }, { HTML_UNDEF }, "B#", mk_c },
    { { HTML_ADOBE }, { HTML_UNDEF }, "C", mk_c },
    { { HTML_ADOBE }, { HTML_UNDEF }, "C#", mk_csharp },
    { { HTML_ADOBE }, { HTML_UNDEF }, "D", mk_d },
    { { HTML_ADOBE }, { HTML_UNDEF }, "D#", mk_dsharp },
    { { HTML_ADOBE }, { HTML_UNDEF }, "E", mk_e },
    { { HTML_ADOBE }, { HTML_UNDEF }, "F", mk_f },
    { { HTML_ADOBE }, { HTML_UNDEF }, "F#", mk_fsharp },
    { { HTML_ADOBE }, { HTML_UNDEF }, "G", mk_g },
    { { HTML_ADOBE }, { HTML_UNDEF }, "G#", mk_gsharp } };

struct symbol_entry < html_version, e_myersbriggs > myersbriggs_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "INFP", mb_INFP },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ESFP", mb_ESFP },
    { { XHTML_1_0 }, { HTML_UNDEF }, "INTJ", mb_INTJ },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ESFJ", mb_ESFJ },
    { { XHTML_1_0 }, { HTML_UNDEF }, "INTP", mb_INTP },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ENFP", mb_ENFP },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ISTJ", mb_ISTJ },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ESTP", mb_ESTP },
    { { XHTML_1_0 }, { HTML_UNDEF }, "INFJ", mb_INFJ },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ENFJ", mb_ENFJ },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ISTP", mb_ISTP },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ENTJ", mb_ENTJ },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ISFP", mb_ISFP },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ENTP", mb_ENTP },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ISFJ", mb_ISFJ } };

struct symbol_entry < html_version, e_namedspace > namedspace_symbol_table [] =
{   { { XHTML_1_0 }, { HTML_UNDEF }, "negativeveryverythinmathspace", nd_negativeveryverythinmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "negativeverythinmathspace", nd_negativeverythinmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "negativethinmathspace", nd_negativethinmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "negativemediummathspace", nd_negativemediummathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "negativethickmathspace", nd_negativethickmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "negativeverythickmathspace", nd_negativeverythickmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "negativeveryverythickmathspace", nd_negativeveryverythickmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "veryverythinmathspace", nd_veryverythinmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "verythinmathspace", nd_verythinmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "thinmathspace", nd_thinmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "mediummathspace", nd_mediummathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "thickmathspace", nd_thickmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "verythickmathspace", nd_verythickmathspace },
    { { XHTML_1_0 }, { HTML_UNDEF }, "veryverythickmathspace", nd_veryverythickmathspace } };

struct symbol_entry < html_version, e_namespace > namespace_symbol_table [] =
{   { { HTML_JAN06 }, { HTML_UNDEF }, "atom", ns_atom },
    { { XHTML_1_0 }, { HTML_UNDEF }, "bibo", ns_bibo },
    { { XHTML_1_0 }, { HTML_UNDEF }, "cc", ns_cc },
    { { HTML_CNT }, { HTML_UNDEF }, "cnt", ns_cnt },
    { { HTML_CCRSS }, { HTML_UNDEF }, "creativecommons", ns_ccrss },
    { { XHTML_1_0 }, { HTML_UNDEF }, "crs", ns_crs },
    { { XHTML_1_0 }, { HTML_UNDEF }, "dbp", ns_dbp },
    { { XHTML_1_0 }, { HTML_UNDEF }, "dbp_owl", ns_dbp_owl },
    { { XHTML_1_0 }, { HTML_UNDEF }, "dbr", ns_dbr },
    { { XHTML_1_0 }, { HTML_UNDEF }, "dc", ns_dc },
    { { XHTML_1_0 }, { HTML_UNDEF }, "dcterms", ns_dcterms },
    { { XHTML_1_0 }, { HTML_UNDEF }, "dt", ns_dt },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ebuttm", ns_ebuttm },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ebutts", ns_ebutts },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ex", ns_ex },
    { { XHTML_1_0 }, { HTML_UNDEF }, "exsl", ns_exsl },
    { { XHTML_1_0 }, { HTML_UNDEF }, "fn", ns_fn },
    { { XHTML_1_0 }, { HTML_UNDEF }, "fo", ns_fo },
    { { XHTML_1_0 }, { HTML_UNDEF }, "foaf", ns_foaf },
    { { XHTML_1_0 }, { HTML_UNDEF }, "html", ns_html },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ims", ns_ims },
    { { XHTML_1_0 }, { HTML_UNDEF }, "its", ns_its },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ittm", ns_ittm },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ittp", ns_ittp },
    { { XHTML_1_0 }, { HTML_UNDEF }, "itts", ns_itts },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ittx", ns_ittx },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ittxi", ns_ittxi },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ittxt", ns_ittxt },
    { { XHTML_1_0 }, { HTML_UNDEF }, "math", ns_math },
    { { HTML_MRSS }, { HTML_UNDEF }, "mrss", ns_mrss },
    { { XHTML_1_0 }, { HTML_UNDEF }, "odd", ns_odd },
    { { XHTML_1_0 }, { HTML_UNDEF }, "oex", ns_oex },
    { { XHTML_1_0 }, { HTML_UNDEF }, "owl", ns_owl },
    { { XHTML_1_0 }, { HTML_UNDEF }, "owlxml", ns_owlxml },
    { { HTML_PTR }, { HTML_UNDEF }, "ptr", ns_ptr },
    { { XHTML_1_0 }, { HTML_UNDEF }, "rddl", ns_rddl },
    { { XHTML_1_0 }, { HTML_UNDEF }, "rdf", ns_rdf },
    { { XHTML_1_0 }, { HTML_UNDEF }, "rdfa", ns_rdfa },
    { { XHTML_1_0 }, { HTML_UNDEF }, "rdfs", ns_rdfs },
    { { HTML_SEP25 }, { HTML_UNDEF }, "rsl", ns_rsl },
    { { XHTML_1_0 }, { HTML_UNDEF }, "rss", ns_rss },
    { { XHTML_1_0 }, { HTML_UNDEF }, "saxon", ns_saxon },
    { { XHTML_1_0 }, { HTML_UNDEF }, "smil", ns_smil_1 },
    { { XHTML_1_0 }, { HTML_UNDEF }, "smpte", ns_smpte },
    { { HTML_SPDX10 }, { HTML_UNDEF }, "spdx", ns_spdx },
    { { XHTML_1_0 }, { HTML_UNDEF }, "svg", ns_svg },
    { { HTML_TRACKBACK }, { HTML_UNDEF }, "trackback", ns_trackback },
    { { XHTML_1_0 }, { HTML_UNDEF }, "tt", ns_tt },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ttf", ns_ttf },
    { { XHTML_1_0 }, { HTML_UNDEF }, "ttp", ns_ttp },
    { { XHTML_1_0 }, { HTML_UNDEF }, "tts", ns_tts },
    { { XHTML_1_0 }, { HTML_UNDEF }, "v", ns_v },
    { { XHTML_1_0 }, { HTML_UNDEF }, "vcard", ns_vcard },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xalan", ns_xalan },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xf", ns_xf },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xhtml", ns_xhtml },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xhv", ns_xhv },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xi", ns_xi },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xlink", ns_xlink },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xmlevents", ns_xmlevents },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xmlns", ns_xmlns },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xs", ns_xs },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xsi", ns_xsi },
    { { XHTML_1_0 }, { HTML_SEP26 }, "xslt", ns_xslt },
    { { XHTML_1_0 }, { HTML_UNDEF }, "xtm", ns_xtm } };

struct symbol_entry < html_version, e_nit_macro > nit_macro_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "class-count", nm_class_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "class-decl-count", nm_class_decl_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "class-decl-int", nm_class_decl_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "class-int", nm_class_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "class-name", nm_class_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "class-title", nm_class_title },
    { { HTML_TAGS }, { HTML_UNDEF }, "compile-time", nm_compile_time },
    { { HTML_TAGS }, { HTML_UNDEF }, "config", nm_config },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-absolute-path", nm_context_absolute_path },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-account", nm_context_account },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-address", nm_context_address },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ads", nm_context_ads },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-analysis", nm_context_analysis },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-article", nm_context_article },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-atom-exts", nm_context_atom_exts },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-atom-ver", nm_context_atom_ver },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-back", nm_context_back },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-body", nm_context_body },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-build", nm_context_build },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-case", nm_context_case },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-cgi", nm_context_cgi },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-chrome", nm_context_chrome },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-classic", nm_context_classic },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-clear", nm_context_clear },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-comms", nm_context_comms },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-config", nm_context_config },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-copy", nm_context_copy },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-corpus", nm_context_corpus },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-crosslinks", nm_context_crosslinks },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css", nm_context_css },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-adjust", nm_context_css_adjust },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-advanced-layout", nm_context_advanced_layout },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-anchor", nm_context_css_anchor },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-anchor-pos", nm_context_css_anchor_pos },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-animation", nm_context_css_animation },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-animation-trigger", nm_context_css_animation_trigger },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-background", nm_context_css_background },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-border-box", nm_context_css_border_box },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-box-alignment", nm_context_css_box_align },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-box-model", nm_context_css_box_model },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-box-sizing", nm_context_css_box_sizing },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-cascade", nm_context_css_cascade },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-colour", nm_context_css_colour },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-compositing", nm_context_css_compositing },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-conditional-rule", nm_context_css_cond_rule },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-contain", nm_context_css_contain },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-content", nm_context_css_content },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-counter-style", nm_context_css_cs },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-custom", nm_context_css_custom },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-device", nm_context_css_device },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-display", nm_context_css_display },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-ease", nm_context_css_ease },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-egg", nm_context_css_egg },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-environment", nm_context_css_environment },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-exclude", nm_context_css_exclude },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-extension", nm_context_css_extension },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-extensions", nm_context_css_extensions },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-fbl", nm_context_css_fbl },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-fill", nm_context_css_fill },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-filter", nm_context_css_filter },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-float", nm_context_css_float },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-font", nm_context_css_font },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-fragmentation", nm_context_css_fragmentation },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-gap", nm_context_css_gap },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-grid", nm_context_css_grid },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-hdr", nm_context_css_hdr },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-highlight", nm_context_css_highlight },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-hyperlink", nm_context_css_hyperlink },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-image", nm_context_css_image },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-image-animation", nm_context_css_image_animation },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-inline", nm_context_css_inline },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-line-grid", nm_context_css_line_grid },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-linked-parameters", nm_context_css_linked_parameters },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-lists", nm_context_css_list },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-logic", nm_context_css_logic },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-marquee", nm_context_css_marquee },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-masking", nm_context_css_masking },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-media", nm_context_css_media },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-mixin", nm_context_mixin },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-motion", nm_context_css_motion },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-multi-column", nm_context_css_multi_column },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-namespace", nm_context_css_namespace },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-nes", nm_context_css_nes },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-nesting", nm_context_css_nesting },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-overflow", nm_context_css_overflow },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-overscroll", nm_context_css_overscroll },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-page", nm_context_css_page },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-pda", nm_context_css_pda },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-position", nm_context_css_position },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-present", nm_context_css_present },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-pseudo", nm_context_css_pseudo },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-region", nm_context_css_region },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-rhythm", nm_context_css_rhythm },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-round", nm_context_css_round },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-route", nm_context_css_route },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-ruby", nm_context_css_ruby },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-scope", nm_context_css_scope },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-scrollbar", nm_context_css_scrollbar },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-sda", nm_context_css_sda },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-selector", nm_context_css_selector },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-shadow", nm_context_css_shadow },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-shape", nm_context_css_shape },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-snap", nm_context_css_snap },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-snap-points", nm_context_css_snap_point },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-speech", nm_context_css_speech },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-style", nm_context_css_style },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-syntax", nm_context_css_syntax },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-table", nm_context_css_table },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-text", nm_context_css_text },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-text-decoration", nm_context_css_text_decoration },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-transform", nm_context_css_transform },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-transition", nm_context_css_transition },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-ui", nm_context_css_ui },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-value", nm_context_css_value },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-version", nm_context_css_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-view", nm_context_css_view },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-viewport", nm_css_context_viewport },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-will-change", nm_context_css_will_change },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-css-writing-mode", nm_context_css_writing_mode },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-custom-elements", nm_context_custom_elements },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-dc", nm_context_dc },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-efficient", nm_context_efficient },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-environment-process", nm_context_env_proc },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-example", nm_context_example },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-excl-def-excl", nm_context_excl_def_excl },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-expand", nm_context_expand },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-export-root", nm_context_export_root },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-exports", nm_context_exports },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-extensions", nm_context_extensions },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ext-css", nm_context_ext_css },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-extra", nm_context_extra },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-extra-certs", nm_context_extra_certs },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-foaf", nm_context_foaf },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-force-version", nm_context_force_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-forward", nm_context_forward },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-gui", nm_context_gui },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-help", nm_context_help },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-home", nm_context_home },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-http-11", nm_context_http_11 },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-icu", nm_context_icu },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ie", nm_context_ie },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ignore", nm_context_ignore },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-info", nm_context_info },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-index", nm_context_index },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ipv4", nm_context_ipv4 },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ipv6", nm_context_ipv6 },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-iterate", nm_context_iterate },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-jsonld", nm_context_jsonld },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-jsonld-extension", nm_context_jsonld_extension },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-jsonld-ontology", nm_context_jsonld_ontology },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-jsonld-version", nm_context_jsonld_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-konqueror", nm_context_konqueror },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-lang", nm_context_lang },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-line-length", nm_contect_line_length },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-links", nm_context_links },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-local", nm_context_local },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-main", nm_context_main },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-math", nm_context_math },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-max-file-size", nm_context_max_file_size },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-md-export", nm_context_md_export },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-md-pretty", nm_context_md_pretty },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-mf-export", nm_context_mf_export },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-mf-verify", nm_context_mf_verify },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-mf-version", nm_context_mf_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-microdata", nm_context_microdata },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-mozilla", nm_context_mozilla },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-msg", nm_context_msg },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-netscape", nm_context_netscape },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-naughty", nm_context_naughty },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-nice", nm_context_nice },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-no-ex-check", nm_context_no_ex_check },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-note", nm_context_note },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-once", nm_context_once },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-output", nm_context_output },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-output-description", nm_context_output_description},
    { { HTML_TAGS }, { HTML_UNDEF }, "context-output-operator", nm_context_output_operator },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-output-sign", nm_context_output_sign },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-output-time", nm_context_output_time },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-opera", nm_context_opera },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-output-password", nm_context_output_password },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-output-private", nm_context_output_private },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-output-public", nm_context_output_public },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-persisted", nm_context_persisted },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-port", nm_context_port },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-pretty", nm_context_pretty },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rdfa", nm_context_rdfa },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rdf-version", nm_context_rdf_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rel", nm_context_rel },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-report", nm_context_report },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-replace", nm_context_replace },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rfc-1867", nm_context_rfc_1867 },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rfc-1942", nm_context_rfc_1942 },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rfc-1980", nm_context_rfc_1980 },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rfc-2070", nm_context_rfc_2070 },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-robots", nm_context_robots },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-role", nm_context_role },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-root", nm_context_root },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rsl-exts", nm_context_rsl_exts },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rsl-verify", nm_context_rsl_ver },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rss-exts", nm_context_rss_exts },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rss-verify", nm_context_rss_ver },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-rss-version", nm_context_rss_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ruby", nm_context_ruby },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-safari", nm_context_safari },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-schema", nm_context_schema },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-schema-version", nm_context_ontology_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-security", nm_context_security },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-server", nm_context_server },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-server-accept-from", nm_context_server_address_from },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-server-accept-to", nm_context_server_address_to },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-server-address", nm_context_server_address },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-server-port", nm_context_server_port },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-server-root", nm_context_server_root },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadow-comment", nm_context_shadow_comment },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadow-changed", nm_context_shadow_changed },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadow-enable", nm_context_shadow_enable },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadow-ignore", nm_context_shadow_ignore },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadow-persist", nm_context_shadow_persist },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadow-root", nm_context_shadow_root },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadow-ssi", nm_context_shadow_ssi },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadow-space", nm_context_shadow_space },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-shadows", nm_context_shadows },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-sign", nm_context_sign },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-signature", nm_context_signature },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-site", nm_context_site },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-sloven", nm_context_sloven },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-smil-exts", nm_context_smil_exts },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-smil-verify", nm_context_smil_ver },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-smil-version", nm_context_smil_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-spec", nm_context_spec },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-special", nm_context_special },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-spell", nm_context_spell },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-spell-path", nm_context_spell_path },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-spellings", nm_context_spellings },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi", nm_context_ssi },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-date", nm_context_ssi_date },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-doc-args", nm_context_ssi_doc_args },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-echomsg", nm_context_ssi_echomsg },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-errmsg", nm_context_ssi_errmsg },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-exec-run", nm_context_ssi_exec_run },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-exec-text", nm_context_ssi_exec_text },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-lastmod", nm_context_ssi_lastmod },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-query-string", nm_context_ssi_query_string },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-timefmt", nm_context_ssi_timefmt },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-ssi-user-name", nm_context_ssi_user_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-export", nm_context_stats_export },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-page", nm_context_stats_page },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-summary", nm_context_stats_summary },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-abbr", nm_context_stats_abbr },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-anchor", nm_context_stats_anchor },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-annotation", nm_context_stats_annotation },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-attribute", nm_context_stats_attribute },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-category", nm_context_stats_category },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-character-variant", nm_context_stats_character_variant },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-class", nm_context_stats_class },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-content-name", nm_context_stats_content_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-counter-style", nm_context_stats_counter_style },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-css-property", nm_context_stats_css_property },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-custom-media", nm_context_stats_custom_media },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-custom-property", nm_context_stats_custom_property },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-custom-selector", nm_context_stats_custom_selector },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-dfn", nm_context_stats_dfn },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-dtdd", nm_context_stats_dtdd },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-element", nm_context_stats_element },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-error", nm_context_stats_error },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-file", nm_context_stats_file },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-font", nm_context_stats_font },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-font-family", nm_context_stats_font_family },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-function", nm_context_stats_function },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-highlight", nm_context_stats_highlight },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-historical-form", nm_context_stats_historical_form },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-id", nm_context_stats_id },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-itemid", nm_context_stats_itemid },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-keyframe", nm_context_stats_keyframe },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-layer", nm_context_stats_layer },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-meta", nm_context_stats_meta },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-ontology", nm_context_stats_ontology },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-ornament", nm_context_stats_ornament },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-page-name", nm_context_stats_page_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-palette", nm_context_stats_palette },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-param", nm_context_stats_param },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-property", nm_context_stats_property },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-reference", nm_context_stats_reference },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-region", nm_context_stats_region },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-scroll-anim", nm_context_stats_scroll_anim },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-statement", nm_context_stats_statement },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-styleset", nm_context_stats_styleset },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-stylistic", nm_context_stats_stylistic },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-swash", nm_context_stats_swash },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-version", nm_context_stats_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stats-view", nm_context_stats_view },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-stylesheet", nm_context_stylesheet },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-svg-version", nm_context_svg_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-tags", nm_context_tags },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-test", nm_context_test },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-thread", nm_context_fred },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-title", nm_context_title },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-unknown-class", nm_context_unknown_class },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-url-var", nm_context_url_var },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-vcs", nm_context_vcs },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-verify", nm_context_verify },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-version", nm_context_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-virtuals", nm_context_virtuals },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-vtt", nm_context_vtt },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-vtt-extension", nm_context_vtt_extension },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-wx", nm_context_wx },
    { { HTML_TAGS }, { HTML_UNDEF }, "context-xsd", nm_context_xsd },
    { { HTML_TAGS }, { HTML_UNDEF }, "copyright-addr", nm_copy_addr },
    { { HTML_TAGS }, { HTML_UNDEF }, "copyright-html", nm_copy_html },
    { { HTML_TAGS }, { HTML_UNDEF }, "copyright-text", nm_copy_text },
    { { HTML_TAGS }, { HTML_UNDEF }, "general-info", nm_general_info },
    { { HTML_TAGS }, { HTML_UNDEF }, "general-output", nm_general_output },
    { { HTML_TAGS }, { HTML_UNDEF }, "general-path", nm_general_path },
    { { HTML_TAGS }, { HTML_UNDEF }, "grand-title", nm_grand_title },
    { { HTML_TAGS }, { HTML_UNDEF }, "html-snippet", nm_html_snippet },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-count", nm_id_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-decl-count", nm_id_decl_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-decl-int", nm_id_decl_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-int", nm_id_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-name", nm_id_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-title", nm_id_title },
    { { HTML_TAGS }, { HTML_UNDEF }, "itemid-line", nm_itemid_line },
    { { HTML_TAGS }, { HTML_UNDEF }, "itemid-name", nm_itemid_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "itemid-page", nm_itemid_page },
    { { HTML_TAGS }, { HTML_UNDEF }, "itemid-title", nm_itemid_title },
    { { HTML_TAGS }, { HTML_UNDEF }, "level-name", nm_level_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "level-symbol", nm_level_symbol },
    { { HTML_TAGS }, { HTML_UNDEF }, "output-account", nm_output_account },
    { { HTML_TAGS }, { HTML_UNDEF }, "output-build", nm_output_build },
    { { HTML_TAGS }, { HTML_UNDEF }, "output-description", nm_output_description },
    { { HTML_TAGS }, { HTML_UNDEF }, "output-operator", nm_output_operator },
    { { HTML_TAGS }, { HTML_UNDEF }, "output-time", nm_output_time },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-after", nm_nit_after },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-before", nm_nit_before },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-code", nm_nit_code },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-count", nm_nit_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-doc", nm_nit_doc },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-link", nm_nit_doc_link },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-long", nm_nit_doc_long },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-explanation", nm_nit_explanation },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-id", nm_nit_id },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-line", nm_nit_line },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-mote", nm_nit_mote },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-ns", nm_nit_ns },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-pdf", nm_nit_doc_pdf },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-ref", nm_nit_ref },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-text", nm_nit_doc_text },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit-zip", nm_nit_doc_zip },
    { { HTML_TAGS }, { HTML_UNDEF }, "nits-lost", mn_nits_lost },
    { { HTML_TAGS }, { HTML_UNDEF }, "note-content", nm_note_content },
    { { HTML_TAGS }, { HTML_UNDEF }, "note-note", nm_note_note },
    { { HTML_TAGS }, { HTML_UNDEF }, "note-title", nm_note_title },
    { { HTML_TAGS }, { HTML_UNDEF }, "output-format", nm_output_format },
    { { HTML_TAGS }, { HTML_UNDEF }, "page-error", nm_page_error },
    { { HTML_TAGS }, { HTML_UNDEF }, "page-name", nm_page_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "page-disk-path", nm_page_disk_path },
    { { HTML_TAGS }, { HTML_UNDEF }, "page-path", nm_page_path },
    { { HTML_TAGS }, { HTML_UNDEF }, "page-site-path", nm_page_site_path },
    { { HTML_TAGS }, { HTML_UNDEF }, "prog-abbrev", nm_prog_abbrev },
    { { HTML_TAGS }, { HTML_UNDEF }, "prog-build", nm_prog_build },
    { { HTML_TAGS }, { HTML_UNDEF }, "prog-fullname", nm_prog_fullname },
    { { HTML_TAGS }, { HTML_UNDEF }, "prog-version", nm_prog_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "prog-addr", nm_prog_webaddr },
    { { HTML_TAGS }, { HTML_UNDEF }, "query", nm_query },
    { { HTML_TAGS }, { HTML_UNDEF }, "run-args", nm_run_args },
    { { HTML_TAGS }, { HTML_UNDEF }, "run-catastrophe", nm_run_catastrophe },
    { { HTML_TAGS }, { HTML_UNDEF }, "run-environment", nm_run_environment },
    { { HTML_TAGS }, { HTML_UNDEF }, "ssc-update", nm_ssc_update },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-count", nm_stat_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-detail", nm_stat_detail },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-int", nm_stat_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-name", nm_stat_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-subname", nm_stat_subname },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-subcount", nm_stat_subcount },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-subdetail", nm_stat_subdetail },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-subint", nm_stat_subint },
    { { HTML_TAGS }, { HTML_UNDEF }, "stats-subtitle", nm_stats_subtitle },
    { { HTML_TAGS }, { HTML_UNDEF }, "stats-title", nm_stats_title },
    { { HTML_TAGS }, { HTML_UNDEF }, "stats-total", nm_stats_total },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-count", nm_tally_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-decl-count", nm_tally_decl_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-decl-int", nm_tally_decl_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-int", nm_tally_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-name", nm_tally_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-sum", nm_tally_sum },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-title", nm_tally_title },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-total", nm_tally_total },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-use-count", nm_tally_use_count },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-use-int", nm_tally_use_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-use-sum", nm_tally_use_sum },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-use-total", nm_tally_use_total },
    { { HTML_TAGS }, { HTML_UNDEF }, "time-duration", nm_time_duration },
    { { HTML_TAGS }, { HTML_UNDEF }, "time-finish", nm_time_finish },
    { { HTML_TAGS }, { HTML_UNDEF }, "time-start", nm_time_start },
    { { HTML_TAGS }, { HTML_UNDEF }, "update-info", nm_update_info } };

struct symbol_entry < html_version, e_nit_section > nit_section_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "class", ns_class },
    { { HTML_TAGS }, { HTML_UNDEF }, "class-foot", ns_class_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "class-head", ns_class_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "config", ns_config },
    { { HTML_TAGS }, { HTML_UNDEF }, "config-foot", ns_config_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "config-head", ns_config_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "doc-foot", ns_doc_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "doc-head", ns_doc_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "du", ns_du },
    { { HTML_TAGS }, { HTML_UNDEF }, "du-foot", ns_du_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "du-head", ns_du_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "export", ns_export },
    { { HTML_TAGS }, { HTML_UNDEF }, "export-foot", ns_export_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "export-head", ns_export_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "grand-foot", ns_grand_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "grand-head", ns_grand_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "id", ns_nsid },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-foot", ns_id_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "id-head", ns_id_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "itemid", ns_itemid },
    { { HTML_TAGS }, { HTML_UNDEF }, "itemid-foot", ns_itemid_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "itemid-head", ns_itemid_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "init", ns_init },
    { { HTML_TAGS }, { HTML_UNDEF }, "init-foot", ns_init_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "init-head", ns_init_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "link", ns_link },
    { { HTML_TAGS }, { HTML_UNDEF }, "link-foot", ns_link_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "link-head", ns_link_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "nit", ns_nit },
    { { HTML_TAGS }, { HTML_UNDEF }, "nits-foot", ns_nits_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "nits-head", ns_nits_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "nits-page", ns_nits_page },
    { { HTML_TAGS }, { HTML_UNDEF }, "note", ns_note },
    { { HTML_TAGS }, { HTML_UNDEF }, "note-foot", ns_note_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "note-head", ns_note_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "page-foot", ns_page_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "page-head", ns_page_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "shadow", ns_shadow },
    { { HTML_TAGS }, { HTML_UNDEF }, "shadow-foot", ns_shadow_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "shadow-head", ns_shadow_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat", ns_stat },
    { { HTML_TAGS }, { HTML_UNDEF }, "stats-foot", ns_stats_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "stats-head", ns_stats_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "stat-sub", ns_substat },
    { { HTML_TAGS }, { HTML_UNDEF }, "stats-subfoot", ns_stats_subfoot },
    { { HTML_TAGS }, { HTML_UNDEF }, "stats-subhead", ns_stats_subhead },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally", ns_tally },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-foot", ns_tally_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "tally-head", ns_tally_head },
    { { HTML_TAGS }, { HTML_UNDEF }, "update", ns_update },
    { { HTML_TAGS }, { HTML_UNDEF }, "update-foot", ns_update_foot },
    { { HTML_TAGS }, { HTML_UNDEF }, "update-head", ns_update_head } };

struct symbol_entry < html_version, e_ogtype > ogtype_symbol_table [] =
{   { { HTML_OG_2010 }, { HTML_DEC11 }, "activity", og_activity },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "actor", og_actor },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "album", og_album },
    { { HTML_OG_2010 }, { HTML_UNDEF }, "article", og_article },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "athlete", og_athlete },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "author", og_author },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "band", og_band },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "bar", og_bar },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "blog", og_blog },
    { { HTML_OG_2010 }, { HTML_UNDEF }, "book", og_book },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "cafe", og_cafe },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "cause", og_cause },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "company", og_company },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "city", og_city },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "country", og_country },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "director", og_director },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "drink", og_drink },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "food", og_food },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "game", og_game },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "government", og_government },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "hotel", og_hotel },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "landmark", og_landmark },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "movie", og_movie },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "musician", og_musician },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "music.song", og_musicsong },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "music.album", og_musicalbum },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "music.playlist", og_musicplaylist },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "music.radio_station", og_musicradiostation },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "product", og_product },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "non_profit", og_non_profit },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "politician", og_politician },
    { { HTML_OG_2010 }, { HTML_UNDEF }, "profile", og_profile },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "public_figure", og_public_figure },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "restaurant", og_restaurant },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "school", og_school },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "song", og_song },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "sport", og_sport },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "sports_league", og_sports_league },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "sports_team", og_sports_team },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "state_province", og_state_province },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "tv_show", og_tv_show },
    { { HTML_OG_2010 }, { HTML_DEC11 }, "university", og_university },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "video.movie", og_videomovie },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "video.episode", og_videoepisode },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "video.tv_show", og_videotvshow },
    { { HTML_OG_2012 }, { HTML_UNDEF }, "video.other", og_videoother },
    { { HTML_OG_2010 }, { HTML_UNDEF }, "website", og_website } };

struct symbol_entry < html_version, e_operatingsystem > operatingsystem_symbol_table [] =
{   { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "aix", os_aix },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "android", os_android },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "beos", os_beos },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bsdi", os_bsdi },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "dgux", os_dgux },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "freebsd", os_freebsd },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "hpux", os_hpux },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "ios", os_ios }, 
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "irix", os_irix },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "linux", os_linux },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "macos", os_macos },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "ncr", os_ncr },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "nec", os_nec },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "netbsd", os_netbsd },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "nextstep", os_nextstep },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "nto", os_nto },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "openbsd", os_openbsd },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "openvms", os_openvms },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "os2", os_os2 },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "osf", os_osf },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "osx", os_osx }, 
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "palmos", os_palmos },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "qnx", os_qnx },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "sinix", os_sinix },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "rhapsody", os_rhapsody },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "sco", os_sco },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "solaris", os_solaris },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "sonly", os_sonly },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "sunos", os_sunos },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "unix", os_unix }, 
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "unixware", os_unixware },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "win16", os_win16 },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "win32", os_win32 },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "win9x", os_win9x },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "windows", os_windows }, 
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "wince", os_wince },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "winnt", os_winnt },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "unknown", os_unknown } };

struct symbol_entry < html_version, e_output_template > output_template_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, NIT_HTML, eot_html },
    { { HTML_TAGS }, { HTML_UNDEF }, NIT_SPEC, eot_spec },
    { { HTML_TAGS }, { HTML_UNDEF }, NIT_STYLESHEET, eot_stylesheet },
    { { HTML_TAGS }, { HTML_UNDEF }, NIT_TEST, eot_test },
    { { HTML_TAGS }, { HTML_UNDEF }, NIT_TEXT, eot_text },
    { { HTML_TAGS }, { HTML_UNDEF }, NIT_XHTML, eot_xhtml } };

struct symbol_entry < html_version, e_page_orientation > page_orientation_symbol_table [] =
{   { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "-270", po_270 },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "-180", po_180 },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "-90-fill", po_90  },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "0", po0 },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "90", po90 },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "180", po180 },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "270", po270 } };

struct symbol_entry < html_version, e_paintkeyword > paintkeyword_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "none", pk_none },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "child", pk_child },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "context-fill", pk_contextfill  },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "context-stroke", pk_contextstroke },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "currentColor", pk_currentcolour },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "inherit", pk_inherit },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "icc-colour", pk_icccolour },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "url", pk_url } };

struct symbol_entry < html_version, e_pam_ccv > pam_ccv_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "box", pccv_box },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "byline", pccv_byline },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "caption", pccv_caption },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "credit", pccv_credit },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dateline", pccv_dateline },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "deck", pccv_deck },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "footnotes", pccv_footnotes },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "introduction", pccv_introduction },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lead-in", pccv_leadin },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pullQuote", pccv_pullquote },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "recipe", pccv_recipe },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sidebar", pccv_sidebar },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "teaser", pccv_teaser },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "title", pccv_title } };

// not exactly precise, but the defined values are unavoidable wrong because they break syntax (by containing hyphens and spaces)
struct symbol_entry < html_version, e_pcmm_status > pcmm_status_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "draft", pcmm_draft },
    { { HTML_UNDEF }, { HTML_UNDEF }, "beingnegotiated", pcmm_beingnegotiated },
    { { HTML_UNDEF }, { HTML_UNDEF }, "finalized", pcmm_finalised },
    { { HTML_UNDEF }, { HTML_UNDEF }, "uploaded", pcmm_uploaded },
    { { HTML_UNDEF }, { HTML_UNDEF }, "uploadapproved", pcmm_upload_approved },
    { { HTML_UNDEF }, { HTML_UNDEF }, "uploadrejected", pcmm_upload_rejected },
    { { HTML_UNDEF }, { HTML_UNDEF }, "uploadrejectedtypeagain", pcmm_upload_rejected } };

struct symbol_entry < html_version, e_plusstyle > plusstyle_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "b", ps_b },
    { { HTML_UNDEF }, { HTML_UNDEF }, "i", ps_i },
    { { HTML_UNDEF }, { HTML_UNDEF }, "p", ps_p },
    { { HTML_UNDEF }, { HTML_UNDEF }, "s", ps_s },
    { { HTML_UNDEF }, { HTML_UNDEF }, "sub", ps_sub },
    { { HTML_UNDEF }, { HTML_UNDEF }, "sup", ps_sup },
    { { HTML_UNDEF }, { HTML_UNDEF }, "tt", ps_tt },
    { { HTML_UNDEF }, { HTML_UNDEF }, "u", ps_u } };

struct symbol_entry < html_version, e_pointer_events > pointer_events_symbol_table [] =
{   { { HTML_SVG21, 0, HE_SVG_21 }, { HTML_UNDEF }, "auto", pe_auto },
    { { HTML_SVG12, 0, HE_SVG_12 }, { HTML_UNDEF }, "boundingBox", pe_boundingbox },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "bounding-box", pe_bounding_box },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "visiblePainted", pe_visiblepainted },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "visibleFill", pe_visiblefill },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "visibleStroke", pe_visiblestroke },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "visible", pe_visible },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "painted", pe_painted },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "fill", pe_fill },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "stroke", pe_stroke },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "all", pe_all },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "none", pe_none },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", pe_inherit } };

struct symbol_entry < html_version, e_pri_img_colour > pri_img_colour_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bw", pic_bw },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "color", pic_colour },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "duotone", pic_duotone },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "quadtone", pic_quadtone },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sepia", pic_sepia },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "tritone", pic_tritone } };

struct symbol_entry < html_version, e_pri_img_technique > pri_img_technique_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "above", pit_above },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "aerial", pit_aerial },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "below", pit_below },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "center", pit_center },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "closeup", pit_closeup },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "detail", pit_detail },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "distant", pit_distant },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "front", pit_front },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "offCenter", pit_offcentre },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "panoramic", pit_panoramic },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "profile", pit_profile },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "rear", pit_rear } };

struct symbol_entry < html_version, e_pri_img_viewpoint > pri_img_viewpoint_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "backlit", piv_backlit },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "candid", piv_candid },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cool", piv_cool },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "doubleExposure", piv_doubleexposure },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "flash", piv_flash },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "hdr", piv_hdr },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "motionBlur", piv_motionblur },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "negative", piv_negative },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "silhouette", piv_silhouette },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "soft", piv_soft },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "spotlit", piv_spotlit },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "warm", piv_warm },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "wideAngle", piv_wideangle } };

// a couple of these are only defined in the HTML+ text, not the DTD
struct symbol_entry < html_version, e_print > print_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "footnote", pt_footnote },
    { { HTML_UNDEF }, { HTML_UNDEF }, "reference", pt_reference },
    { { HTML_UNDEF }, { HTML_UNDEF }, "section", pt_section },
    { { HTML_UNDEF }, { HTML_UNDEF }, "sidebar", pt_sidebar },
    { { HTML_UNDEF }, { HTML_UNDEF }, "silent", pt_silent } };

struct symbol_entry < html_version, e_prism_ad_pos > prism_ad_pos_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "IBC", pap_ibc },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "IFC", pap_ifc },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "MB", pap_main_body },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "OBC", pap_obc },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "Text", pap_text } };

struct symbol_entry < html_version, e_prism_ad_type > prism_ad_type_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "DFT", pat_dft },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "EFT", pat_eft },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "Text", pat_text },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "SFP", pat_sfp },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "SPFplus", pat_spfplus } };

struct symbol_entry < html_version, e_prism_ag_type > prism_ag_type_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "blog", pag_blog },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "book", pag_book },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bookazine", pag_bookazine },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "catalogue", pag_catalogue },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "feed", pag_feed },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "journal", pag_journal },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "magazine", pag_magazine },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "manual", pag_manual },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "newsletter", pag_newsletter },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "other", pag_other },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "report", pag_report },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pamphlet", pag_pamphlet },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "vook", pag_vook },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "whitepaper", pag_whitepaper } };

struct symbol_entry < html_version, e_prism_audience_sector > prism_audience_sector_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ageGroup", pas_agegroup },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ageRange", pas_agerange },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "countryRegion", pas_countryregion },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "educationalLevel", pas_educationallevel },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "employmentStatus", pas_employmentstatus },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "gender", pas_gender },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "incomeRange", pas_incomerange },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "maritalStatus", pas_maritalstatus },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "employmentSstatus", pas_employmentstatus },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "raceEthnicity", pas_culture },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "other", pas_other } };

struct symbol_entry < html_version, e_prism_ccv > prism_ccv_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "box", prccv_box },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "byline", prccv_byline },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "caption", prccv_caption },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "credit", prccv_credit },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dateline", prccv_dateline },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "deck", prccv_deck },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "footnotes", prccv_footnotes },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "introduction", prccv_introduction },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "layer", prccv_layer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lead-in", prccv_leadin },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pullQuote", prccv_pullquote },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "recipe", prccv_recipe },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sidebar", prccv_sidebar },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "subtitle", prccv_subtitle },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "teaser", prccv_teaser },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "title", prccv_title } };

struct symbol_entry < html_version, e_prism_class > prism_class_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "byline", pc_byline },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dateline", pc_dateline },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "deck", pc_deck },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "footnotes", pc_footnotes },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lead-in", pc_leadin },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sidebar", pc_sidebar } };

struct symbol_entry < html_version, e_prism_contenttype > prism_contenttype_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "advertisement", ptt_advertisement },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "article", ptt_article },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "blogEntry", ptt_blogentry },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bookChapter", ptt_bookchapter },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "classifiedAdSection", ptt_classifiedadsection },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "contentBlock", ptt_contentblock },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "frontCover", ptt_frontcover },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, INDEX, ptt_index },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "introduction", ptt_introduction },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "masthead", ptt_masthead },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "navigationalAid", ptt_navigationalaid },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "otherCover", ptt_othercover } };

struct symbol_entry < html_version, e_prism_cvp > prism_cvp_symbol_table [] =
{   { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "article", pcvp_article },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "birdsEye", pcvp_birdseye },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "book", pcvp_book },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "body", pcvp_body },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "caption", pcvp_caption },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "catalog", pcvp_catalog },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "clip", pcvp_clip },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "close-up", pcvp_close_up },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "credit", pcvp_credit },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "correction", pcvp_correction },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "electronicBook", pcvp_electronicbook },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "graph", pcvp_graph },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "homePage", pcvp_homepage },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "illustration", pcvp_illustration },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, INDEX, pcvp_index },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "interactiveContent", pcvp_interactivecontent },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "issue", pcvp_issue },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "journal", pcvp_journal },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "list", pcvp_list },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "magazine", pcvp_magazine },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "manual", pcvp_manual },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "map", pcvp_map },
    { { HTML_PRISM_1_0 }, { HTML_PRISM_1_1 }, "news", pcvp_news },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "newspaper", pcvp_newspaper },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "photo", pcvp_photo },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "sidebar", pcvp_sidebar },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "table", pcvp_table },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "webPage", pcvp_webpage },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "wormsEye", pcvp_wormseye } };

struct symbol_entry < html_version, e_prism_genre > prism_genre_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "abstract", pg_abstract },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "acknowledgement", pg_acknowledgement },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "adaption", pg_adaption },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "advertorial", pg_advertorial },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "analysis", pg_analysis },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "answers", pg_answers },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "appendix", pg_appendix },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "authorBio", pg_authorbio },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "autobiography", pg_autobiography },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "backCover", pg_backcover },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bibliography", pg_bibliography },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "biography", pg_biography },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "box", pg_box },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "calendar", pg_calendar },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cartoon", pg_cartoon },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chapter", pg_chapter },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chart", pg_chart },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chronolgy", pg_chronolgy },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "clarification", pg_clarification },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "classifiedAd", pg_classifiedad },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "column", pg_column },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "correction", pg_correction },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "coverstory", pg_coverstory },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "coverPackageArticle", pg_coverpackagearticle },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dedication", pg_dedication },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "department", pg_department },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "diagram", pg_diagram },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "electionResults", pg_electionresults },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "essay", pg_essay },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "excerpt", pg_excerpt },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "faq", pg_faq },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fashionShoot", pg_fashionshoot },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "feature", pg_feature },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "featurePackageArticle", pg_featurepackagearticle },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fiction", pg_fiction },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "financialStatement", pg_financialstatement },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "foreward", pg_foreward },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "glossary", pg_glossary },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "horoscope", pg_horoscope },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "insideBackCover", pg_insidebackcover },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "insideFrontCover", pg_insidefrontcover },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "interactiveContent", pg_interactivecontent },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "interview", pg_interview },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "jumppage", pg_jumppage },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "legalDocument", pg_legaldocument },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "letters", pg_letters },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "list", pg_list },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "map", pg_map },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "newsBulletin", pg_newsbulletin },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "notice", pg_notice },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "obituary", pg_obituary },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "opinion", pg_opinion },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "photoEssay", pg_photoessay },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "poem", pg_poem },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "poll", pg_poll },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "postscript", pg_postscript },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "preface", pg_preface },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pressRelease", pg_pressrelease },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "productDescription", pg_productdescription },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "profile", pg_profile },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "puzzle", pg_puzzle },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "qAndA", pg_qanda },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "quiz", pg_quiz },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "quotation", pg_quotation },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ranking", pg_ranking },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "recipe", pg_recipe },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "references", pg_references },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "reprint", pg_reprint },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "resources", pg_resources },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "response", pg_response },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "review", pg_review },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "schedule", pg_schedule },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "scrubber", pg_scrubber },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sectionList", pg_sectionlist },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sectionTableOfContents", pg_sectiontableofcontents },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sidebar", pg_sidebar },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "stockQuote", pg_stockquote },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "supplementArticle", pg_supplementarticle },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "supplementBackCover", pg_supplementbackcover },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "supplementFrontCover", pg_supplementfrontcover },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "tableOfContents", pg_tableofcontents },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "transcript", pg_transcript },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "userComments", pg_usercomments },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "userGeneratedContent", pg_usergeneratedcontent },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "userReview", pg_userreview },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "wireStory", pg_wirestory } };

struct symbol_entry < html_version, e_prism_icv > prism_icv_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "academicField", picv_academicfield },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "event", picv_event },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "industry", picv_industry },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "keyword", picv_keyword },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "link", picv_link },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "location", picv_location },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "object", picv_object },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "organization", picv_organisation },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "person", picv_person },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "profession", picv_profession },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "quote", picv_quote },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sport", picv_sport },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ticker", picv_ticker },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "timeframe", picv_timeframe } };

struct symbol_entry < html_version, e_prism_pasv > prism_pasv_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "columnByLine", pasv_columnbyline },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "doublePageSpread", pasv_doublepagespread },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "freeFormOther", pasv_freeformother }, // NOT FreeForMother
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fullPage", pasv_fullpage },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "oneHalfPagehoriz", pasv_onehalfpagehoriz },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "oneHalfPagespread", pasv_pasv_onehalfpagespread },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "oneHalfPagevert", pasv_pasv_onehalfpagevert },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "oneThirdPagehoriz", pasv_onethirdpagehoriz },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "oneThirdPageSq", pasv_onethirdpagesq },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "oneThirdPageVert", pasv_onethirdpagevert },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "twoThirdPageHoriz", pasv_twothirdpagehoriz },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "twoThirdPageSpread", pasv_twothirdpagespread },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "twoThirdPageVert", pasv_twothirdpagevert } };

struct symbol_entry < html_version, e_prism_pcv > prism_pcv_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "broadcast", pcv_broadcast },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "email", pcv_email },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "eReader", pcv_ereader },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "mobile", pcv_mobile },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "other", pcv_other },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "print", pcv_print },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "recordableMedia", pcv_recordablemedia },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "smartPhone", pcv_smartphone },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "tablet", pcv_tablet },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "web", pcv_web } };

struct symbol_entry < html_version, e_prism_pfv > prism_pfv_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "annually", pfv_annually },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bimonthly", pfv_bimonthly },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "biweekly", pfv_biweekly },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "daily", pfv_daily },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "continually", pfv_continually },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "irregularly", pfv_irregularly },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "monthly", pfv_monthly },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "other", pfv_other },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "quarterly", pfv_quarterly },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "semiannually", pfv_semiannually },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "weekly", pfv_weekly } };

struct symbol_entry < html_version, e_prism_ptv > prism_ptv_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "animation", ptv_animation },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "audio", ptv_audio },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cartoon", ptv_cartoon },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chart", ptv_chart },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "clip", ptv_clip },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "codeBlock", ptv_codeblock },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "complexBlock", ptv_audio },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "diagram", ptv_diagram },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "gallery", ptv_gallery },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "illustration", ptv_illustration },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "infoGraphic", ptv_infographic },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "logo", ptv_logo },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "map", ptv_map },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "other", ptv_other },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "photoIllustration", ptv_photoillustration },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "photoMontage", ptv_photomontage },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "slideshow", ptv_slideshow },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "spreadsheet", ptv_spreadsheet },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "table", ptv_table },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "video", ptv_video } };

struct symbol_entry < html_version, e_prism_rcv > prism_rcv_symbol_table [] =
{   { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "abstract", prcv_abstract },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "acknowledgement", prcv_acknowledgement },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "advertisement", prcv_advertisement },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "analysis", prcv_analysis },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "authorBio", prcv_authorbio },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "autobiography", prcv_autobiography },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "bibliography", prcv_bibliography },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "biography", prcv_biography },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "brief", prcv_brief },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "cartoon", prcv_cartoon },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "chronology", prcv_chronology },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "classifiedAd", prcv_classifiedad },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "column", prcv_column },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "cover", prcv_cover },
    { { HTML_PRISM_1_0 }, { HTML_PRISM_1_2 }, "dateline", prcv_dateline },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "electionResults", prcv_electionresults },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "eventsCalendar", prcv_eventscalendar },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "excerpt", prcv_excerpt },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "feature", prcv_feature },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "financialStatement", prcv_financialstatement },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "interview", prcv_interview },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "legalDocument", prcv_legaldocument },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "letter", prcv_letter },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "letterToEditor", prcv_lettertoeditor },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "logo", prcv_logo },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, "newsBulletin", prcv_newsbulletin },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "notice", prcv_notice },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "obituary", prcv_obituary },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "opinion", prcv_opinion },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "photoEssay", prcv_photoessay },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "poll", prcv_poll },
    { { HTML_PRISM_1_1 }, { HTML_UNDEF }, "portrait", prcv_portrait },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "pressRelease", prcv_pressrelease },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "productDescription", prcv_productdescription },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "profile", prcv_profile },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "quotation", prcv_quotation },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, "ranking", prcv_ranking },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "recipe", prcv_recipe },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "review", prcv_review },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "schedule", prcv_schedule },
    { { HTML_PRISM_1_1 }, { HTML_UNDEF }, "stockQuote", prcv_stockquote },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "tableOfContents", prcv_tableofcontents },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, "transcript", prcv_transcript } };

struct symbol_entry < html_version, e_prism_role > prism_role_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "amateur", role_amateur },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "animator", role_animator },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "artist", role_artist },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "author", role_author },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cartographer", role_cartographer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chef", role_chef },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "choreographer", role_choreographer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cinematographer", role_cinematographer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "commentator", role_commentator },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "composer", role_composer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "correspondant", role_correspondant },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "costumeDesigner", role_costumedesigner },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "director", role_director },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "draftsman", role_draftsman },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "editor", role_editor },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fashionCoordinator", role_fashioncoordinator },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fashionDesigner", role_fashiondesigner },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "foodStylist", role_foodstylist },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "foodTester", role_foodtester },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "graphicDesigner", role_graphicdesigner },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "hairStylist", role_hairstylist },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "host", role_host },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "illustrator", role_illustrator },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "interviewee", role_interviewee },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "interviewer", role_interviewer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "interpreter", role_interpreter },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "layoutDesigner", role_layoutdesigner },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "makeupartist", role_makeupartist },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "musician", role_musician },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "narrator", role_narrator },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "nutritionist", role_nutritionist },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "other", role_other },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "panelist", role_panelist },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "performer", role_performer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "photographer", role_photographer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "producer", role_producer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "programmer", role_programmer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "recipeDeveloper", role_recipedeveloper },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "reporter", role_reporter },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "researcher", role_researcher },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "researchAssistant", role_researchassistant },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "speaker", role_speaker },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "translator", role_translator },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "tvHost", role_tvhost },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "writer", role_writer } };

struct symbol_entry < html_version, e_prs_action > prs_action_symbol_table [] =
{   { { HTML_PRISM_3_1 }, { HTML_UNDEF }, "aggregate", prsa_aggregate },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, "presentDisplay", prsa_presentdisplay },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, "presentPlay", prsa_presentplay },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, "presentPrint", prsa_presentprint },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, "presentTextToSpeech", prsa_presenttexttospeech },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, "transform", prsa_transform },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, "translate", prsa_translate },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, "use", prsa_use } };

struct symbol_entry < html_version, e_quote_style > quote_style_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "none", qs_none },
    { { HTML_UNDEF }, { HTML_UNDEF }, "c", qs_c },
    { { HTML_UNDEF }, { HTML_UNDEF }, "csv", qs_csv },
    { { HTML_UNDEF }, { HTML_UNDEF }, "double", qs_double },
    { { HTML_UNDEF }, { HTML_UNDEF }, "html", qs_html },
    { { HTML_UNDEF }, { HTML_UNDEF }, "single", qs_single } };

struct symbol_entry < html_version, e_recipe_content > recipe_content_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cookTime", erc_cooktime },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "duration", erc_duration },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ingredient", erc_ingredient },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ingredientIntro", erc_ingredientintro },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ingredients", erc_ingredients },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "instructions", erc_instructions },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "instructionsIntro", erc_instructionsintro },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "itemName", erc_itemname },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ingredientHead", erc_ingredienthead },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "nutrition", erc_nutrition },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "nutrient", erc_nutrient },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "nutrientName", erc_nutrientname },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "nutritionIntro", erc_nutritionintro },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "otherTime", erc_othertime },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "prepTime", erc_preptime },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "quantity", erc_quantity },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "recipeDescription", erc_recipedescription },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "recipeNote", erc_recipenote },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "recipeTitle", erc_recipetitle },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "servingSize", erc_servingsize },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "step", erc_step },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "stepHead", erc_stephead },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "stepNote", erc_stepnote },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "totalTime", erc_totaltime },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "unit", erc_unit },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "yield", erc_yield } };

struct symbol_entry < html_version, e_recipe_course > recipe_course_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "appetizer", rco_appetiser },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "desert", rco_desert },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "beverage", rco_drink },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "mainCourse", rco_main },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "saladCourse", rco_salad },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "side", rco_sidedish } };

struct symbol_entry < html_version, e_recipe_cuisine > recipe_cuisine_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "african", cui_african },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "american", cui_american },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "asian", cui_asian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "austrian", cui_austrian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "brazilian", cui_brazilian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "britishOrIrish", cui_archipelagan },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cajunOrCreole", cui_cajunorcreole },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "california", cui_california },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "caribbean", cui_caribbean },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "centralOrSouthAmerican", cui_centralorsouthamerican },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chinese", cui_chinese },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cuban", cui_cuban },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "easternEuropean", cui_easterneuropean },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "french", cui_french },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "german", cui_german },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "greek", cui_greek },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "hungarian", cui_hungarian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "halal", cui_halal },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "indian", cui_indian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "italian", cui_italian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "japanese", cui_japanese },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "jewishOrKosher", cui_jewishorkosher },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "korean", cui_korean },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lebanese", cui_lebanese },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "mediterranean", cui_mediterranean },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "mexican", cui_mexican },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "middleEastern", cui_middleeastern },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "moroccan", cui_moroccan },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "nativeAmerican", cui_nativeamerican },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "newEngland", cui_newengland },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pacificNorthwest", cui_pacificnorthwest },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pacificRim", cui_pacificrim },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "peruvian", cui_peruvian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "polish", cui_polish },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "scandinavian", cui_scandinavian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "southern", cui_southern },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "southwest", cui_southwest },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "spanish", cui_spanish },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "swiss", cui_swiss },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "thai", cui_thai },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "vegan", cui_vegan },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "vegetarian", cui_vegetarian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "vietnamese", cui_vietnamese } };

struct symbol_entry < html_version, e_recipe_dietary > recipe_dietary_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "brainBoosting", dnv_brainboosting },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "boneBuilding", dnv_bonebuilding },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "diabetic", dnv_diabetic },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "glutenFree", dnv_glutenfree },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "healthy", dnv_healthy },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "heartHealthy", dnv_hearthealthy },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "highFiber", dnv_highfiber },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lactoseIntolerant", dnv_lactoseintolerant },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lowCalorie", dnv_lowcalorie },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lowCarbohydrate", dnv_lowcarbohydrate },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lowCholesterol", dnv_lowcholesterol },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lowFat", dnv_lowfat },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lowSaturatedFat", dnv_lowsaturatedfat },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lowSodium", dnv_lowsodium },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sugarFree", dnv_sugarfree },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "vegan", dnv_vegan },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "vegetarian", dnv_vegetarian },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "weightLoss", dnv_weightloss } };

struct symbol_entry < html_version, e_recipe_dish > recipe_dish_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "appetizer", dtv_appetiser },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "babyfood", dtv_babyfood },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "beanPeaLegume", dtv_beanpealegume },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "beverageAlcoholic", dtv_beveragealcoholic },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "beverageNonalcoholic", dtv_beveragenonalcoholic },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bread", dtv_bread },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cakeOrCupcakes", dtv_cakeorcupcakes },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "candy", dtv_candy },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "casserole", dtv_casserole },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cheese", dtv_cheese },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cookie", dtv_cookie },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dairy", dtv_dairy },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dipOrSpread", dtv_diporspread },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "egg", dtv_egg },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fishShellfish", dtv_fishshellfish },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "foodGift", dtv_foodgift },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "frosting", dtv_frosting },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fruit", dtv_fruit },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "gravy", dtv_gravy },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "grill", dtv_grill },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "iceCreamOrSherbet", dtv_icecreamorsherbet },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "jellyJamPreserves", dtv_jellyjampreserves },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "marinadeOrRub", dtv_marinadeorrub },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "meatOrGame", dtv_meatorgame },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "muffinQuickBread", dtv_muffinquickbread },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "nuts", dtv_nuts },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pasta", dtv_pasta },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pizza", dtv_pizza },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "picklesOrRelishes", dtv_picklesorrelishes },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "piesTartsPastries", dtv_piestartspastries },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "poultry", dtv_poultry },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "puddingsOrCustards", dtv_puddingsorcustards },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "saladOrSaladDressing", dtv_saladorsaladdressing },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sandwich", dtv_sandwich },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sauceOrCondiment", dtv_sauceorcondiment },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "seafood", dtv_seafood },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "smoothie", dtv_smoothie },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "spiceHerbsSeasonings", dtv_spiceherbsseasonings },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "soupOrStew", dtv_souporstew },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "stirFry", dtv_stirfry },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "stuffingOrDressing", dtv_stuffingordressing },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "vegetable", dtv_vegetable } };

struct symbol_entry < html_version, e_recipe_exclusion > recipe_exclusion_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "alcohol", rex_alcohol },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dairy", rex_dairy },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "eggs", rex_eggs },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fish", rex_fish },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "meat", rex_meat },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "nutsOrPeanuts", rex_nutsorpeanuts },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pork", rex_pork },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "salt", rex_salt },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "shellfish", rex_shellfish },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "soy", rex_soy },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sugar", rex_sugar },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "wheatOrGluten", rex_wheatorgluten } };

struct symbol_entry < html_version, e_recipe_kit > recipe_kit_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "barbecueGrill", erk_barbecuegrill },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "blender", erk_blender },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "breadMachine", erk_breadmachine },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "broiler", erk_broiler },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "convectionOven", erk_convectionoven },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "deepFryer", erk_deepfryer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fonduePot", erk_fonduepot },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "foodProcessor", erk_foodprocessor },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "freezer", erk_freezer },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fryPan", erk_fryingpan },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "griddle", erk_griddle },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "grillPan", erk_grillpan },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "iceCreamMaker", erk_icecreammaker },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "microwaveOven", erk_microwaveoven },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "oven", erk_oven },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "pressureCooker", erk_pressurecooker },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "riceCooker", erk_ricecooker },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sandwichOrPaniniPress", erk_sandwichorpaninipress },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "slowCooker", erk_slowcooker },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "waffleMaker", erk_wafflemaker },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "wok", erk_wok } };

struct symbol_entry < html_version, e_recipe_meal > recipe_meal_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "breakfast", erm_breakfast },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "brunch", erm_brunch },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "buffet", erm_buffet },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dinner", erm_dinner },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "appetizers", erm_hdo },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "horsdOeuvres", erm_hdo },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "hors_d'Oeuvres", erm_hdo },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "lunch", erm_lunch },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "supper", erm_supper },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "snack", erm_snack } };

struct symbol_entry < html_version, e_recipe_method > recipe_method_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bake", erm_bake },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "blend", erm_blend },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "boil", erm_boil },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "braise", erm_braise },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "broil", erm_broil },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "can", erm_can },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "deepFry", erm_deepfry },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fondue", erm_fondue },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "freeze", erm_freeze },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fry", erm_fry },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "grillOrBarbecue", erm_grillorbarbecue },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "marinate", erm_marinate },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "microwave", erm_microwave },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "noCook", erm_nocook },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "press", erm_press },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "roast", erm_roast },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "saute", erm_saute },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "slowCook", erm_slowcook },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "steam", erm_steam },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "stirFry", erm_stirfry } };

struct symbol_entry < html_version, e_recipe_source > recipe_source_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "amateur", erso_amateur },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "book", erso_book },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "celebrity", erso_celeb },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chef", erso_chef },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "client", erso_client },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "contest", erso_contest },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "magazine", erso_magazine },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "onlineWebsite", erso_onlinewebsite }, // offline websites?!
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "readerSubmitted", erso_readersubmitted },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "restaurant", erso_restaurant },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "sponsors", erso_sponsors },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "testKitchen", erso_testkitchen },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "tvShow", erso_tvshow } };

struct symbol_entry < html_version, e_recipe_special > recipe_special_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "anniversary", ersp_anniversary },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "babyShower", ersp_babyshower },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "barbeque", ersp_barbeque },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "barBasMitzvah", ersp_barbasmitzvah },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "birthdayAdult", ersp_birthdayadult },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "birthdayChild", ersp_birthdaychild },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bridalShower", ersp_bridalshower },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chineseNewYear", ersp_chinesenewyear },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "christmasDay", ersp_christmasday },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "christmasEve", ersp_christmaseve },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cincoDeMayo", ersp_cincodemayo },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cocktailparty", ersp_cocktailparty },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cookieSwap", ersp_cookieswap },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "dinnerParty", ersp_dinnerparty },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "easter", ersp_easter },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fathersDay", ersp_fathersday },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fondueParty", ersp_fondueparty },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "fourthOfJuly", ersp_fourthofjuly },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "funeralOrWake", ersp_funeralorwake },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "graduation", ersp_graduation },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "halloween", ersp_halloween },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "hanukkah", ersp_hanukkah },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "kwanzaa", ersp_kwanzaa },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "laborDay", ersp_labourday },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "mardiGras", ersp_mardigras },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "memorialDay", ersp_memorialday },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "newYearsDay", ersp_newyearsday },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "newYearsEve", ersp_newyearseve },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "oscars", ersp_oscars },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "passover", ersp_passover },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "picnicOrCookout", ersp_picnicorcookout },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "potLuck", ersp_potluck },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "ramadan", ersp_ramadan },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "roshHashanah", ersp_roshhashanah },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "stPatricksDay", ersp_stpatricksday },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "superBowl", ersp_superbowl },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "tailgating", ersp_tailgating },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "thanksgiving", ersp_thanksgiving },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "valentinesDay", ersp_valentinesday },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "yomKippur", ersp_yomkippur },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "wedding", ersp_wedding },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "winterHolidayParty", ersp_winterholidayparty } };

struct symbol_entry < html_version, e_recipe_time > recipe_time_symbol_table [] =
{   { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "bake", ert_bake },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "broil", ert_broil },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "chill", ert_chill },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "cool", ert_cool },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "decorate", ert_decorate },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "grill", ert_grill },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "freeze", ert_freeze },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "handsOn", ert_handson },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "marinate", ert_marinate },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "microwave", ert_microwave },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "process", ert_process },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "rise", ert_rise },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "roast", ert_roast },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "slowCook", ert_slowcook },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "stand", ert_stand },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, "startTofinish", ert_starttofinish } };

struct symbol_entry < html_version, e_referrer > referrer_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "origin-when-cross-origin", rf_cross },
    { { HTML_UNDEF }, { HTML_UNDEF }, "no-referrer-when-downgrade", rf_downgrade },
    { { HTML_UNDEF }, { HTML_UNDEF }, "no-referrer", rf_no },
    { { HTML_OCT24 }, { HTML_UNDEF }, "nooopener-allow-popups", rf_nooopener_allow_popups },
    { { HTML_UNDEF }, { HTML_UNDEF }, "origin", rf_origin },
    { { HTML_UNDEF }, { HTML_UNDEF }, "same-origin", rf_same },
    { { HTML_UNDEF }, { HTML_UNDEF }, "strict-origin", rf_strict },
    { { HTML_UNDEF }, { HTML_UNDEF }, "strict-origin-when-cross-origin", rf_strictcross },
    { { HTML_UNDEF }, { HTML_UNDEF }, "unsafe-url", rf_unsafe } };

struct symbol_entry < html_version, e_regalign > regalign_symbol_table [] =
{   { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "ebottomLeft", erg_bottomleft },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomMid", erg_bottommid },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomRight", erg_bottomright },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "center", erg_centre },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "midLeft", erg_midleft },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "midRight", erg_midright },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topLeft", erg_topleft },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topMid", erg_topmid },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topRight", erg_topright } };

struct symbol_entry < html_version, e_rendering_in_tents > rendering_in_tents_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "auto", ri_auto },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "perceptual", ri_perceptual },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "relative-colorimetric", ri_relativecolourimetric },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "saturation", ri_saturation },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "absolute-colorimetric", ri_absolutecolourimetric } };

struct symbol_entry < html_version, e_report, e_nit_macro, nm_none > report_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "A&bbr.", rcb_abbreviation, nm_context_stats_abbr },
    { { HTML_TAGS }, { HTML_UNDEF }, "A&nchor.", rcb_anchor, nm_context_stats_anchor },
    { { HTML_TAGS }, { HTML_UNDEF }, "A&nnotation", rcb_annotation, nm_context_stats_annotation },
    { { HTML_TAGS }, { HTML_UNDEF }, "A&ttribute", rcb_attribute, nm_context_stats_attribute },
    { { HTML_TAGS }, { HTML_UNDEF }, "C&ategory", rcb_category, nm_context_stats_category },
    { { HTML_TAGS }, { HTML_UNDEF }, "C&har Var.", rcb_character_variant, nm_context_stats_character_variant },
    { { HTML_TAGS }, { HTML_UNDEF }, "C&lass", rcb_class, nm_context_stats_class },
    { { HTML_TAGS }, { HTML_UNDEF }, "C&ontent", rcb_content_name, nm_context_stats_content_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "C&ounter", rcb_counter_style, nm_context_stats_counter_style },
    { { HTML_TAGS }, { HTML_UNDEF }, "CSS &Prop.", rcb_css_property, nm_context_stats_css_property },
    { { HTML_TAGS }, { HTML_UNDEF }, "C&ust. Media", rcb_custom_media, nm_context_stats_custom_media },
    { { HTML_TAGS }, { HTML_UNDEF }, "C&ust. Prop.", rcb_custom_property, nm_context_stats_custom_property },
    { { HTML_TAGS }, { HTML_UNDEF }, "C&ust. Sel.", rcb_custom_selector, nm_context_stats_custom_selector },
    { { HTML_TAGS }, { HTML_UNDEF }, "Definition", rcb_definition, nm_context_stats_dfn },
    { { HTML_TAGS }, { HTML_UNDEF }, "&Element", rcb_element, nm_context_stats_element },
    { { HTML_TAGS }, { HTML_UNDEF }, "Err&or", rcb_error, nm_context_stats_error },
    { { HTML_TAGS }, { HTML_UNDEF }, "&File", rcb_file, nm_context_stats_file },
    { { HTML_TAGS }, { HTML_UNDEF }, "&Font", rcb_font, nm_context_stats_font },
    { { HTML_TAGS }, { HTML_UNDEF }, "Fa&mily", rcb_font_family, nm_context_stats_font_family },
    { { HTML_TAGS }, { HTML_UNDEF }, "F&unction", rcb_function, nm_context_stats_function },
    { { HTML_TAGS }, { HTML_UNDEF }, "Hi&ghlight", rcb_highlight, nm_context_stats_highlight },
    { { HTML_TAGS }, { HTML_UNDEF }, "H&ist. Form", rcb_historical_form, nm_context_stats_historical_form },
    { { HTML_TAGS }, { HTML_UNDEF }, "I&D", rcb_id, nm_context_stats_id },
    { { HTML_TAGS }, { HTML_UNDEF }, "&ItemId", rcb_itemid, nm_context_stats_itemid },
    { { HTML_TAGS }, { HTML_UNDEF }, "&Keyframe", rcb_keyframe, nm_context_stats_keyframe },
    { { HTML_TAGS }, { HTML_UNDEF }, "La&yer", rcb_layer, nm_context_stats_layer },
    { { HTML_TAGS }, { HTML_UNDEF }, "Met&a", rcb_meta, nm_context_stats_meta },
    { { HTML_TAGS }, { HTML_UNDEF }, "Name/&Val", rcb_name_value, nm_context_stats_dtdd },
    { { HTML_TAGS }, { HTML_UNDEF }, "&Ontology", rcb_ontology, nm_context_stats_ontology },
    { { HTML_TAGS }, { HTML_UNDEF }, "Ornaments", rcb_ornament, nm_context_stats_ornament },
    { { HTML_TAGS }, { HTML_UNDEF }, "&Page", rcb_page, nm_context_stats_page },
    { { HTML_TAGS }, { HTML_UNDEF }, "Page &Name", rcb_page_name, nm_context_stats_page_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "Pa&lette", rcb_palette, nm_context_stats_palette },
    { { HTML_TAGS }, { HTML_UNDEF }, "Pa&ram", rcb_param, nm_context_stats_param },
    { { HTML_TAGS }, { HTML_UNDEF }, "Pr&operty", rcb_property, nm_context_stats_property },
    { { HTML_TAGS }, { HTML_UNDEF }, "Re&ference", rcb_reference, nm_context_stats_reference },
    { { HTML_TAGS }, { HTML_UNDEF }, "&Region", rcb_region, nm_context_stats_region },
    { { HTML_TAGS }, { HTML_UNDEF }, "&Scroll Anim", rcb_scroll_animation, nm_context_stats_scroll_anim },
    { { HTML_TAGS }, { HTML_UNDEF }, "S&tatement", rcb_statement, nm_context_stats_statement },
    { { HTML_TAGS }, { HTML_UNDEF }, "Style&set", rcb_styleset, nm_context_stats_styleset },
    { { HTML_TAGS }, { HTML_UNDEF }, "Stylis&tic", rcb_stylistic, nm_context_stats_stylistic },
    { { HTML_TAGS }, { HTML_UNDEF }, "S&ummary", rcb_summary, nm_context_stats_summary },
    { { HTML_TAGS }, { HTML_UNDEF }, "S&wash", rcb_swash, nm_context_stats_swash },
    { { HTML_TAGS }, { HTML_UNDEF }, "Ve&rsion", rcb_version, nm_context_stats_version },
    { { HTML_TAGS }, { HTML_UNDEF }, "&View", rcb_view, nm_context_stats_view } };

struct symbol_entry < html_version, e_rfc822_zone > rfc822_zone_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "a", e8z_a },
    { { HTML_TAGS }, { HTML_UNDEF }, "gmt", e8z_gmt },
    { { HTML_TAGS }, { HTML_UNDEF }, "cdt", e8z_cdt },
    { { HTML_TAGS }, { HTML_UNDEF }, "cst", e8z_cst },
    { { HTML_TAGS }, { HTML_UNDEF }, "edt", e8z_edt },
    { { HTML_TAGS }, { HTML_UNDEF }, "est", e8z_est },
    { { HTML_TAGS }, { HTML_UNDEF }, "m", e8z_m },
    { { HTML_TAGS }, { HTML_UNDEF }, "mdt", e8z_mdt },
    { { HTML_TAGS }, { HTML_UNDEF }, "mst", e8z_mst },
    { { HTML_TAGS }, { HTML_UNDEF }, "n", e8z_n },
    { { HTML_TAGS }, { HTML_UNDEF }, "pdt", e8z_pdt },
    { { HTML_TAGS }, { HTML_UNDEF }, "pst", e8z_pst },
    { { HTML_TAGS }, { HTML_UNDEF }, "ut", e8z_ut },
    { { HTML_TAGS }, { HTML_UNDEF }, "y", e8z_y },
    { { HTML_TAGS }, { HTML_UNDEF }, "z", e8z_z } };

struct symbol_entry < html_version, e_robotic > robotic_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "allow", rob_allow },
    { { HTML_TAGS }, { HTML_UNDEF }, "crawl-delay", rob_crawl_delay }, 
    { { HTML_TAGS }, { HTML_UNDEF }, "disallow", rob_disallow },
    { { HTML_SEP25 }, { HTML_UNDEF }, "license", rob_licence },
    { { HTML_TAGS }, { HTML_UNDEF }, "sitemaps", rob_sitemaps },
    { { HTML_TAGS }, { HTML_UNDEF }, "user-agent", rob_user_agent } };

struct symbol_entry < html_version, e_rsl_disclaimer > rsl_disclaimer_symbol_table [] =
{   { { HTML_SEP25 }, { HTML_UNDEF }, "authority", rsd_authority },
    { { HTML_SEP25 }, { HTML_UNDEF }, "no-infringement", rsd_no_infringement }, 
    { { HTML_SEP25 }, { HTML_UNDEF }, "no-malware", rsd_no_malware },
    { { HTML_SEP25 }, { HTML_UNDEF }, "ownership", rsd_ownership },
    { { HTML_SEP25 }, { HTML_UNDEF }, "privacy-consent", rsd_privacy_consent } };

struct symbol_entry < html_version, e_rsl_payment > rsl_payment_symbol_table [] =
{   { { HTML_SEP25 }, { HTML_UNDEF }, "attribution", rpa_attribution },
    { { HTML_SEP25 }, { HTML_UNDEF }, "crawl", rpa_crawl },
    { { HTML_SEP25 }, { HTML_UNDEF }, "free", rpa_free },
    { { HTML_SEP25 }, { HTML_UNDEF }, "inference", rpa_inference },
    { { HTML_SEP25 }, { HTML_UNDEF }, "purchase", rpa_purchase },
    { { HTML_SEP25 }, { HTML_UNDEF }, "subscription", rpa_subscription },
    { { HTML_SEP25 }, { HTML_UNDEF }, "training", rpa_training } };

struct symbol_entry < html_version, e_rsl_usage > rsl_usage_symbol_table [] =
{   { { HTML_SEP25 }, { HTML_UNDEF }, "all", rsa_all },
    { { HTML_SEP25 }, { HTML_UNDEF }, "ai-summarize", rsa_ai_summarise }, 
    { { HTML_SEP25 }, { HTML_UNDEF }, "ai-use", rsa_ai_use },
    { { HTML_SEP25 }, { HTML_UNDEF }, "search", rsa_search },
    { { HTML_SEP25 }, { HTML_UNDEF }, "train-ai", rsa_train_ai },
    { { HTML_SEP25 }, { HTML_UNDEF }, "train-genai", rsa_train_genai } };

struct symbol_entry < html_version, e_rsl_user > rsl_user_symbol_table [] =
{   { { HTML_SEP25 }, { HTML_UNDEF }, "commercial", rss_commercial },
    { { HTML_SEP25 }, { HTML_UNDEF }, "education", rss_education },
    { { HTML_SEP25 }, { HTML_UNDEF }, "government", rss_government },
    { { HTML_SEP25 }, { HTML_UNDEF }, "non-commercial", rss_noncommercial },
    { { HTML_SEP25 }, { HTML_UNDEF }, "personal", rss_personal } };

struct symbol_entry < html_version, e_rss_version > rss_version_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "0.91", rv_91 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "0.92", rv_92 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "1.0", rv_10 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0", rv_20 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.0", rv_200 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.1", rv_201 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.2", rv_202 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.3", rv_203 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.4", rv_204 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.5", rv_205 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.6", rv_206 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.7", rv_207 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.8", rv_208 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.9", rv_209 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.10", rv_2010 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0.11", rv_2011 } };

struct symbol_entry < html_version, e_rsl_warranty > rsl_warranty_symbol_table [] =
{   { { HTML_SEP25 }, { HTML_UNDEF }, "as-is", rsw_as_is },
    { { HTML_SEP25 }, { HTML_UNDEF }, "no-indemnity", rsw_no_indemnity }, 
    { { HTML_SEP25 }, { HTML_UNDEF }, "no-liability", rsw_no_liability },
    { { HTML_SEP25 }, { HTML_UNDEF }, "no-warranty", rsw_no_warranty } };

struct symbol_entry < html_version, e_rules > rules_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "none", ru_none },
    { { HTML_2_0 }, { HTML_UNDEF }, "groups", ru_groups },
    { { HTML_2_0 }, { HTML_UNDEF }, "rows", ru_rows },
    { { HTML_2_0 }, { HTML_UNDEF }, "cols", ru_cols },
    { { HTML_2_0 }, { HTML_UNDEF }, "all", ru_all } };

struct symbol_entry < html_version, e_sandbox > sandbox_symbol_table [] =
{   { { HTML_JUL20, 0, HE_EXPERIMENTAL }, { HTML_JUL25 }, "allow-downloads-without-user-activation", sand_adwua },
    { { HTML_JUL20 }, { HTML_UNDEF }, "allow-downloads", sand_ad },
    { { HTML_JUL08, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-forms", sand_forms },
    { { HTML_JAN16, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-modals", sand_modals },
    { { HTML_JUL16, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-orientation-lock", sand_orientation },
    { { HTML_JAN13, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-pointer-lock", sand_pointer },
    { { HTML_JUL12, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-popups", sand_popups },
    { { HTML_JAN16, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-popups-to-escape-sandbox", sand_popupescape },
    { { HTML_JUL16, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-presentation", sand_presentation },
    { { HTML_JUL08, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-same-origin", sand_origin },
    { { HTML_JUL08, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-scripts", sand_scripts },
    { { HTML_JUL20, 0, HV_CSP_1 }, { HTML_JUL25 }, "allow-storage-access-by-user-activation", sand_asabua },
    { { HTML_JAN11, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-top-navigation", sand_navigation },
    { { HTML_JUL17, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-top-navigation-by-user-activation", sand_atnbua },
    { { HTML_APR22, 0, HV_CSP_1 }, { HTML_UNDEF }, "allow-top-navigation-to-custom-protocols", sand_atntcp } };

struct symbol_entry < html_version, e_scei > scei_symbol_table [] =
{   { { HTML_SVG12, 0, HE_SVG_12_FULL  }, { HTML_UNDEF }, "after", scei_after },
    { { HTML_SVG12, 0, HE_SVG_12_FULL  }, { HTML_UNDEF }, "before", scei_before },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "center", scei_centre },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "end", scei_end },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "start", scei_start },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", scei_inherit } };

struct symbol_entry < html_version, e_security > security_symbol_table [] =
{   { { HTML_APR22 }, { HTML_UNDEF }, "acknowledgments", sec_acknowledgements },
    { { HTML_APR22 }, { HTML_UNDEF }, "canonical", sec_canonical },
    { { HTML_APR22 }, { HTML_UNDEF }, "contact", sec_contact },
    { { HTML_FEB23 }, { HTML_UNDEF }, "CSAF", sec_csaf },
    { { HTML_APR22 }, { HTML_UNDEF }, "encryption", sec_encryption },
    { { HTML_APR22 }, { HTML_UNDEF }, "expires", sec_expires },
    { { HTML_APR22 }, { HTML_UNDEF }, "hash", sec_hash },
    { { HTML_APR22 }, { HTML_UNDEF }, "hiring", sec_hiring },
    { { HTML_APR22 }, { HTML_UNDEF }, "policy", sec_policy },
    { { HTML_APR22 }, { HTML_UNDEF }, "preferred-languages", sec_preflang },
    { { HTML_APR22 }, { HTML_UNDEF }, "version", sec_version } };

struct symbol_entry < html_version, e_severity > severity_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, CATASTROPHE, es_catastrophic },
    { { HTML_TAGS }, { HTML_UNDEF }, ABHORRENT, es_abhorrent },
    { { HTML_TAGS }, { HTML_UNDEF }, WHOOPS, es_error },
    { { HTML_TAGS }, { HTML_UNDEF }, WARNING, es_warning },
    { { HTML_TAGS }, { HTML_UNDEF }, INFO, es_info },
    { { HTML_TAGS }, { HTML_UNDEF }, COMMENT, es_comment },
    { { HTML_TAGS }, { HTML_UNDEF }, DBG, es_debug },
    { { HTML_TAGS }, { HTML_UNDEF }, VARIABLE, es_variable },
    { { HTML_TAGS }, { HTML_UNDEF }, STRUCTURE, es_structure },
    { { HTML_TAGS }, { HTML_UNDEF }, DETAIL, es_detail },
    { { HTML_TAGS }, { HTML_UNDEF }, SPLURGE, es_splurge },
    { { HTML_TAGS }, { HTML_UNDEF }, ALL, es_all } };

struct symbol_entry < html_version, e_shadow > shadow_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "no", sh_no },
    { { HTML_TAGS }, { HTML_UNDEF }, "pages", sh_pages },
#ifndef NOLYNX
    { { HTML_TAGS }, { HTML_UNDEF }, "hard", sh_hard },
    { { HTML_TAGS }, { HTML_UNDEF }, "soft", sh_soft },
#endif // NOLYNX
    { { HTML_TAGS }, { HTML_UNDEF }, "all", sh_copy },
    { { HTML_TAGS }, { HTML_UNDEF }, "dedu", sh_dedu },
    { { HTML_TAGS }, { HTML_UNDEF }, "report", sh_report } };

struct symbol_entry < html_version, e_shape7 > shape7_symbol_table [] =
{   { { HTML_JAN05 }, { HTML_UNDEF }, "circle", s7_circ },
    { { HTML_JAN05 }, { HTML_UNDEF }, "circ", s7_circ },
    { { HTML_JAN05 }, { HTML_UNDEF }, "default", s7_default },
    { { HTML_JAN05 }, { HTML_UNDEF }, "poly", s7_poly },
    { { HTML_JAN05 }, { HTML_UNDEF }, "polygon", s7_poly },
    { { HTML_JAN05 }, { HTML_UNDEF }, "rect", s7_rect },
    { { HTML_JAN05 }, { HTML_UNDEF }, "rectangle", s7_rect } };

struct symbol_entry < html_version, e_shape_cmd > shape_cmd_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "arc", esc_arc },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "close", esc_close },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "curve", esc_curve },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "hline", esc_hline },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "line", esc_line },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "move", esc_move },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "smooth", esc_smooth },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "vline", esc_vline } };

struct symbol_entry < html_version, e_shape_rendering > shape_rendering_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "auto", sr_auto },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "optimizeSpeed", sr_optimisespeed },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "crispEdges", sr_crispedges },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "geometricPrecision", sr_geometricprecision },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", sr_inherit } };

struct symbol_entry < html_version, e_smei > smei_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "start", smei_start },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "middle", smei_middle },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "end", smei_end },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", smei_inherit } };

struct symbol_entry < html_version, e_smil_version > smil_version_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "0", smv_none },
    { { HTML_UNDEF }, { HTML_UNDEF }, "1.0", smv_1_0 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "1", smv_1_0 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.0", smv_2_0 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2", smv_2_0 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "2.1", smv_2_1 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "3.0", smv_3_0 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "3", smv_3_0 } };

struct symbol_entry < html_version, e_smilclipmetric > smilclipmetric_symbol_table [] =
{   { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "marker", scm_marker },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "npt", scm_npt },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "smpte", scm_smpte },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "smpte-25", scm_smpte_25 },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "smpte-30-drop", scm_smpte_30_drop } };

struct symbol_entry < html_version, e_smilevent > smilevent_symbol_table [] =
{   { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "activateEvent", ese_activateevent },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "beginEvent", ese_beginevent },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "endEvent", ese_endevent },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "focusInEvent", ese_focusinevent },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "focusOutEvent", ese_focusoutevent },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "inBoundsEvent", ese_inboundsevent },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "outOfBoundsEvent", ese_outofboundsevent },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "topLayerCloseEvent", ese_toplayercloseevent },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "topLayerOpenEvent", ese_toplayeropenevent } };

struct symbol_entry < html_version, e_smilfill > smilfill_symbol_table [] =
{   { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "auto", smfi_auto },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "default", smfi_default },
    { { HTML_SMIL_1_0, 0, 0, 0, 0, 0, H5_SMIL_12 }, { HTML_UNDEF }, "freeze", smfi_freeze },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "hold", smfi_hold },
    { { HTML_SMIL_1_0, 0, 0, 0, 0, 0, H5_SMIL_12 }, { HTML_UNDEF }, "remove", smfi_remove },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "transition", smfi_transition } };

struct symbol_entry < html_version, e_speculationrules > speculationrules_symbol_table [] =
{   { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "eagerness", spc_eagerness },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "expects_no_vary_search", spc_expectsnovarysearch },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "prefetch", spc_prefetch },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "prerender", spc_prerender },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "referrer_policy", spc_referrerpolicy },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "relative_to", spc_relativeto },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "requires", spc_requires },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "source", spc_source },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "tag", spc_tag },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "target_hint", spc_targethint },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "urls", spc_urls },
    { { HTML_DEC25, 0, HE_EXPERIMENTAL }, { HTML_UNDEF }, "where", spc_where } };

struct symbol_entry < html_version, e_ssi > ssi_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "comment", ssi_comment },
    { { HTML_UNDEF }, { HTML_UNDEF }, "config", ssi_config },
    { { HTML_UNDEF }, { HTML_UNDEF }, "echo", ssi_echo },
    { { HTML_UNDEF }, { HTML_UNDEF }, "elif", ssi_elif },
    { { HTML_UNDEF }, { HTML_UNDEF }, "else", ssi_else },
    { { HTML_UNDEF }, { HTML_UNDEF }, "endif", ssi_endif },
    { { HTML_UNDEF }, { HTML_UNDEF }, "exec", ssi_exec },
    { { HTML_UNDEF }, { HTML_UNDEF }, "fsize", ssi_fsize },
    { { HTML_UNDEF }, { HTML_UNDEF }, "flastmod", ssi_flastmod },
    { { HTML_UNDEF }, { HTML_UNDEF }, "if", ssi_if },
    { { HTML_UNDEF }, { HTML_UNDEF }, "include", ssi_include },
    { { HTML_UNDEF }, { HTML_UNDEF }, "printenv", ssi_printenv },
    { { HTML_UNDEF }, { HTML_UNDEF }, "set", ssi_set } };

struct symbol_entry < html_version, e_ssi_comparison > ssi_comparison_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "&&", ssi_comparison_and },
    { { HTML_UNDEF }, { HTML_UNDEF }, "=", ssi_comparison_eq },
    { { HTML_UNDEF }, { HTML_UNDEF }, "==", ssi_comparison_eq },
    { { HTML_UNDEF }, { HTML_UNDEF }, ">=", ssi_comparison_ge },
    { { HTML_UNDEF }, { HTML_UNDEF }, ">", ssi_comparison_gt },
    { { HTML_UNDEF }, { HTML_UNDEF }, "<=", ssi_comparison_le },
    { { HTML_UNDEF }, { HTML_UNDEF }, "<", ssi_comparison_lt },
    { { HTML_UNDEF }, { HTML_UNDEF }, "!=", ssi_comparison_ne },
    { { HTML_UNDEF }, { HTML_UNDEF }, "<>", ssi_comparison_ne },
    { { HTML_UNDEF }, { HTML_UNDEF }, "||", ssi_comparison_or } };

struct symbol_entry < html_version, e_ssi_config > ssi_config_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "echomsg", ssi_config_echomsg },
    { { HTML_UNDEF }, { HTML_UNDEF }, "errmsg", ssi_config_errmsg },
    { { HTML_UNDEF }, { HTML_UNDEF }, "sizefmt", ssi_config_sizefmt },
    { { HTML_UNDEF }, { HTML_UNDEF }, PROG "-date", ssi_config_ssc_date },
    { { HTML_UNDEF }, { HTML_UNDEF }, PROG "-lastmod", ssi_config_ssc_lastmod },
    { { HTML_UNDEF }, { HTML_UNDEF }, "timefmt", ssi_config_timefmt } };

struct symbol_entry < html_version, e_ssi_encoding > ssi_encoding_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "base64", ssi_encoding_base64 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "entity", ssi_encoding_entity },
    { { HTML_UNDEF }, { HTML_UNDEF }, "none", ssi_encoding_none },
    { { HTML_UNDEF }, { HTML_UNDEF }, "url", ssi_encoding_url },
    { { HTML_UNDEF }, { HTML_UNDEF }, "urlencoded", ssi_encoding_urlencoded } };

struct symbol_entry < html_version, e_ssi_env > ssi_env_symbol_table [] =
{   { { HTML_UNDEF }, { HTML_UNDEF }, "date_gmt", ssi_DATE_GMT },
    { { HTML_UNDEF }, { HTML_UNDEF }, "date_local", ssi_DATE_LOCAL },
    { { HTML_UNDEF }, { HTML_UNDEF }, "document_args", ssi_DOCUMENT_ARGS },
    { { HTML_UNDEF }, { HTML_UNDEF }, "document_name", ssi_DOCUMENT_NAME },
    { { HTML_UNDEF }, { HTML_UNDEF }, "document_path_info", ssi_DOCUMENT_PATH_INFO },
    { { HTML_UNDEF }, { HTML_UNDEF }, "document_uri", ssi_DOCUMENT_URI },
    { { HTML_UNDEF }, { HTML_UNDEF }, "last_modified", ssi_LAST_MODIFIED },
    { { HTML_UNDEF }, { HTML_UNDEF }, "query_string_unescaped", ssi_QUERY_STRING_UNESCAPED },
    { { HTML_UNDEF }, { HTML_UNDEF }, PROG "_last_modified_ansi", ssi_SSC_LAST_MODIFIED_ANSI },
    { { HTML_UNDEF }, { HTML_UNDEF }, PROG "_last_modified_iso8601", ssi_SSC_LAST_MODIFIED_ISO8601 },
    { { HTML_UNDEF }, { HTML_UNDEF }, PROG "_last_modified_rfc822", ssi_SSC_LAST_MODIFIED_RFC822 },
    { { HTML_UNDEF }, { HTML_UNDEF }, PROG "_last_modified_rfc850", ssi_SSC_LAST_MODIFIED_RFC850 },
    { { HTML_UNDEF }, { HTML_UNDEF }, "user_name", ssi_USER_NAME } };

struct symbol_entry < html_version, e_step_position > step_position_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "end", sp_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "jump-both", sp_jump_both },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "jump-end", sp_jump_end },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "jump-none", sp_jump_none },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "jump-start", sp_jump_start },
    { { HTML_CSS, 0, 0, 0, 0, 0, H5_CSS_EASE }, { HTML_UNDEF }, "start", sp_start } };

struct symbol_entry < html_version, e_stress > stress_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "moderate", str_moderate },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "none", str_none },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "normal", str_normal },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "reduced", str_reduced },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "strong", str_strong } };

struct symbol_entry < html_version, e_supports > supports_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5, 0, H4_CSS_SAFE_2025 }, { HTML_UNDEF }, "font-format", su_font_format },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_5, 0, H4_CSS_SAFE_2025 }, { HTML_UNDEF }, "font-tech", su_font_tech },
    { { HTML_CSS, 0, 0, H2_CSS_COND_RULE_45 }, { HTML_UNDEF }, "selector", su_selector } };

struct symbol_entry < html_version, e_svg_align > svg_align_symbol_table [] =
{   { { HTML_SVG10 }, { HTML_UNDEF }, "none", sa_none },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMinYMin", sa_xmin_ymin },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMidYMin", sa_xmid_ymin },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMaxYMin", sa_xmax_ymin },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMinYMid", sa_xmin_ymid },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMidYMid", sa_xmid_ymid },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMaxYMid", sa_xmax_ymid },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMinYMax", sa_xmin_ymax },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMidYMax", sa_xmid_ymax },
    { { HTML_SVG10 }, { HTML_UNDEF }, "xMaxYMax", sa_xmax_ymax } };

struct symbol_entry < html_version, e_svg_begin_event > svg_begin_event_symbol_table [] =
{   { { HTML_SVG10 }, { HTML_UNDEF }, "abort", svbe_abort },
    { { HTML_SVG10 }, { HTML_UNDEF }, "auxclick", svbe_auxclick },
    { { HTML_SVG10 }, { HTML_UNDEF }, "beforeinput", svbe_beforeinput },
    { { HTML_SVG10 }, { HTML_UNDEF }, "beginEvent", svbe_beginevent },
    { { HTML_SVG10 }, { HTML_UNDEF }, "blur", svbe_blur },
    { { HTML_SVG10 }, { HTML_UNDEF }, "click", svbe_click },
    { { HTML_SVG10 }, { HTML_UNDEF }, "compositionend", svbe_compositionend },
    { { HTML_SVG10 }, { HTML_UNDEF }, "compositionstart", svbe_compositionstart },
    { { HTML_SVG10 }, { HTML_UNDEF }, "compositionupdate", svbe_compositionupdate },
    { { HTML_SVG10 }, { HTML_UNDEF }, "dblclick", svbe_dblclick },
    { { HTML_SVG10 }, { HTML_UNDEF }, "DOMActivate", svbe_domactivate },
    { { HTML_SVG10 }, { HTML_UNDEF }, "endEvent", svbe_endevent },
    { { HTML_SVG10 }, { HTML_UNDEF }, "error", svbe_error },
    { { HTML_SVG10 }, { HTML_UNDEF }, "focus", svbe_focus },
    { { HTML_SVG10 }, { HTML_UNDEF }, "focusin", svbe_focusin },
    { { HTML_SVG10 }, { HTML_UNDEF }, "focusout", svbe_focusout },
    { { HTML_SVG10 }, { HTML_UNDEF }, "input", svbe_input },
    { { HTML_SVG10 }, { HTML_UNDEF }, "keydown", svbe_keydown },
    { { HTML_SVG10 }, { HTML_UNDEF }, "keyup", svbe_keyup },
    { { HTML_SVG10 }, { HTML_UNDEF }, "load", svbe_load },
    { { HTML_SVG10 }, { HTML_UNDEF }, "mousedown", svbe_mousedown },
    { { HTML_SVG10 }, { HTML_UNDEF }, "mouseenter", svbe_mouseenter },
    { { HTML_SVG10 }, { HTML_UNDEF }, "mouseleave", svbe_mouseleave },
    { { HTML_SVG10 }, { HTML_UNDEF }, "mousemove", svbe_mousemove },
    { { HTML_SVG10 }, { HTML_UNDEF }, "mouseout", svbe_mouseout },
    { { HTML_SVG10 }, { HTML_UNDEF }, "mouseover", svbe_mouseover },
    { { HTML_SVG10 }, { HTML_UNDEF }, "mouseup", svbe_mouseup },
    { { HTML_SVG10 }, { HTML_UNDEF }, "repeatEvent", svbe_repeatevent },
    { { HTML_SVG10 }, { HTML_UNDEF }, "resize", svbe_resize },
    { { HTML_SVG10 }, { HTML_UNDEF }, "scroll", svbe_scroll },
    { { HTML_SVG10 }, { HTML_UNDEF }, "select", svbe_select },
    { { HTML_SVG10 }, { HTML_UNDEF }, "unload", svbe_unload },
    { { HTML_SVG10 }, { HTML_UNDEF }, "wheel", svbe_wheel } };

struct symbol_entry < html_version, e_svg_display > svg_display_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "inline",  ds_inline },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "block", ds_block },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "list-item", ds_listitem },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "run-in", ds_runin },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "compact", ds_compact },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "marker", ds_marker },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table", ds_table },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "inline-table", ds_inlinetable },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table-row-group", ds_tablerowgroup },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table-header-group", ds_tableheadergroup },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table-footer-group", ds_tablefootergroup },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table-row", ds_tablerow },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table-column-group", ds_tablecolumngroup },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table-column", ds_tablecolumn },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table-cell", ds_tablecell },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "table-caption", ds_tablecaption },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "none", ds_none },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "inherit", ds_inherit } };

struct symbol_entry < html_version, e_svg_fontstretch > svg_fontstretch_symbol_table [] =
{   { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "all",  fst_all },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "normal",  fst_normal },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "wider",  fst_wider },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "narrower",  fst_narrower },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "ultra-condensed", fst_ultracondensed },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "extra-condensed", fst_extracondensed },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "condensed", fst_condensed },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "semi-condensed", fst_semicondensed },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "semi-expanded", fst_semiexpanded },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "expanded", fst_expanded },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "extra-expanded", fst_extraexpanded },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2_0 | H2_CSS_FONT_3 }, { HTML_UNDEF }, "ultra-expanded", fst_ultraexpanded },
    { { HTML_4_0, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", fst_inherit } };

struct symbol_entry < html_version, e_svg_fontstretch_ff > svg_fontstretch_ff_symbol_table [] =
{   { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "normal",  fff_normal },
    { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "ultra-condensed",  fff_ultracondensed },
    { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "extra-condensed", fff_extracondensed },
    { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "condensed", fff_condensed },
    { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "semi-condensed", fff_semicondensed },
    { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "semi-expanded", fff_semiexpanded },
    { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "expanded", fff_expanded },
    { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "extra-expanded", fff_extraexpanded },
    { { HTML_CSS, 0, HE_SVG }, { HTML_UNDEF }, "ultra-expanded", fff_ultraexpanded } };

struct symbol_entry < html_version, e_svg_fontstyle > svg_fontstyle_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "normal",  sfs_normal },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "italic",  sfs_italic },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "oblique",  sfs_oblique },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", sfs_inherit } };

struct symbol_entry < html_version, e_svg_fontweight > svg_fontweight_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "normal",  fsw_normal },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "bold", fsw_bold },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "bolder", fsw_bolder },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "lighter", fsw_lighter },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "100", fsw_100 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "200", fsw_200 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "300", fsw_300 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "400", fsw_400 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "500", fsw_500 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "600", fsw_600 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "700", fsw_700 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "800", fsw_800 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "900", fsw_900 },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", fsw_inherit } };

struct symbol_entry < html_version, e_svg_fontweight_ff > svg_fontweight_ff_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "normal",  fsf_normal },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "bold", fsf_bold },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "100", fsf_100 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "200", fsf_200 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "300", fsf_300 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "400", fsf_400 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "500", fsf_500 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "600", fsf_600 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "700", fsf_700 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "800", fsf_800 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "900", fsf_900 } };

struct symbol_entry < html_version, e_svg_mode > svg_mode_symbol_table [] =
{   { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "color", sm_colour },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "colour-burn", sm_colour_burn },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "colour-dodge", sm_colour_dodge },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "darken", sm_darken },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "difference", sm_difference },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "exclusion", sm_exclusion },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "hard-light", sm_hard_light },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "hue", sm_hue },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "lighten", sm_lighten },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "luminosity", sm_luminosity },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "multiply", sm_multiply },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "normal", sm_normal },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "saturation", sm_saturation },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "screen", sm_screen },
    { { HTML_SVG20, 0, HE_SVG_2 }, { HTML_UNDEF }, "soft-light", sm_soft_light } };

struct symbol_entry < html_version, e_svg_overflow > svg_overflow_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "visible", sov_visible },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "hidden", sov_hidden },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "scroll", sov_scroll },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "auto", sov_auto },
    { { HTML_SVG10, 0, HE_SVG_10_11 }, { HTML_UNDEF }, "inherit", sov_inherit } };

struct symbol_entry < html_version, e_svg_rendering_intent > svg_rendering_intent_symbol_table [] =
{   { { HTML_SVG11, 0, HE_SVG_11_2 }, { HTML_UNDEF }, "absolute-colormetric", sri_absolute_colourmetric },
    { { HTML_SVG11, 0, HE_SVG_11_2 }, { HTML_UNDEF }, "auto", sri_auto },
    { { HTML_SVG11, 0, HE_SVG_11_2 }, { HTML_UNDEF }, "perceptual", sri_perceptual },
    { { HTML_SVG11, 0, HE_SVG_11_2 }, { HTML_UNDEF }, "relative-colormetric", sri_relative_colourmetric },
    { { HTML_SVG11, 0, HE_SVG_11_2 }, { HTML_UNDEF }, "saturation", sri_saturation } };

struct symbol_entry < html_version, e_svg_type > svg_type_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "discrete", tsz_discrete },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "gamma", tsz_gamma },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "identity", tsz_identity },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "linear", tsz_linear },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "table", tsz_table } };

struct symbol_entry < html_version, e_svg_version > svg_version_symbol_table [] =
{   { { HTML_SVG10 }, { HTML_UNDEF }, "1.0", sv_1_0 },
    { { HTML_SVG10 }, { HTML_UNDEF }, "1.1", sv_1_1 },
    { { HTML_SVG10 }, { HTML_UNDEF }, "1.2", sv_1_2_tiny },
    { { HTML_SVG10 }, { HTML_UNDEF }, "1.2/tiny", sv_1_2_tiny },
    { { HTML_SVG10 }, { HTML_UNDEF }, "1.2/full", sv_1_2_full },
    { { HTML_SVG10 }, { HTML_UNDEF }, "2.0", sv_2_0 },
    { { HTML_SVG10 }, { HTML_UNDEF }, "2.1", sv_2_1 } };

struct symbol_entry < html_version, e_svg_version_grand > svg_version_grand_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, HTTP_W3 "/tr/rec-mathml-19980407", svg_1_0 }, // MathML ??
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "http:s//www.w3.org/tr/rec-mathml-19980407", svg_1_0 },
    { { HTML_SVG11, 0, HE_SVG }, { HTML_UNDEF }, HTTP_W3 "/graphics/svg/svg-19990706.dtd", svg_1_1 },
    { { HTML_SVG11, 0, HE_SVG }, { HTML_UNDEF }, HTTPS_W3 "/graphics/svg/svg-19990706.dtd", svg_1_1 },
    { { HTML_SVG12, 0, HE_SVG }, { HTML_UNDEF }, HTTP SVG_2000, svg_2_0 },
    { { HTML_SVG12, 0, HE_SVG }, { HTML_UNDEF }, HTTPS SVG_2000, svg_2_0 },
    { { HTML_SVG12, 0, HE_SVG }, { HTML_UNDEF }, HTTP SVG_2000 "/tiny", svg_1_2_tiny },
    { { HTML_SVG12, 0, HE_SVG }, { HTML_UNDEF }, HTTPS SVG_2000 "/tiny", svg_1_2_tiny },
    { { HTML_SVG12, 0, HE_SVG }, { HTML_UNDEF }, HTTP SVG_2000 "/full", svg_1_2_full },
    { { HTML_SVG12, 0, HE_SVG }, { HTML_UNDEF }, HTTPS SVG_2000 "/full", svg_1_2_full } };

struct symbol_entry < html_version, e_tableframe > tableframe_symbol_table [] =
{   { { HTML_2_0 }, { HTML_UNDEF }, "void", fr_void },
    { { HTML_2_0 }, { HTML_UNDEF }, "above", fr_above },
    { { HTML_2_0 }, { HTML_UNDEF }, "below", fr_below },
    { { HTML_2_0 }, { HTML_UNDEF }, "hsides", fr_hsides },
    { { HTML_2_0 }, { HTML_UNDEF }, "lhs", fr_lhs },
    { { HTML_2_0 }, { HTML_UNDEF }, "rhs", fr_rhs },
    { { HTML_2_0 }, { HTML_UNDEF }, "vsides", fr_vsides },
    { { HTML_2_0 }, { HTML_UNDEF }, "box", fr_box },
    { { HTML_2_0 }, { HTML_UNDEF }, "border", fr_border } };

struct symbol_entry < html_version, e_tblri > tblri_symbol_table [] =
{   { { HTML_CSS }, { HTML_UNDEF }, "bottom", etb_bottom },
    { { HTML_CSS }, { HTML_UNDEF }, "inherit", etb_inherit },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "inline-end", etb_inline_end },
    { { HTML_CSS, 0, 0, 0, H3_CSS_LOGIC }, { HTML_UNDEF }, "inline-start", etb_inline_start },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "left", etb_left },
    { { HTML_CSS, 0, 0, H2_CSS_2_0 }, { HTML_UNDEF }, "right", etb_right },
    { { HTML_CSS }, { HTML_UNDEF }, "top", etb_top } };

struct symbol_entry < html_version, e_text_decoration > text_decoration_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "none", td_none },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "underline", td_underline },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "overline", td_overline },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "line-through", td_linethrough },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "blink", td_blink },
    { { HTML_SVG10, 0, HE_SVG_10_11_2 }, { HTML_UNDEF }, "inherit", td_inherit } };

struct symbol_entry < html_version, e_text_rendering > text_rendering_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "auto", tr_auto },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "optimizeSpeed", tr_optimisespeed },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "optimizeLegibility", tr_optimiselegibility },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "geometricPrecision", tr_geometricprecision },
    { { HTML_SVG10, 0, HE_SVG_1 }, { HTML_UNDEF }, "inherit", tr_inherit } };

struct symbol_entry < html_version, e_timeaction > timeaction_symbol_table [] =
{   { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "class", tia_class },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "display", tia_display },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "intrinsic", tia_intrinsic },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "none", tia_none },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "style", tia_style },
    { { HTML_SMIL_2_0, 0, 0, 0, 0, 0, H5_SMIL_2_0 }, { HTML_UNDEF }, "visibility", tia_visibility } };


struct symbol_entry < html_version, e_tld > tld_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "aaa", tld_aaa },
    { { HTML_TAGS }, { HTML_UNDEF }, "aarp", tld_aarp },
    { { HTML_TAGS }, { HTML_UNDEF }, "abarth", tld_abarth },
    { { HTML_TAGS }, { HTML_UNDEF }, "abb", tld_abb },
    { { HTML_TAGS }, { HTML_UNDEF }, "abbott", tld_abbott },
    { { HTML_TAGS }, { HTML_UNDEF }, "abbvie", tld_abbvie },
    { { HTML_TAGS }, { HTML_UNDEF }, "abc", tld_abc },
    { { HTML_TAGS }, { HTML_UNDEF }, "abogado", tld_abogado },
    { { HTML_TAGS }, { HTML_UNDEF }, "abudhabi", tld_abudhabi },
    { { HTML_TAGS }, { HTML_UNDEF }, "ac", tld_ac },
    { { HTML_TAGS }, { HTML_UNDEF }, "academy", tld_academy },
    { { HTML_TAGS }, { HTML_UNDEF }, "accenture", tld_accenture },
    { { HTML_TAGS }, { HTML_UNDEF }, "accountant", tld_accountant },
    { { HTML_TAGS }, { HTML_UNDEF }, "accountants", tld_accountants },
    { { HTML_TAGS }, { HTML_UNDEF }, "aco", tld_aco },
    { { HTML_TAGS }, { HTML_UNDEF }, "active", tld_active },
    { { HTML_TAGS }, { HTML_UNDEF }, "actor", tld_actor },
    { { HTML_TAGS }, { HTML_UNDEF }, "ad", tld_ad },
    { { HTML_TAGS }, { HTML_UNDEF }, "ads", tld_ads },
    { { HTML_TAGS }, { HTML_UNDEF }, "adult", tld_adult },
    { { HTML_TAGS }, { HTML_UNDEF }, "ae", tld_ae },
    { { HTML_TAGS }, { HTML_UNDEF }, "aeg", tld_aeg },
    { { HTML_TAGS }, { HTML_UNDEF }, "aero", tld_aero },
    { { HTML_TAGS }, { HTML_UNDEF }, "aetna", tld_aetna },
    { { HTML_TAGS }, { HTML_UNDEF }, "af", tld_af },
    { { HTML_TAGS }, { HTML_UNDEF }, "afl", tld_afl },
    { { HTML_TAGS }, { HTML_UNDEF }, "africa", tld_africa },
    { { HTML_TAGS }, { HTML_UNDEF }, "ag", tld_ag },
    { { HTML_TAGS }, { HTML_UNDEF }, "agakhan", tld_agakhan },
    { { HTML_TAGS }, { HTML_UNDEF }, "agency", tld_agency },
    { { HTML_TAGS }, { HTML_UNDEF }, "ai", tld_ai },
    { { HTML_TAGS }, { HTML_UNDEF }, "aig", tld_aig },
    { { HTML_TAGS }, { HTML_UNDEF }, "aigo", tld_aigo },
    { { HTML_TAGS }, { HTML_UNDEF }, "airbus", tld_airbus },
    { { HTML_TAGS }, { HTML_UNDEF }, "airforce", tld_airforce },
    { { HTML_TAGS }, { HTML_UNDEF }, "airtel", tld_airtel },
    { { HTML_TAGS }, { HTML_UNDEF }, "akdn", tld_akdn },
    { { HTML_TAGS }, { HTML_UNDEF }, "al", tld_al },
    { { HTML_TAGS }, { HTML_UNDEF }, "alfaromeo", tld_alfaromeo },
    { { HTML_TAGS }, { HTML_UNDEF }, "alibaba", tld_alibaba },
    { { HTML_TAGS }, { HTML_UNDEF }, "alipay", tld_alipay },
    { { HTML_TAGS }, { HTML_UNDEF }, "allfinanz", tld_allfinanz },
    { { HTML_TAGS }, { HTML_UNDEF }, "allstate", tld_allstate },
    { { HTML_TAGS }, { HTML_UNDEF }, "ally", tld_ally },
    { { HTML_TAGS }, { HTML_UNDEF }, "alsace", tld_alsace },
    { { HTML_TAGS }, { HTML_UNDEF }, "alstom", tld_alstom },
    { { HTML_TAGS }, { HTML_UNDEF }, "am", tld_am },
    { { HTML_TAGS }, { HTML_UNDEF }, "amazon", tld_amazon },
    { { HTML_TAGS }, { HTML_UNDEF }, "americanexpress", tld_americanexpress },
    { { HTML_TAGS }, { HTML_UNDEF }, "amex", tld_amex },
    { { HTML_TAGS }, { HTML_UNDEF }, "amica", tld_amica },
    { { HTML_TAGS }, { HTML_UNDEF }, "amsterdam", tld_amsterdam },
    { { HTML_TAGS }, { HTML_UNDEF }, "an", tld_an, ns_default, TLD_ARCHAIC },
    { { HTML_TAGS }, { HTML_UNDEF }, "analytics", tld_analytics },
    { { HTML_TAGS }, { HTML_UNDEF }, "android", tld_android },
    { { HTML_TAGS }, { HTML_UNDEF }, "anz", tld_anz },
    { { HTML_TAGS }, { HTML_UNDEF }, "ao", tld_ao },
    { { HTML_TAGS }, { HTML_UNDEF }, "aol", tld_aol },
    { { HTML_TAGS }, { HTML_UNDEF }, "apartments", tld_apartments },
    { { HTML_TAGS }, { HTML_UNDEF }, "app", tld_app },
    { { HTML_TAGS }, { HTML_UNDEF }, "apple", tld_apple },
    { { HTML_TAGS }, { HTML_UNDEF }, "aq", tld_aq },
    { { HTML_TAGS }, { HTML_UNDEF }, "aquarelle", tld_aquarelle },
    { { HTML_TAGS }, { HTML_UNDEF }, "ar", tld_ar },
    { { HTML_TAGS }, { HTML_UNDEF }, "arab", tld_arab },
    { { HTML_TAGS }, { HTML_UNDEF }, "aramco", tld_aramco },
    { { HTML_TAGS }, { HTML_UNDEF }, "archi", tld_archi },
    { { HTML_TAGS }, { HTML_UNDEF }, "army", tld_army },
    { { HTML_TAGS }, { HTML_UNDEF }, "arpa", tld_arpa },
    { { HTML_TAGS }, { HTML_UNDEF }, "art", tld_art },
    { { HTML_TAGS }, { HTML_UNDEF }, "arte", tld_arte },
    { { HTML_TAGS }, { HTML_UNDEF }, "as", tld_as },
    { { HTML_TAGS }, { HTML_UNDEF }, "asia", tld_asia },
    { { HTML_TAGS }, { HTML_UNDEF }, "associates", tld_associates },
    { { HTML_TAGS }, { HTML_UNDEF }, "at", tld_at },
    { { HTML_TAGS }, { HTML_UNDEF }, "attorney", tld_attorney },
    { { HTML_TAGS }, { HTML_UNDEF }, "au", tld_au },
    { { HTML_TAGS }, { HTML_UNDEF }, "auction", tld_auction },
    { { HTML_TAGS }, { HTML_UNDEF }, "audi", tld_audi },
    { { HTML_TAGS }, { HTML_UNDEF }, "audible", tld_audible },
    { { HTML_TAGS }, { HTML_UNDEF }, "audio", tld_audio },
    { { HTML_TAGS }, { HTML_UNDEF }, "auspost", tld_auspost },
    { { HTML_TAGS }, { HTML_UNDEF }, "author", tld_author },
    { { HTML_TAGS }, { HTML_UNDEF }, "auto", tld_auto },
    { { HTML_TAGS }, { HTML_UNDEF }, "autos", tld_autos },
    { { HTML_TAGS }, { HTML_UNDEF }, "aw", tld_aw },
    { { HTML_TAGS }, { HTML_UNDEF }, "aws", tld_aws },
    { { HTML_TAGS }, { HTML_UNDEF }, "ax", tld_ax },
    { { HTML_TAGS }, { HTML_UNDEF }, "axa", tld_axa },
    { { HTML_TAGS }, { HTML_UNDEF }, "az", tld_az },
    { { HTML_TAGS }, { HTML_UNDEF }, "azure", tld_azure },
    { { HTML_TAGS }, { HTML_UNDEF }, "ba", tld_ba },
    { { HTML_TAGS }, { HTML_UNDEF }, "baby", tld_baby },
    { { HTML_TAGS }, { HTML_UNDEF }, "baidu", tld_baidu },
    { { HTML_TAGS }, { HTML_UNDEF }, "bananarepublic", tld_bananarepublic },
    { { HTML_TAGS }, { HTML_UNDEF }, "band", tld_band },
    { { HTML_TAGS }, { HTML_UNDEF }, "bank", tld_bank },
    { { HTML_TAGS }, { HTML_UNDEF }, "bar", tld_bar },
    { { HTML_TAGS }, { HTML_UNDEF }, "barcelona", tld_barcelona },
    { { HTML_TAGS }, { HTML_UNDEF }, "barclaycard", tld_barclaycard },
    { { HTML_TAGS }, { HTML_UNDEF }, "barclays", tld_barclays },
    { { HTML_TAGS }, { HTML_UNDEF }, "barefoot", tld_barefoot },
    { { HTML_TAGS }, { HTML_UNDEF }, "bargains", tld_bargains },
    { { HTML_TAGS }, { HTML_UNDEF }, "baseball", tld_baseball },
    { { HTML_TAGS }, { HTML_UNDEF }, "basketball", tld_basketball },
    { { HTML_TAGS }, { HTML_UNDEF }, "bauhaus", tld_bauhaus },
    { { HTML_TAGS }, { HTML_UNDEF }, "bayern", tld_bayern },
    { { HTML_TAGS }, { HTML_UNDEF }, "bazar", tld_bazar },
    { { HTML_TAGS }, { HTML_UNDEF }, "bb", tld_bb },
    { { HTML_TAGS }, { HTML_UNDEF }, "bbc", tld_bbc },
    { { HTML_TAGS }, { HTML_UNDEF }, "bbs", tld_bbs },
    { { HTML_TAGS }, { HTML_UNDEF }, "bbt", tld_bbt },
    { { HTML_TAGS }, { HTML_UNDEF }, "bbva", tld_bbva },
    { { HTML_TAGS }, { HTML_UNDEF }, "bcg", tld_bcg },
    { { HTML_TAGS }, { HTML_UNDEF }, "bcn", tld_bcn },
    { { HTML_TAGS }, { HTML_UNDEF }, "bd", tld_bd },
    { { HTML_TAGS }, { HTML_UNDEF }, "be", tld_be },
    { { HTML_TAGS }, { HTML_UNDEF }, "beauty", tld_beauty },
    { { HTML_TAGS }, { HTML_UNDEF }, "beer", tld_beer },
    { { HTML_TAGS }, { HTML_UNDEF }, "bentley", tld_bentley },
    { { HTML_TAGS }, { HTML_UNDEF }, "berlin", tld_berlin },
    { { HTML_TAGS }, { HTML_UNDEF }, "best", tld_best },
    { { HTML_TAGS }, { HTML_UNDEF }, "bestbuy", tld_bestbuy },
    { { HTML_TAGS }, { HTML_UNDEF }, "bet", tld_bet },
    { { HTML_TAGS }, { HTML_UNDEF }, "bf", tld_bf },
    { { HTML_TAGS }, { HTML_UNDEF }, "bg", tld_bg },
    { { HTML_TAGS }, { HTML_UNDEF }, "bh", tld_bh },
    { { HTML_TAGS }, { HTML_UNDEF }, "bharti", tld_bharti },
    { { HTML_TAGS }, { HTML_UNDEF }, "bi", tld_bi },
    { { HTML_TAGS }, { HTML_UNDEF }, "bible", tld_bible },
    { { HTML_TAGS }, { HTML_UNDEF }, "bid", tld_bid },
    { { HTML_TAGS }, { HTML_UNDEF }, "bike", tld_bike },
    { { HTML_TAGS }, { HTML_UNDEF }, "bing", tld_bing },
    { { HTML_TAGS }, { HTML_UNDEF }, "bingo", tld_bingo },
    { { HTML_TAGS }, { HTML_UNDEF }, "bio", tld_bio },
    { { HTML_TAGS }, { HTML_UNDEF }, "bit", tld_bit, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "bitnet", tld_bitnet, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "biz", tld_biz },
    { { HTML_TAGS }, { HTML_UNDEF }, "bj", tld_bj },
    { { HTML_TAGS }, { HTML_UNDEF }, "black", tld_black },
    { { HTML_TAGS }, { HTML_UNDEF }, "blackfriday", tld_blackfriday },
    { { HTML_TAGS }, { HTML_UNDEF }, "blanco", tld_blanco },
    { { HTML_TAGS }, { HTML_UNDEF }, "blockbuster", tld_blockbuster },
    { { HTML_TAGS }, { HTML_UNDEF }, "blog", tld_blog },
    { { HTML_TAGS }, { HTML_UNDEF }, "bloomberg", tld_bloomberg },
    { { HTML_TAGS }, { HTML_UNDEF }, "blue", tld_blue },
    { { HTML_TAGS }, { HTML_UNDEF }, "bm", tld_bm },
    { { HTML_TAGS }, { HTML_UNDEF }, "bms", tld_bms },
    { { HTML_TAGS }, { HTML_UNDEF }, "bmw", tld_bmw },
    { { HTML_TAGS }, { HTML_UNDEF }, "bn", tld_bn },
    { { HTML_TAGS }, { HTML_UNDEF }, "bnl", tld_bnl },
    { { HTML_TAGS }, { HTML_UNDEF }, "bnpparibas", tld_bnpparibas },
    { { HTML_TAGS }, { HTML_UNDEF }, "bo", tld_bo },
    { { HTML_TAGS }, { HTML_UNDEF }, "boehringer", tld_boehringer },
    { { HTML_TAGS }, { HTML_UNDEF }, "bom", tld_bom },
    { { HTML_TAGS }, { HTML_UNDEF }, "bond", tld_bond },
    { { HTML_TAGS }, { HTML_UNDEF }, "boo", tld_boo },
    { { HTML_TAGS }, { HTML_UNDEF }, "book", tld_book },
    { { HTML_TAGS }, { HTML_UNDEF }, "booking", tld_booking },
    { { HTML_TAGS }, { HTML_UNDEF }, "boots", tld_boots },
    { { HTML_TAGS }, { HTML_UNDEF }, "bosch", tld_bosch },
    { { HTML_TAGS }, { HTML_UNDEF }, "bostik", tld_bostik },
    { { HTML_TAGS }, { HTML_UNDEF }, "boston", tld_boston },
    { { HTML_TAGS }, { HTML_UNDEF }, "bot", tld_bot },
    { { HTML_TAGS }, { HTML_UNDEF }, "boutique", tld_boutique },
    { { HTML_TAGS }, { HTML_UNDEF }, "box", tld_box },
    { { HTML_TAGS }, { HTML_UNDEF }, "bq", tld_bq },
    { { HTML_TAGS }, { HTML_UNDEF }, "br", tld_br },
    { { HTML_TAGS }, { HTML_UNDEF }, "bradesco", tld_bradesco },
    { { HTML_TAGS }, { HTML_UNDEF }, "bridgestone", tld_bridgestone },
    { { HTML_TAGS }, { HTML_UNDEF }, "broadway", tld_broadway },
    { { HTML_TAGS }, { HTML_UNDEF }, "broker", tld_broker },
    { { HTML_TAGS }, { HTML_UNDEF }, "brother", tld_brother },
    { { HTML_TAGS }, { HTML_UNDEF }, "brussels", tld_brussels },
    { { HTML_TAGS }, { HTML_UNDEF }, "bs", tld_bs },
    { { HTML_TAGS }, { HTML_UNDEF }, "bt", tld_bt },
    { { HTML_TAGS }, { HTML_UNDEF }, "bugatti", tld_bugatti },
    { { HTML_TAGS }, { HTML_UNDEF }, "build", tld_build },
    { { HTML_TAGS }, { HTML_UNDEF }, "builders", tld_builders },
    { { HTML_TAGS }, { HTML_UNDEF }, "business", tld_business },
    { { HTML_TAGS }, { HTML_UNDEF }, "buy", tld_buy },
    { { HTML_TAGS }, { HTML_UNDEF }, "buzz", tld_buzz },
    { { HTML_TAGS }, { HTML_UNDEF }, "bw", tld_bw },
    { { HTML_TAGS }, { HTML_UNDEF }, "by", tld_by },
    { { HTML_TAGS }, { HTML_UNDEF }, "bz", tld_bz },
    { { HTML_TAGS }, { HTML_UNDEF }, "bzh", tld_bzh },
    { { HTML_TAGS }, { HTML_UNDEF }, "ca", tld_ca },
    { { HTML_TAGS }, { HTML_UNDEF }, "cab", tld_cab },
    { { HTML_TAGS }, { HTML_UNDEF }, "cafe", tld_cafe },
    { { HTML_TAGS }, { HTML_UNDEF }, "cal", tld_cal },
    { { HTML_TAGS }, { HTML_UNDEF }, "call", tld_call },
    { { HTML_TAGS }, { HTML_UNDEF }, "calvinklein", tld_calvinklein },
    { { HTML_TAGS }, { HTML_UNDEF }, "cam", tld_cam },
    { { HTML_TAGS }, { HTML_UNDEF }, "camera", tld_camera },
    { { HTML_TAGS }, { HTML_UNDEF }, "camp", tld_camp },
    { { HTML_TAGS }, { HTML_UNDEF }, "cancerresearch", tld_cancerresearch },
    { { HTML_TAGS }, { HTML_UNDEF }, "canon", tld_canon },
    { { HTML_TAGS }, { HTML_UNDEF }, "capetown", tld_capetown },
    { { HTML_TAGS }, { HTML_UNDEF }, "capital", tld_capital },
    { { HTML_TAGS }, { HTML_UNDEF }, "capitalone", tld_capitalone },
    { { HTML_TAGS }, { HTML_UNDEF }, "car", tld_car },
    { { HTML_TAGS }, { HTML_UNDEF }, "caravan", tld_caravan },
    { { HTML_TAGS }, { HTML_UNDEF }, "cards", tld_cards },
    { { HTML_TAGS }, { HTML_UNDEF }, "care", tld_care },
    { { HTML_TAGS }, { HTML_UNDEF }, "career", tld_career },
    { { HTML_TAGS }, { HTML_UNDEF }, "careers", tld_careers },
    { { HTML_TAGS }, { HTML_UNDEF }, "cars", tld_cars },
    { { HTML_TAGS }, { HTML_UNDEF }, "cartier", tld_cartier },
    { { HTML_TAGS }, { HTML_UNDEF }, "casa", tld_casa },
    { { HTML_TAGS }, { HTML_UNDEF }, "case", tld_case },
    { { HTML_TAGS }, { HTML_UNDEF }, "cash", tld_cash },
    { { HTML_TAGS }, { HTML_UNDEF }, "casino", tld_casino },
    { { HTML_TAGS }, { HTML_UNDEF }, "cat", tld_cat },
    { { HTML_TAGS }, { HTML_UNDEF }, "catering", tld_catering },
    { { HTML_TAGS }, { HTML_UNDEF }, "catholic", tld_catholic },
    { { HTML_TAGS }, { HTML_UNDEF }, "cba", tld_cba },
    { { HTML_TAGS }, { HTML_UNDEF }, "cbn", tld_cbn },
    { { HTML_TAGS }, { HTML_UNDEF }, "cbre", tld_cbre },
    { { HTML_TAGS }, { HTML_UNDEF }, "cbs", tld_cbs },
    { { HTML_TAGS }, { HTML_UNDEF }, "cc", tld_cc },
    { { HTML_TAGS }, { HTML_UNDEF }, "cd", tld_cd },
    { { HTML_TAGS }, { HTML_UNDEF }, "center", tld_center },
    { { HTML_TAGS }, { HTML_UNDEF }, "ceo", tld_ceo },
    { { HTML_TAGS }, { HTML_UNDEF }, "cern", tld_cern },
    { { HTML_TAGS }, { HTML_UNDEF }, "cf", tld_cf },
    { { HTML_TAGS }, { HTML_UNDEF }, "cfa", tld_cfa },
    { { HTML_TAGS }, { HTML_UNDEF }, "cfd", tld_cfd },
    { { HTML_TAGS }, { HTML_UNDEF }, "cg", tld_cg },
    { { HTML_TAGS }, { HTML_UNDEF }, "ch", tld_ch },
    { { HTML_TAGS }, { HTML_UNDEF }, "chan", tld_chan },
    { { HTML_TAGS }, { HTML_UNDEF }, "chanel", tld_chanel },
    { { HTML_TAGS }, { HTML_UNDEF }, "channel", tld_channel },
    { { HTML_TAGS }, { HTML_UNDEF }, "charity", tld_charity },
    { { HTML_TAGS }, { HTML_UNDEF }, "chase", tld_chase },
    { { HTML_TAGS }, { HTML_UNDEF }, "chat", tld_chat },
    { { HTML_TAGS }, { HTML_UNDEF }, "cheap", tld_cheap },
    { { HTML_TAGS }, { HTML_UNDEF }, "chintai", tld_chintai },
    { { HTML_TAGS }, { HTML_UNDEF }, "christmas", tld_christmas },
    { { HTML_TAGS }, { HTML_UNDEF }, "chrome", tld_chrome },
    { { HTML_TAGS }, { HTML_UNDEF }, "chrysler", tld_chrysler },
    { { HTML_TAGS }, { HTML_UNDEF }, "church", tld_church },
    { { HTML_TAGS }, { HTML_UNDEF }, "ci", tld_ci },
    { { HTML_TAGS }, { HTML_UNDEF }, "cipriani", tld_cipriani },
    { { HTML_TAGS }, { HTML_UNDEF }, "circle", tld_circle },
    { { HTML_TAGS }, { HTML_UNDEF }, "cisco", tld_cisco },
    { { HTML_TAGS }, { HTML_UNDEF }, "citadel", tld_citadel },
    { { HTML_TAGS }, { HTML_UNDEF }, "citi", tld_citi },
    { { HTML_TAGS }, { HTML_UNDEF }, "citic", tld_citic },
    { { HTML_TAGS }, { HTML_UNDEF }, "city", tld_city },
    { { HTML_TAGS }, { HTML_UNDEF }, "ck", tld_ck },
    { { HTML_TAGS }, { HTML_UNDEF }, "cl", tld_cl },
    { { HTML_TAGS }, { HTML_UNDEF }, "claims", tld_claims },
    { { HTML_TAGS }, { HTML_UNDEF }, "cleaning", tld_cleaning },
    { { HTML_TAGS }, { HTML_UNDEF }, "click", tld_click },
    { { HTML_TAGS }, { HTML_UNDEF }, "clinic", tld_clinic },
    { { HTML_TAGS }, { HTML_UNDEF }, "clinique", tld_clinique },
    { { HTML_TAGS }, { HTML_UNDEF }, "clothing", tld_clothing },
    { { HTML_TAGS }, { HTML_UNDEF }, "cloud", tld_cloud },
    { { HTML_TAGS }, { HTML_UNDEF }, "club", tld_club },
    { { HTML_TAGS }, { HTML_UNDEF }, "clubmed", tld_clubmed },
    { { HTML_TAGS }, { HTML_UNDEF }, "cm", tld_cm },
    { { HTML_TAGS }, { HTML_UNDEF }, "cn", tld_cn },
    { { HTML_TAGS }, { HTML_UNDEF }, "co", tld_co },
    { { HTML_TAGS }, { HTML_UNDEF }, "coach", tld_coach },
    { { HTML_TAGS }, { HTML_UNDEF }, "codes", tld_codes },
    { { HTML_TAGS }, { HTML_UNDEF }, "coffee", tld_coffee },
    { { HTML_TAGS }, { HTML_UNDEF }, "coin", tld_coin },
    { { HTML_TAGS }, { HTML_UNDEF }, "college", tld_college },
    { { HTML_TAGS }, { HTML_UNDEF }, "cologne", tld_cologne },
    { { HTML_TAGS }, { HTML_UNDEF }, "com", tld_com },
    { { HTML_TAGS }, { HTML_UNDEF }, "comcast", tld_comcast },
    { { HTML_TAGS }, { HTML_UNDEF }, "commbank", tld_commbank },
    { { HTML_TAGS }, { HTML_UNDEF }, "community", tld_community },
    { { HTML_TAGS }, { HTML_UNDEF }, "company", tld_company },
    { { HTML_TAGS }, { HTML_UNDEF }, "compare", tld_compare },
    { { HTML_TAGS }, { HTML_UNDEF }, "computer", tld_computer },
    { { HTML_TAGS }, { HTML_UNDEF }, "condos", tld_condos },
    { { HTML_TAGS }, { HTML_UNDEF }, "construction", tld_construction },
    { { HTML_TAGS }, { HTML_UNDEF }, "consulting", tld_consulting },
    { { HTML_TAGS }, { HTML_UNDEF }, "contact", tld_contact },
    { { HTML_TAGS }, { HTML_UNDEF }, "contractors", tld_contractors },
    { { HTML_TAGS }, { HTML_UNDEF }, "cooking", tld_cooking },
    { { HTML_TAGS }, { HTML_UNDEF }, "cool", tld_cool },
    { { HTML_TAGS }, { HTML_UNDEF }, "coop", tld_coop },
    { { HTML_TAGS }, { HTML_UNDEF }, "corp", tld_corp, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "corsica", tld_corsica },
    { { HTML_TAGS }, { HTML_UNDEF }, "country", tld_country },
    { { HTML_TAGS }, { HTML_UNDEF }, "coupon", tld_coupon },
    { { HTML_TAGS }, { HTML_UNDEF }, "coupons", tld_coupons },
    { { HTML_TAGS }, { HTML_UNDEF }, "courses", tld_courses },
    { { HTML_TAGS }, { HTML_UNDEF }, "cpa", tld_cpa },
    { { HTML_TAGS }, { HTML_UNDEF }, "cr", tld_cr },
    { { HTML_TAGS }, { HTML_UNDEF }, "credit", tld_credit },
    { { HTML_TAGS }, { HTML_UNDEF }, "creditcard", tld_creditcard },
    { { HTML_TAGS }, { HTML_UNDEF }, "creditunion", tld_creditunion },
    { { HTML_TAGS }, { HTML_UNDEF }, "cricket", tld_cricket },
    { { HTML_TAGS }, { HTML_UNDEF }, "crown", tld_crown },
    { { HTML_TAGS }, { HTML_UNDEF }, "crs", tld_crs },
    { { HTML_TAGS }, { HTML_UNDEF }, "cruise", tld_cruise },
    { { HTML_TAGS }, { HTML_UNDEF }, "cruises", tld_cruises },
    { { HTML_TAGS }, { HTML_UNDEF }, "crypto", tld_crypto, },
    { { HTML_TAGS }, { HTML_UNDEF }, "cs", tld_cs, ns_default, TLD_ARCHAIC },
    { { HTML_TAGS }, { HTML_UNDEF }, "csc", tld_csc },
    { { HTML_TAGS }, { HTML_UNDEF }, "csnet", tld_csnet, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "cu", tld_cu },
    { { HTML_TAGS }, { HTML_UNDEF }, "cuisinella", tld_cuisinella },
    { { HTML_TAGS }, { HTML_UNDEF }, "cv", tld_cv },
    { { HTML_TAGS }, { HTML_UNDEF }, "cw", tld_cw },
    { { HTML_TAGS }, { HTML_UNDEF }, "cx", tld_cx },
    { { HTML_TAGS }, { HTML_UNDEF }, "cy", tld_cy },
    { { HTML_TAGS }, { HTML_UNDEF }, "cyb", tld_cyb },
    { { HTML_TAGS }, { HTML_UNDEF }, "cymru", tld_cymru },
    { { HTML_TAGS }, { HTML_UNDEF }, "cyou", tld_cyou },
    { { HTML_TAGS }, { HTML_UNDEF }, "cz", tld_cz },
    { { HTML_TAGS }, { HTML_UNDEF }, "dabur", tld_dabur },
    { { HTML_TAGS }, { HTML_UNDEF }, "dad", tld_dad },
    { { HTML_TAGS }, { HTML_UNDEF }, "dance", tld_dance },
    { { HTML_TAGS }, { HTML_UNDEF }, "data", tld_data },
    { { HTML_TAGS }, { HTML_UNDEF }, "date", tld_date },
    { { HTML_TAGS }, { HTML_UNDEF }, "dating", tld_dating },
    { { HTML_TAGS }, { HTML_UNDEF }, "datsun", tld_datsun },
    { { HTML_TAGS }, { HTML_UNDEF }, "day", tld_day },
    { { HTML_TAGS }, { HTML_UNDEF }, "dd", tld_dd, ns_default, TLD_ARCHAIC },
    { { HTML_TAGS }, { HTML_UNDEF }, "de", tld_de },
    { { HTML_TAGS }, { HTML_UNDEF }, "deal", tld_deal },
    { { HTML_TAGS }, { HTML_UNDEF }, "dealer", tld_dealer },
    { { HTML_TAGS }, { HTML_UNDEF }, "deals", tld_deals },
    { { HTML_TAGS }, { HTML_UNDEF }, "degree", tld_degree },
    { { HTML_TAGS }, { HTML_UNDEF }, "delivery", tld_delivery },
    { { HTML_TAGS }, { HTML_UNDEF }, "dell", tld_dell },
    { { HTML_TAGS }, { HTML_UNDEF }, "deloitte", tld_deloitte },
    { { HTML_TAGS }, { HTML_UNDEF }, "delta", tld_delta },
    { { HTML_TAGS }, { HTML_UNDEF }, "democrat", tld_democrat },
    { { HTML_TAGS }, { HTML_UNDEF }, "dental", tld_dental },
    { { HTML_TAGS }, { HTML_UNDEF }, "dentist", tld_dentist },
    { { HTML_TAGS }, { HTML_UNDEF }, "desi", tld_desi },
    { { HTML_TAGS }, { HTML_UNDEF }, "design", tld_design },
    { { HTML_TAGS }, { HTML_UNDEF }, "dev", tld_dev },
    { { HTML_TAGS }, { HTML_UNDEF }, "dhl", tld_dhl },
    { { HTML_TAGS }, { HTML_UNDEF }, "diamonds", tld_diamonds },
    { { HTML_TAGS }, { HTML_UNDEF }, "diet", tld_diet },
    { { HTML_TAGS }, { HTML_UNDEF }, "digital", tld_digital },
    { { HTML_TAGS }, { HTML_UNDEF }, "direct", tld_direct },
    { { HTML_TAGS }, { HTML_UNDEF }, "directory", tld_directory },
    { { HTML_TAGS }, { HTML_UNDEF }, "discount", tld_discount },
    { { HTML_TAGS }, { HTML_UNDEF }, "discover", tld_discover },
    { { HTML_TAGS }, { HTML_UNDEF }, "dish", tld_dish },
    { { HTML_TAGS }, { HTML_UNDEF }, "diy", tld_diy },
    { { HTML_TAGS }, { HTML_UNDEF }, "dj", tld_dj },
    { { HTML_TAGS }, { HTML_UNDEF }, "dk", tld_dk },
    { { HTML_TAGS }, { HTML_UNDEF }, "dm", tld_dm },
    { { HTML_TAGS }, { HTML_UNDEF }, "dnp", tld_dnp },
    { { HTML_TAGS }, { HTML_UNDEF }, "do", tld_do },
    { { HTML_TAGS }, { HTML_UNDEF }, "docs", tld_docs },
    { { HTML_TAGS }, { HTML_UNDEF }, "doctor", tld_doctor },
    { { HTML_TAGS }, { HTML_UNDEF }, "dodge", tld_dodge },
    { { HTML_TAGS }, { HTML_UNDEF }, "dog", tld_dog },
    { { HTML_TAGS }, { HTML_UNDEF }, "doha", tld_doha },
    { { HTML_TAGS }, { HTML_UNDEF }, "domains", tld_domains },
    { { HTML_TAGS }, { HTML_UNDEF }, "dot", tld_dot },
    { { HTML_TAGS }, { HTML_UNDEF }, "download", tld_download },
    { { HTML_TAGS }, { HTML_UNDEF }, "drive", tld_drive },
    { { HTML_TAGS }, { HTML_UNDEF }, "dubai", tld_dubai },
    { { HTML_TAGS }, { HTML_UNDEF }, "dunlop", tld_dunlop },
    { { HTML_TAGS }, { HTML_UNDEF }, "dupont", tld_dupont },
    { { HTML_TAGS }, { HTML_UNDEF }, "durban", tld_durban },
    { { HTML_TAGS }, { HTML_UNDEF }, "dvag", tld_dvag },
    { { HTML_TAGS }, { HTML_UNDEF }, "dyn", tld_dyn },
    { { HTML_TAGS }, { HTML_UNDEF }, "dz", tld_dz },
    { { HTML_TAGS }, { HTML_UNDEF }, "earth", tld_earth },
    { { HTML_TAGS }, { HTML_UNDEF }, "eat", tld_eat },
    { { HTML_TAGS }, { HTML_UNDEF }, "ec", tld_ec },
    { { HTML_TAGS }, { HTML_UNDEF }, "eco", tld_eco },
    { { HTML_TAGS }, { HTML_UNDEF }, "edeka", tld_edeka },
    { { HTML_TAGS }, { HTML_UNDEF }, "edu", tld_edu },
    { { HTML_TAGS }, { HTML_UNDEF }, "education", tld_education },
    { { HTML_TAGS }, { HTML_UNDEF }, "ee", tld_ee },
    { { HTML_TAGS }, { HTML_UNDEF }, "eg", tld_eg },
    { { HTML_TAGS }, { HTML_UNDEF }, "eh", tld_eh },
    { { HTML_TAGS }, { HTML_UNDEF }, "email", tld_email },
    { { HTML_TAGS }, { HTML_UNDEF }, "emc", tld_emc },
    { { HTML_TAGS }, { HTML_UNDEF }, "emerck", tld_emerck },
    { { HTML_TAGS }, { HTML_UNDEF }, "energy", tld_energy },
    { { HTML_TAGS }, { HTML_UNDEF }, "engineer", tld_engineer },
    { { HTML_TAGS }, { HTML_UNDEF }, "engineering", tld_engineering },
    { { HTML_TAGS }, { HTML_UNDEF }, "enterprises", tld_enterprises },
    { { HTML_TAGS }, { HTML_UNDEF }, "entertainment", tld_entertainment },
    { { HTML_TAGS }, { HTML_UNDEF }, "epost", tld_epost },
    { { HTML_TAGS }, { HTML_UNDEF }, "epson", tld_epson },
    { { HTML_TAGS }, { HTML_UNDEF }, "equipment", tld_equipment },
    { { HTML_TAGS }, { HTML_UNDEF }, "er", tld_er },
    { { HTML_TAGS }, { HTML_UNDEF }, "ericsson", tld_ericsson },
    { { HTML_TAGS }, { HTML_UNDEF }, "erni", tld_erni },
    { { HTML_TAGS }, { HTML_UNDEF }, "es", tld_es },
    { { HTML_TAGS }, { HTML_UNDEF }, "esq", tld_esq },
    { { HTML_TAGS }, { HTML_UNDEF }, "estate", tld_estate },
    { { HTML_TAGS }, { HTML_UNDEF }, "esurance", tld_esurance },
    { { HTML_TAGS }, { HTML_UNDEF }, "et", tld_et },
    { { HTML_TAGS }, { HTML_UNDEF }, "eth", tld_eth },
    { { HTML_TAGS }, { HTML_UNDEF }, "etisalat", tld_etisalat },
    { { HTML_TAGS }, { HTML_UNDEF }, "eu", tld_eu },
    { { HTML_TAGS }, { HTML_UNDEF }, "eurovision", tld_eurovision },
    { { HTML_TAGS }, { HTML_UNDEF }, "eus", tld_eus },
    { { HTML_TAGS }, { HTML_UNDEF }, "events", tld_events },
    { { HTML_TAGS }, { HTML_UNDEF }, "everbank", tld_everbank },
    { { HTML_TAGS }, { HTML_UNDEF }, "example", tld_example, ns_default, TLD_EXAMPLE },
    { { HTML_TAGS }, { HTML_UNDEF }, "exchange", tld_exchange },
    { { HTML_TAGS }, { HTML_UNDEF }, "expert", tld_expert },
    { { HTML_TAGS }, { HTML_UNDEF }, "exposed", tld_exposed },
    { { HTML_TAGS }, { HTML_UNDEF }, "express", tld_express },
    { { HTML_TAGS }, { HTML_UNDEF }, "extraspace", tld_extraspace },
    { { HTML_TAGS }, { HTML_UNDEF }, "fage", tld_fage },
    { { HTML_TAGS }, { HTML_UNDEF }, "fail", tld_fail },
    { { HTML_TAGS }, { HTML_UNDEF }, "fairwinds", tld_fairwinds },
    { { HTML_TAGS }, { HTML_UNDEF }, "faith", tld_faith },
    { { HTML_TAGS }, { HTML_UNDEF }, "family", tld_family },
    { { HTML_TAGS }, { HTML_UNDEF }, "fan", tld_fan },
    { { HTML_TAGS }, { HTML_UNDEF }, "fans", tld_fans },
    { { HTML_TAGS }, { HTML_UNDEF }, "farm", tld_farm },
    { { HTML_TAGS }, { HTML_UNDEF }, "farmers", tld_farmers },
    { { HTML_TAGS }, { HTML_UNDEF }, "fashion", tld_fashion },
    { { HTML_TAGS }, { HTML_UNDEF }, "fast", tld_fast },
    { { HTML_TAGS }, { HTML_UNDEF }, "fedex", tld_fedex },
    { { HTML_TAGS }, { HTML_UNDEF }, "feedback", tld_feedback },
    { { HTML_TAGS }, { HTML_UNDEF }, "ferrari", tld_ferrari },
    { { HTML_TAGS }, { HTML_UNDEF }, "ferrero", tld_ferrero },
    { { HTML_TAGS }, { HTML_UNDEF }, "fi", tld_fi },
    { { HTML_TAGS }, { HTML_UNDEF }, "fiat", tld_fiat },
    { { HTML_TAGS }, { HTML_UNDEF }, "fidelity", tld_fidelity },
    { { HTML_TAGS }, { HTML_UNDEF }, "film", tld_film },
    { { HTML_TAGS }, { HTML_UNDEF }, "final", tld_final },
    { { HTML_TAGS }, { HTML_UNDEF }, "finance", tld_finance },
    { { HTML_TAGS }, { HTML_UNDEF }, "financial", tld_financial },
    { { HTML_TAGS }, { HTML_UNDEF }, "fire", tld_fire },
    { { HTML_TAGS }, { HTML_UNDEF }, "firestone", tld_firestone },
    { { HTML_TAGS }, { HTML_UNDEF }, "firmdale", tld_firmdale },
    { { HTML_TAGS }, { HTML_UNDEF }, "fish", tld_fish },
    { { HTML_TAGS }, { HTML_UNDEF }, "fishing", tld_fishing },
    { { HTML_TAGS }, { HTML_UNDEF }, "fit", tld_fit },
    { { HTML_TAGS }, { HTML_UNDEF }, "fitness", tld_fitness },
    { { HTML_TAGS }, { HTML_UNDEF }, "fj", tld_fj },
    { { HTML_TAGS }, { HTML_UNDEF }, "fk", tld_fk },
    { { HTML_TAGS }, { HTML_UNDEF }, "flickr", tld_flickr },
    { { HTML_TAGS }, { HTML_UNDEF }, "flights", tld_flights },
    { { HTML_TAGS }, { HTML_UNDEF }, "flir", tld_flir },
    { { HTML_TAGS }, { HTML_UNDEF }, "florist", tld_florist },
    { { HTML_TAGS }, { HTML_UNDEF }, "flowers", tld_flowers },
    { { HTML_TAGS }, { HTML_UNDEF }, "flsmidth", tld_flsmidth },
    { { HTML_TAGS }, { HTML_UNDEF }, "fly", tld_fly },
    { { HTML_TAGS }, { HTML_UNDEF }, "fm", tld_fm },
    { { HTML_TAGS }, { HTML_UNDEF }, "fo", tld_fo },
    { { HTML_TAGS }, { HTML_UNDEF }, "foo", tld_foo },
    { { HTML_TAGS }, { HTML_UNDEF }, "food", tld_food },
    { { HTML_TAGS }, { HTML_UNDEF }, "foodnetwork", tld_foodnetwork },
    { { HTML_TAGS }, { HTML_UNDEF }, "football", tld_football },
    { { HTML_TAGS }, { HTML_UNDEF }, "ford", tld_ford },
    { { HTML_TAGS }, { HTML_UNDEF }, "forex", tld_forex },
    { { HTML_TAGS }, { HTML_UNDEF }, "forsale", tld_forsale },
    { { HTML_TAGS }, { HTML_UNDEF }, "forum", tld_forum },
    { { HTML_TAGS }, { HTML_UNDEF }, "foundation", tld_foundation },
    { { HTML_TAGS }, { HTML_UNDEF }, "fox", tld_fox },
    { { HTML_TAGS }, { HTML_UNDEF }, "fr", tld_fr },
    { { HTML_TAGS }, { HTML_UNDEF }, "free", tld_free },
    { { HTML_TAGS }, { HTML_UNDEF }, "fresenius", tld_fresenius },
    { { HTML_TAGS }, { HTML_UNDEF }, "frl", tld_frl },
    { { HTML_TAGS }, { HTML_UNDEF }, "frogans", tld_frogans },
    { { HTML_TAGS }, { HTML_UNDEF }, "frontdoor", tld_frontdoor },
    { { HTML_TAGS }, { HTML_UNDEF }, "frontier", tld_frontier },
    { { HTML_TAGS }, { HTML_UNDEF }, "fujitsu", tld_fujitsu },
    { { HTML_TAGS }, { HTML_UNDEF }, "fujixerox", tld_fujixerox },
    { { HTML_TAGS }, { HTML_UNDEF }, "fun", tld_fun },
    { { HTML_TAGS }, { HTML_UNDEF }, "fund", tld_fund },
    { { HTML_TAGS }, { HTML_UNDEF }, "fur", tld_fur },
    { { HTML_TAGS }, { HTML_UNDEF }, "furniture", tld_furniture },
    { { HTML_TAGS }, { HTML_UNDEF }, "futbol", tld_futbol },
    { { HTML_TAGS }, { HTML_UNDEF }, "fyi", tld_fyi },
    { { HTML_TAGS }, { HTML_UNDEF }, "ga", tld_ga },
    { { HTML_TAGS }, { HTML_UNDEF }, "gal", tld_gal },
    { { HTML_TAGS }, { HTML_UNDEF }, "gallery", tld_gallery },
    { { HTML_TAGS }, { HTML_UNDEF }, "gallo", tld_gallo },
    { { HTML_TAGS }, { HTML_UNDEF }, "gallup", tld_gallup },
    { { HTML_TAGS }, { HTML_UNDEF }, "game", tld_game },
    { { HTML_TAGS }, { HTML_UNDEF }, "games", tld_games },
    { { HTML_TAGS }, { HTML_UNDEF }, "gap", tld_gap },
    { { HTML_TAGS }, { HTML_UNDEF }, "garden", tld_garden },
    { { HTML_TAGS }, { HTML_UNDEF }, "gay", tld_gay },
    { { HTML_TAGS }, { HTML_UNDEF }, "gbiz", tld_gbiz },
    { { HTML_TAGS }, { HTML_UNDEF }, "gd", tld_gd },
    { { HTML_TAGS }, { HTML_UNDEF }, "gdn", tld_gdn },
    { { HTML_TAGS }, { HTML_UNDEF }, "ge", tld_ge },
    { { HTML_TAGS }, { HTML_UNDEF }, "gea", tld_gea },
    { { HTML_TAGS }, { HTML_UNDEF }, "geek", tld_geek },
    { { HTML_TAGS }, { HTML_UNDEF }, "gent", tld_gent },
    { { HTML_TAGS }, { HTML_UNDEF }, "genting", tld_genting },
    { { HTML_TAGS }, { HTML_UNDEF }, "gf", tld_gf },
    { { HTML_TAGS }, { HTML_UNDEF }, "gg", tld_gg },
    { { HTML_TAGS }, { HTML_UNDEF }, "gh", tld_gh },
    { { HTML_TAGS }, { HTML_UNDEF }, "gi", tld_gi },
    { { HTML_TAGS }, { HTML_UNDEF }, "gift", tld_gift },
    { { HTML_TAGS }, { HTML_UNDEF }, "gifts", tld_gifts },
    { { HTML_TAGS }, { HTML_UNDEF }, "gives", tld_gives },
    { { HTML_TAGS }, { HTML_UNDEF }, "giving", tld_giving },
    { { HTML_TAGS }, { HTML_UNDEF }, "gl", tld_gl },
    { { HTML_TAGS }, { HTML_UNDEF }, "glass", tld_glass },
    { { HTML_TAGS }, { HTML_UNDEF }, "gle", tld_gle },
    { { HTML_TAGS }, { HTML_UNDEF }, "global", tld_global },
    { { HTML_TAGS }, { HTML_UNDEF }, "globo", tld_globo },
    { { HTML_TAGS }, { HTML_UNDEF }, "gm", tld_gm },
    { { HTML_TAGS }, { HTML_UNDEF }, "gmail", tld_gmail },
    { { HTML_TAGS }, { HTML_UNDEF }, "gmbh", tld_gmbh },
    { { HTML_TAGS }, { HTML_UNDEF }, "gmo", tld_gmo },
    { { HTML_TAGS }, { HTML_UNDEF }, "gmx", tld_gmx },
    { { HTML_TAGS }, { HTML_UNDEF }, "gn", tld_gn },
    { { HTML_TAGS }, { HTML_UNDEF }, "godaddy", tld_godaddy },
    { { HTML_TAGS }, { HTML_UNDEF }, "gold", tld_gold },
    { { HTML_TAGS }, { HTML_UNDEF }, "goldpoint", tld_goldpoint },
    { { HTML_TAGS }, { HTML_UNDEF }, "golf", tld_golf },
    { { HTML_TAGS }, { HTML_UNDEF }, "goodyear", tld_goodyear },
    { { HTML_TAGS }, { HTML_UNDEF }, "goog", tld_goog },
    { { HTML_TAGS }, { HTML_UNDEF }, "google", tld_google },
    { { HTML_TAGS }, { HTML_UNDEF }, "gop", tld_gop },
    { { HTML_TAGS }, { HTML_UNDEF }, "gopher", tld_gopher },
    { { HTML_TAGS }, { HTML_UNDEF }, "gov", tld_gov },
    { { HTML_TAGS }, { HTML_UNDEF }, "gp", tld_gp },
    { { HTML_TAGS }, { HTML_UNDEF }, "gq", tld_gq },
    { { HTML_TAGS }, { HTML_UNDEF }, "gr", tld_gr },
    { { HTML_TAGS }, { HTML_UNDEF }, "grainger", tld_grainger },
    { { HTML_TAGS }, { HTML_UNDEF }, "graphics", tld_graphics },
    { { HTML_TAGS }, { HTML_UNDEF }, "gratis", tld_gratis },
    { { HTML_TAGS }, { HTML_UNDEF }, "green", tld_green },
    { { HTML_TAGS }, { HTML_UNDEF }, "gripe", tld_gripe },
    { { HTML_TAGS }, { HTML_UNDEF }, "grocery", tld_grocery },
    { { HTML_TAGS }, { HTML_UNDEF }, "group", tld_group },
    { { HTML_TAGS }, { HTML_UNDEF }, "gs", tld_gs },
    { { HTML_TAGS }, { HTML_UNDEF }, "gt", tld_gt },
    { { HTML_TAGS }, { HTML_UNDEF }, "gu", tld_gu },
    { { HTML_TAGS }, { HTML_UNDEF }, "guardian", tld_guardian },
    { { HTML_TAGS }, { HTML_UNDEF }, "gucci", tld_gucci },
    { { HTML_TAGS }, { HTML_UNDEF }, "guide", tld_guide },
    { { HTML_TAGS }, { HTML_UNDEF }, "guitars", tld_guitars },
    { { HTML_TAGS }, { HTML_UNDEF }, "guru", tld_guru },
    { { HTML_TAGS }, { HTML_UNDEF }, "gw", tld_gw },
    { { HTML_TAGS }, { HTML_UNDEF }, "gy", tld_gy },
    { { HTML_TAGS }, { HTML_UNDEF }, "hair", tld_hair },
    { { HTML_TAGS }, { HTML_UNDEF }, "hamburg", tld_hamburg },
    { { HTML_TAGS }, { HTML_UNDEF }, "hangout", tld_hangout },
    { { HTML_TAGS }, { HTML_UNDEF }, "haus", tld_haus },
    { { HTML_TAGS }, { HTML_UNDEF }, "hbo", tld_hbo },
    { { HTML_TAGS }, { HTML_UNDEF }, "hdfc", tld_hdfc },
    { { HTML_TAGS }, { HTML_UNDEF }, "hdfcbank", tld_hdfcbank },
    { { HTML_TAGS }, { HTML_UNDEF }, "health", tld_health },
    { { HTML_TAGS }, { HTML_UNDEF }, "healthcare", tld_healthcare },
    { { HTML_TAGS }, { HTML_UNDEF }, "help", tld_help },
    { { HTML_TAGS }, { HTML_UNDEF }, "helsinki", tld_helsinki },
    { { HTML_TAGS }, { HTML_UNDEF }, "here", tld_here },
    { { HTML_TAGS }, { HTML_UNDEF }, "hermes", tld_hermes },
    { { HTML_TAGS }, { HTML_UNDEF }, "hiphop", tld_hiphop },
    { { HTML_TAGS }, { HTML_UNDEF }, "hisamitsu", tld_hisamitsu },
    { { HTML_TAGS }, { HTML_UNDEF }, "hitachi", tld_hitachi },
    { { HTML_TAGS }, { HTML_UNDEF }, "hiv", tld_hiv },
    { { HTML_TAGS }, { HTML_UNDEF }, "hk", tld_hk },
    { { HTML_TAGS }, { HTML_UNDEF }, "hkt", tld_hkt },
    { { HTML_TAGS }, { HTML_UNDEF }, "hm", tld_hm },
    { { HTML_TAGS }, { HTML_UNDEF }, "hn", tld_hn },
    { { HTML_TAGS }, { HTML_UNDEF }, "hockey", tld_hockey },
    { { HTML_TAGS }, { HTML_UNDEF }, "holdings", tld_holdings },
    { { HTML_TAGS }, { HTML_UNDEF }, "holiday", tld_holiday },
    { { HTML_TAGS }, { HTML_UNDEF }, "homegoods", tld_homegoods },
    { { HTML_TAGS }, { HTML_UNDEF }, "home", tld_home, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "homes", tld_homes },
    { { HTML_TAGS }, { HTML_UNDEF }, "homesense", tld_homesense },
    { { HTML_TAGS }, { HTML_UNDEF }, "honda", tld_honda },
    { { HTML_TAGS }, { HTML_UNDEF }, "honeywell", tld_honeywell },
    { { HTML_TAGS }, { HTML_UNDEF }, "horse", tld_horse },
    { { HTML_TAGS }, { HTML_UNDEF }, "hospital", tld_hospital },
    { { HTML_TAGS }, { HTML_UNDEF }, "host", tld_host },
    { { HTML_TAGS }, { HTML_UNDEF }, "hosting", tld_hosting },
    { { HTML_TAGS }, { HTML_UNDEF }, "hot", tld_hot },
    { { HTML_TAGS }, { HTML_UNDEF }, "hoteles", tld_hoteles },
    { { HTML_TAGS }, { HTML_UNDEF }, "hotels", tld_hotels },
    { { HTML_TAGS }, { HTML_UNDEF }, "hotmail", tld_hotmail },
    { { HTML_TAGS }, { HTML_UNDEF }, "house", tld_house },
    { { HTML_TAGS }, { HTML_UNDEF }, "how", tld_how },
    { { HTML_TAGS }, { HTML_UNDEF }, "hr", tld_hr },
    { { HTML_TAGS }, { HTML_UNDEF }, "hsbc", tld_hsbc },
    { { HTML_TAGS }, { HTML_UNDEF }, "ht", tld_ht },
    { { HTML_TAGS }, { HTML_UNDEF }, "hu", tld_hu },
    { { HTML_TAGS }, { HTML_UNDEF }, "hughes", tld_hughes },
    { { HTML_TAGS }, { HTML_UNDEF }, "hyatt", tld_hyatt },
    { { HTML_TAGS }, { HTML_UNDEF }, "hyundai", tld_hyundai },
    { { HTML_TAGS }, { HTML_UNDEF }, "ibm", tld_ibm },
    { { HTML_TAGS }, { HTML_UNDEF }, "ice", tld_ice },
    { { HTML_TAGS }, { HTML_UNDEF }, "icu", tld_icu },
    { { HTML_TAGS }, { HTML_UNDEF }, "id", tld_id },
    { { HTML_TAGS }, { HTML_UNDEF }, "ie", tld_ie },
    { { HTML_TAGS }, { HTML_UNDEF }, "ieee", tld_ieee },
    { { HTML_TAGS }, { HTML_UNDEF }, "ifm", tld_ifm },
    { { HTML_TAGS }, { HTML_UNDEF }, "ikano", tld_ikano },
    { { HTML_TAGS }, { HTML_UNDEF }, "il", tld_il },
    { { HTML_TAGS }, { HTML_UNDEF }, "im", tld_im },
    { { HTML_TAGS }, { HTML_UNDEF }, "imdb", tld_imdb },
    { { HTML_TAGS }, { HTML_UNDEF }, "immo", tld_immo },
    { { HTML_TAGS }, { HTML_UNDEF }, "immobilien", tld_immobilien },
    { { HTML_TAGS }, { HTML_UNDEF }, "in", tld_in },
    { { HTML_TAGS }, { HTML_UNDEF }, "inc", tld_inc },
    { { HTML_TAGS }, { HTML_UNDEF }, "industries", tld_industries },
    { { HTML_TAGS }, { HTML_UNDEF }, "indy", tld_indy },
    { { HTML_TAGS }, { HTML_UNDEF }, "infiniti", tld_infiniti },
    { { HTML_TAGS }, { HTML_UNDEF }, "info", tld_info },
    { { HTML_TAGS }, { HTML_UNDEF }, "ing", tld_ing },
    { { HTML_TAGS }, { HTML_UNDEF }, "ink", tld_ink },
    { { HTML_TAGS }, { HTML_UNDEF }, "institute", tld_institute },
    { { HTML_TAGS }, { HTML_UNDEF }, "insurance", tld_insurance },
    { { HTML_TAGS }, { HTML_UNDEF }, "insure", tld_insure },
    { { HTML_TAGS }, { HTML_UNDEF }, "int", tld_int },
    { { HTML_TAGS }, { HTML_UNDEF }, "intel", tld_intel },
    { { HTML_TAGS }, { HTML_UNDEF }, "internal", tld_internal, ns_default, TLD_LOCAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "international", tld_international },
    { { HTML_TAGS }, { HTML_UNDEF }, "internet", tld_internet, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "intuit", tld_intuit },
    { { HTML_TAGS }, { HTML_UNDEF }, "intranet", tld_intranet, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "invalid", tld_invalid, ns_default, TLD_INVALID },
    { { HTML_TAGS }, { HTML_UNDEF }, "investments", tld_investments },
    { { HTML_TAGS }, { HTML_UNDEF }, "io", tld_io },
    { { HTML_TAGS }, { HTML_UNDEF }, "ipiranga", tld_ipiranga },
    { { HTML_TAGS }, { HTML_UNDEF }, "iq", tld_iq },
    { { HTML_TAGS }, { HTML_UNDEF }, "ir", tld_ir },
    { { HTML_TAGS }, { HTML_UNDEF }, "irish", tld_irish },
    { { HTML_TAGS }, { HTML_UNDEF }, "is", tld_is },
    { { HTML_TAGS }, { HTML_UNDEF }, "iselect", tld_iselect },
    { { HTML_TAGS }, { HTML_UNDEF }, "ist", tld_ist },
    { { HTML_TAGS }, { HTML_UNDEF }, "istanbul", tld_istanbul },
    { { HTML_TAGS }, { HTML_UNDEF }, "it", tld_it },
    { { HTML_TAGS }, { HTML_UNDEF }, "itau", tld_itau },
    { { HTML_TAGS }, { HTML_UNDEF }, "itv", tld_itv },
    { { HTML_TAGS }, { HTML_UNDEF }, "iveco", tld_iveco },
    { { HTML_TAGS }, { HTML_UNDEF }, "jaguar", tld_jaguar },
    { { HTML_TAGS }, { HTML_UNDEF }, "java", tld_java },
    { { HTML_TAGS }, { HTML_UNDEF }, "jcb", tld_jcb },
    { { HTML_TAGS }, { HTML_UNDEF }, "jcp", tld_jcp },
    { { HTML_TAGS }, { HTML_UNDEF }, "je", tld_je },
    { { HTML_TAGS }, { HTML_UNDEF }, "jeep", tld_jeep },
    { { HTML_TAGS }, { HTML_UNDEF }, "jetzt", tld_jetzt },
    { { HTML_TAGS }, { HTML_UNDEF }, "jewelry", tld_jewelry },
    { { HTML_TAGS }, { HTML_UNDEF }, "jm", tld_jm },
    { { HTML_TAGS }, { HTML_UNDEF }, "jo", tld_jo },
    { { HTML_TAGS }, { HTML_UNDEF }, "jobs", tld_jobs },
    { { HTML_TAGS }, { HTML_UNDEF }, "joburg", tld_joburg },
    { { HTML_TAGS }, { HTML_UNDEF }, "joy", tld_joy },
    { { HTML_TAGS }, { HTML_UNDEF }, "jp", tld_jp },
    { { HTML_TAGS }, { HTML_UNDEF }, "jpmorgan", tld_jpmorgan },
    { { HTML_TAGS }, { HTML_UNDEF }, "juegos", tld_juegos },
    { { HTML_TAGS }, { HTML_UNDEF }, "juniper", tld_juniper },
    { { HTML_TAGS }, { HTML_UNDEF }, "kaufen", tld_kaufen },
    { { HTML_TAGS }, { HTML_UNDEF }, "kddi", tld_kddi },
    { { HTML_TAGS }, { HTML_UNDEF }, "ke", tld_ke },
    { { HTML_TAGS }, { HTML_UNDEF }, "kerryhotels", tld_kerryhotels },
    { { HTML_TAGS }, { HTML_UNDEF }, "kerrylogistics", tld_kerrylogistics },
    { { HTML_TAGS }, { HTML_UNDEF }, "kerryproperties", tld_kerryproperties },
    { { HTML_TAGS }, { HTML_UNDEF }, "kfh", tld_kfh },
    { { HTML_TAGS }, { HTML_UNDEF }, "kg", tld_kg },
    { { HTML_TAGS }, { HTML_UNDEF }, "kh", tld_kh },
    { { HTML_TAGS }, { HTML_UNDEF }, "ki", tld_ki },
    { { HTML_TAGS }, { HTML_UNDEF }, "kia", tld_kia },
    { { HTML_TAGS }, { HTML_UNDEF }, "kim", tld_kim },
    { { HTML_TAGS }, { HTML_UNDEF }, "kinder", tld_kinder },
    { { HTML_TAGS }, { HTML_UNDEF }, "kindle", tld_kindle },
    { { HTML_TAGS }, { HTML_UNDEF }, "kitchen", tld_kitchen },
    { { HTML_TAGS }, { HTML_UNDEF }, "kiwi", tld_kiwi },
    { { HTML_TAGS }, { HTML_UNDEF }, "km", tld_km },
    { { HTML_TAGS }, { HTML_UNDEF }, "kn", tld_kn },
    { { HTML_TAGS }, { HTML_UNDEF }, "ko", tld_ko },
    { { HTML_TAGS }, { HTML_UNDEF }, "koeln", tld_koeln },
    { { HTML_TAGS }, { HTML_UNDEF }, "komatsu", tld_komatsu },
    { { HTML_TAGS }, { HTML_UNDEF }, "kosher", tld_kosher },
    { { HTML_TAGS }, { HTML_UNDEF }, "kp", tld_kp },
    { { HTML_TAGS }, { HTML_UNDEF }, "kpmg", tld_kpmg },
    { { HTML_TAGS }, { HTML_UNDEF }, "kpn", tld_kpn },
    { { HTML_TAGS }, { HTML_UNDEF }, "kr", tld_kr },
    { { HTML_TAGS }, { HTML_UNDEF }, "krd", tld_krd },
    { { HTML_TAGS }, { HTML_UNDEF }, "kred", tld_kred },
    { { HTML_TAGS }, { HTML_UNDEF }, "ku", tld_ku },
    { { HTML_TAGS }, { HTML_UNDEF }, "kuokgroup", tld_kuokgroup },
    { { HTML_TAGS }, { HTML_UNDEF }, "kw", tld_kw },
    { { HTML_TAGS }, { HTML_UNDEF }, "ky", tld_ky },
    { { HTML_TAGS }, { HTML_UNDEF }, "kyoto", tld_kyoto },
    { { HTML_TAGS }, { HTML_UNDEF }, "kz", tld_kz },
    { { HTML_TAGS }, { HTML_UNDEF }, "la", tld_la },
    { { HTML_TAGS }, { HTML_UNDEF }, "lacaixa", tld_lacaixa },
    { { HTML_TAGS }, { HTML_UNDEF }, "ladbrokes", tld_ladbrokes },
    { { HTML_TAGS }, { HTML_UNDEF }, "lamborghini", tld_lamborghini },
    { { HTML_TAGS }, { HTML_UNDEF }, "lan", tld_lan, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "lancaster", tld_lancaster },
    { { HTML_TAGS }, { HTML_UNDEF }, "lancia", tld_lancia },
    { { HTML_TAGS }, { HTML_UNDEF }, "lancome", tld_lancome },
    { { HTML_TAGS }, { HTML_UNDEF }, "land", tld_land },
    { { HTML_TAGS }, { HTML_UNDEF }, "landrover", tld_landrover },
    { { HTML_TAGS }, { HTML_UNDEF }, "lanxess", tld_lanxess },
    { { HTML_TAGS }, { HTML_UNDEF }, "lasalle", tld_lasalle },
    { { HTML_TAGS }, { HTML_UNDEF }, "lat", tld_lat },
    { { HTML_TAGS }, { HTML_UNDEF }, "latrobe", tld_latrobe },
    { { HTML_TAGS }, { HTML_UNDEF }, "law", tld_law },
    { { HTML_TAGS }, { HTML_UNDEF }, "lawyer", tld_lawyer },
    { { HTML_TAGS }, { HTML_UNDEF }, "lb", tld_lb },
    { { HTML_TAGS }, { HTML_UNDEF }, "lc", tld_lc },
    { { HTML_TAGS }, { HTML_UNDEF }, "lds", tld_lds },
    { { HTML_TAGS }, { HTML_UNDEF }, "lease", tld_lease },
    { { HTML_TAGS }, { HTML_UNDEF }, "leclerc", tld_leclerc },
    { { HTML_TAGS }, { HTML_UNDEF }, "legal", tld_legal },
    { { HTML_TAGS }, { HTML_UNDEF }, "lego", tld_lego },
    { { HTML_TAGS }, { HTML_UNDEF }, "lexus", tld_lexus },
    { { HTML_TAGS }, { HTML_UNDEF }, "lgbt", tld_lgbt },
    { { HTML_TAGS }, { HTML_UNDEF }, "li", tld_li },
    { { HTML_TAGS }, { HTML_UNDEF }, "liaison", tld_liaison },
    { { HTML_TAGS }, { HTML_UNDEF }, "lib", tld_lib },
    { { HTML_TAGS }, { HTML_UNDEF }, "libre", tld_libre },
    { { HTML_TAGS }, { HTML_UNDEF }, "lidl", tld_lidl },
    { { HTML_TAGS }, { HTML_UNDEF }, "life", tld_life },
    { { HTML_TAGS }, { HTML_UNDEF }, "lifeinsurance", tld_lifeinsurance },
    { { HTML_TAGS }, { HTML_UNDEF }, "lifestyle", tld_lifestyle },
    { { HTML_TAGS }, { HTML_UNDEF }, "lighting", tld_lighting },
    { { HTML_TAGS }, { HTML_UNDEF }, "like", tld_like },
    { { HTML_TAGS }, { HTML_UNDEF }, "lilly", tld_lilly },
    { { HTML_TAGS }, { HTML_UNDEF }, "limited", tld_limited },
    { { HTML_TAGS }, { HTML_UNDEF }, "limo", tld_limo },
    { { HTML_TAGS }, { HTML_UNDEF }, "lincoln", tld_lincoln },
    { { HTML_TAGS }, { HTML_UNDEF }, "linde", tld_linde },
    { { HTML_TAGS }, { HTML_UNDEF }, "link", tld_link },
    { { HTML_TAGS }, { HTML_UNDEF }, "lipsy", tld_lipsy },
    { { HTML_TAGS }, { HTML_UNDEF }, "live", tld_live },
    { { HTML_TAGS }, { HTML_UNDEF }, "living", tld_living },
    { { HTML_TAGS }, { HTML_UNDEF }, "lixil", tld_lixil },
    { { HTML_TAGS }, { HTML_UNDEF }, "lk", tld_lk },
    { { HTML_TAGS }, { HTML_UNDEF }, "loan", tld_loan },
    { { HTML_TAGS }, { HTML_UNDEF }, "loans", tld_loans },
    { { HTML_TAGS }, { HTML_UNDEF }, "local", tld_local, ns_default, TLD_LOCAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "localhost", tld_localhost, ns_default, TLD_127001 },
    { { HTML_TAGS }, { HTML_UNDEF }, "locker", tld_locker },
    { { HTML_TAGS }, { HTML_UNDEF }, "locus", tld_locus },
    { { HTML_TAGS }, { HTML_UNDEF }, "lol", tld_lol },
    { { HTML_TAGS }, { HTML_UNDEF }, "london", tld_london },
    { { HTML_TAGS }, { HTML_UNDEF }, "lotte", tld_lotte },
    { { HTML_TAGS }, { HTML_UNDEF }, "lotto", tld_lotto },
    { { HTML_TAGS }, { HTML_UNDEF }, "love", tld_love },
    { { HTML_TAGS }, { HTML_UNDEF }, "lpl", tld_lpl },
    { { HTML_TAGS }, { HTML_UNDEF }, "lplfinancial", tld_lplfinancial },
    { { HTML_TAGS }, { HTML_UNDEF }, "lr", tld_lr },
    { { HTML_TAGS }, { HTML_UNDEF }, "ls", tld_ls },
    { { HTML_TAGS }, { HTML_UNDEF }, "lt", tld_lt },
    { { HTML_TAGS }, { HTML_UNDEF }, "ltd", tld_ltd },
    { { HTML_TAGS }, { HTML_UNDEF }, "ltda", tld_ltda },
    { { HTML_TAGS }, { HTML_UNDEF }, "lu", tld_lu },
    { { HTML_TAGS }, { HTML_UNDEF }, "lundbeck", tld_lundbeck },
    { { HTML_TAGS }, { HTML_UNDEF }, "lupin", tld_lupin },
    { { HTML_TAGS }, { HTML_UNDEF }, "luxe", tld_luxe },
    { { HTML_TAGS }, { HTML_UNDEF }, "luxury", tld_luxury },
    { { HTML_TAGS }, { HTML_UNDEF }, "lv", tld_lv },
    { { HTML_TAGS }, { HTML_UNDEF }, "ly", tld_ly },
    { { HTML_TAGS }, { HTML_UNDEF }, "ma", tld_ma },
    { { HTML_TAGS }, { HTML_UNDEF }, "macys", tld_macys },
    { { HTML_TAGS }, { HTML_UNDEF }, "madrid", tld_madrid },
    { { HTML_TAGS }, { HTML_UNDEF }, "maif", tld_maif },
    { { HTML_TAGS }, { HTML_UNDEF }, "maison", tld_maison },
    { { HTML_TAGS }, { HTML_UNDEF }, "makeup", tld_makeup },
    { { HTML_TAGS }, { HTML_UNDEF }, "man", tld_man },
    { { HTML_TAGS }, { HTML_UNDEF }, "management", tld_management },
    { { HTML_TAGS }, { HTML_UNDEF }, "mango", tld_mango },
    { { HTML_TAGS }, { HTML_UNDEF }, "map", tld_map },
    { { HTML_TAGS }, { HTML_UNDEF }, "market", tld_market },
    { { HTML_TAGS }, { HTML_UNDEF }, "marketing", tld_marketing },
    { { HTML_TAGS }, { HTML_UNDEF }, "markets", tld_markets },
    { { HTML_TAGS }, { HTML_UNDEF }, "marriott", tld_marriott },
    { { HTML_TAGS }, { HTML_UNDEF }, "maserati", tld_maserati },
    { { HTML_TAGS }, { HTML_UNDEF }, "mattel", tld_mattel },
    { { HTML_TAGS }, { HTML_UNDEF }, "mba", tld_mba },
    { { HTML_TAGS }, { HTML_UNDEF }, "mc", tld_mc },
    { { HTML_TAGS }, { HTML_UNDEF }, "mckinsey", tld_mckinsey },
    { { HTML_TAGS }, { HTML_UNDEF }, "md", tld_md },
    { { HTML_TAGS }, { HTML_UNDEF }, "me", tld_me },
    { { HTML_TAGS }, { HTML_UNDEF }, "med", tld_med },
    { { HTML_TAGS }, { HTML_UNDEF }, "media", tld_media },
    { { HTML_TAGS }, { HTML_UNDEF }, "meet", tld_meet },
    { { HTML_TAGS }, { HTML_UNDEF }, "melbourne", tld_melbourne },
    { { HTML_TAGS }, { HTML_UNDEF }, "meme", tld_meme },
    { { HTML_TAGS }, { HTML_UNDEF }, "memorial", tld_memorial },
    { { HTML_TAGS }, { HTML_UNDEF }, "men", tld_men },
    { { HTML_TAGS }, { HTML_UNDEF }, "menu", tld_menu },
    { { HTML_TAGS }, { HTML_UNDEF }, "metlife", tld_metlife },
    { { HTML_TAGS }, { HTML_UNDEF }, "mg", tld_mg },
    { { HTML_TAGS }, { HTML_UNDEF }, "mh", tld_mh },
    { { HTML_TAGS }, { HTML_UNDEF }, "miami", tld_miami },
    { { HTML_TAGS }, { HTML_UNDEF }, "microsoft", tld_microsoft },
    { { HTML_TAGS }, { HTML_UNDEF }, "mil", tld_mil },
    { { HTML_TAGS }, { HTML_UNDEF }, "mini", tld_mini },
    { { HTML_TAGS }, { HTML_UNDEF }, "mint", tld_mint },
    { { HTML_TAGS }, { HTML_UNDEF }, "mit", tld_mit },
    { { HTML_TAGS }, { HTML_UNDEF }, "mitsubishi", tld_mitsubishi },
    { { HTML_TAGS }, { HTML_UNDEF }, "mk", tld_mk },
    { { HTML_TAGS }, { HTML_UNDEF }, "ml", tld_ml },
    { { HTML_TAGS }, { HTML_UNDEF }, "mlb", tld_mlb },
    { { HTML_TAGS }, { HTML_UNDEF }, "mm", tld_mm },
    { { HTML_TAGS }, { HTML_UNDEF }, "mma", tld_mma },
    { { HTML_TAGS }, { HTML_UNDEF }, "mn", tld_mn },
    { { HTML_TAGS }, { HTML_UNDEF }, "mo", tld_mo },
    { { HTML_TAGS }, { HTML_UNDEF }, "mobi", tld_mobi },
    { { HTML_TAGS }, { HTML_UNDEF }, "mobile", tld_mobile },
    { { HTML_TAGS }, { HTML_UNDEF }, "mobily", tld_mobily },
    { { HTML_TAGS }, { HTML_UNDEF }, "moda", tld_moda },
    { { HTML_TAGS }, { HTML_UNDEF }, "moe", tld_moe },
    { { HTML_TAGS }, { HTML_UNDEF }, "moi", tld_moi },
    { { HTML_TAGS }, { HTML_UNDEF }, "mom", tld_mom },
    { { HTML_TAGS }, { HTML_UNDEF }, "monash", tld_monash },
    { { HTML_TAGS }, { HTML_UNDEF }, "money", tld_money },
    { { HTML_TAGS }, { HTML_UNDEF }, "monster", tld_monster },
    { { HTML_TAGS }, { HTML_UNDEF }, "mormon", tld_mormon },
    { { HTML_TAGS }, { HTML_UNDEF }, "mortgage", tld_mortgage },
    { { HTML_TAGS }, { HTML_UNDEF }, "moscow", tld_moscow },
    { { HTML_TAGS }, { HTML_UNDEF }, "moto", tld_moto },
    { { HTML_TAGS }, { HTML_UNDEF }, "motorcycles", tld_motorcycles },
    { { HTML_TAGS }, { HTML_UNDEF }, "mov", tld_mov },
    { { HTML_TAGS }, { HTML_UNDEF }, "movie", tld_movie },
    { { HTML_TAGS }, { HTML_UNDEF }, "movistar", tld_movistar },
    { { HTML_TAGS }, { HTML_UNDEF }, "mp", tld_mp },
    { { HTML_TAGS }, { HTML_UNDEF }, "mq", tld_mq },
    { { HTML_TAGS }, { HTML_UNDEF }, "mr", tld_mr },
    { { HTML_TAGS }, { HTML_UNDEF }, "ms", tld_ms },
    { { HTML_TAGS }, { HTML_UNDEF }, "msd", tld_msd },
    { { HTML_TAGS }, { HTML_UNDEF }, "mt", tld_mt },
    { { HTML_TAGS }, { HTML_UNDEF }, "mtn", tld_mtn },
    { { HTML_TAGS }, { HTML_UNDEF }, "mtr", tld_mtr },
    { { HTML_TAGS }, { HTML_UNDEF }, "mu", tld_mu },
    { { HTML_TAGS }, { HTML_UNDEF }, "museum", tld_museum },
    { { HTML_TAGS }, { HTML_UNDEF }, "music", tld_music },
    { { HTML_TAGS }, { HTML_UNDEF }, "mutual", tld_mutual },
    { { HTML_TAGS }, { HTML_UNDEF }, "mv", tld_mv },
    { { HTML_TAGS }, { HTML_UNDEF }, "mw", tld_mw },
    { { HTML_TAGS }, { HTML_UNDEF }, "mx", tld_mx },
    { { HTML_TAGS }, { HTML_UNDEF }, "my", tld_my },
    { { HTML_TAGS }, { HTML_UNDEF }, "mz", tld_mz },
    { { HTML_TAGS }, { HTML_UNDEF }, "na", tld_na },
    { { HTML_TAGS }, { HTML_UNDEF }, "nadex", tld_nadex },
    { { HTML_TAGS }, { HTML_UNDEF }, "nagoya", tld_nagoya },
    { { HTML_TAGS }, { HTML_UNDEF }, "name", tld_name },
    { { HTML_TAGS }, { HTML_UNDEF }, "nationwide", tld_nationwide },
    { { HTML_TAGS }, { HTML_UNDEF }, "natura", tld_natura },
    { { HTML_TAGS }, { HTML_UNDEF }, "nato", tld_nato, ns_default, TLD_ARCHAIC },
    { { HTML_TAGS }, { HTML_UNDEF }, "navy", tld_navy },
    { { HTML_TAGS }, { HTML_UNDEF }, "nba", tld_nba },
    { { HTML_TAGS }, { HTML_UNDEF }, "nc", tld_nc },
    { { HTML_TAGS }, { HTML_UNDEF }, "ne", tld_ne },
    { { HTML_TAGS }, { HTML_UNDEF }, "nec", tld_nec },
    { { HTML_TAGS }, { HTML_UNDEF }, "neo", tld_neo },
    { { HTML_TAGS }, { HTML_UNDEF }, "net", tld_net },
    { { HTML_TAGS }, { HTML_UNDEF }, "netflix", tld_netflix },
    { { HTML_TAGS }, { HTML_UNDEF }, "network", tld_network },
    { { HTML_TAGS }, { HTML_UNDEF }, "neustar", tld_neustar },
    { { HTML_TAGS }, { HTML_UNDEF }, "new", tld_new },
    { { HTML_TAGS }, { HTML_UNDEF }, "newholland", tld_newholland },
    { { HTML_TAGS }, { HTML_UNDEF }, "news", tld_news },
    { { HTML_TAGS }, { HTML_UNDEF }, "nexus", tld_nexus },
    { { HTML_TAGS }, { HTML_UNDEF }, "nf", tld_nf },
    { { HTML_TAGS }, { HTML_UNDEF }, "nfl", tld_nfl },
    { { HTML_TAGS }, { HTML_UNDEF }, "ng", tld_ng },
    { { HTML_TAGS }, { HTML_UNDEF }, "ngo", tld_ngo },
    { { HTML_TAGS }, { HTML_UNDEF }, "nhk", tld_nhk },
    { { HTML_TAGS }, { HTML_UNDEF }, "ni", tld_ni },
    { { HTML_TAGS }, { HTML_UNDEF }, "nico", tld_nico },
    { { HTML_TAGS }, { HTML_UNDEF }, "nike", tld_nike },
    { { HTML_TAGS }, { HTML_UNDEF }, "nikon", tld_nikon },
    { { HTML_TAGS }, { HTML_UNDEF }, "ninja", tld_ninja },
    { { HTML_TAGS }, { HTML_UNDEF }, "nissan", tld_nissan },
    { { HTML_TAGS }, { HTML_UNDEF }, "nissay", tld_nissay },
    { { HTML_TAGS }, { HTML_UNDEF }, "nl", tld_nl },
    { { HTML_TAGS }, { HTML_UNDEF }, "no", tld_no },
    { { HTML_TAGS }, { HTML_UNDEF }, "nokia", tld_nokia },
    { { HTML_TAGS }, { HTML_UNDEF }, "northwesternmutual", tld_northwesternmutual },
    { { HTML_TAGS }, { HTML_UNDEF }, "norton", tld_norton },
    { { HTML_TAGS }, { HTML_UNDEF }, "now", tld_now },
    { { HTML_TAGS }, { HTML_UNDEF }, "np", tld_np },
    { { HTML_TAGS }, { HTML_UNDEF }, "nr", tld_nr },
    { { HTML_TAGS }, { HTML_UNDEF }, "nra", tld_nra },
    { { HTML_TAGS }, { HTML_UNDEF }, "nrw", tld_nrw },
    { { HTML_TAGS }, { HTML_UNDEF }, "ntt", tld_ntt },
    { { HTML_TAGS }, { HTML_UNDEF }, "nu", tld_nu },
    { { HTML_TAGS }, { HTML_UNDEF }, "null", tld_null },
    { { HTML_TAGS }, { HTML_UNDEF }, "nyc", tld_nyc },
    { { HTML_TAGS }, { HTML_UNDEF }, "nz", tld_nz },
    { { HTML_TAGS }, { HTML_UNDEF }, "o", tld_o },
    { { HTML_TAGS }, { HTML_UNDEF }, "obi", tld_obi },
    { { HTML_TAGS }, { HTML_UNDEF }, "observer", tld_observer },
    { { HTML_TAGS }, { HTML_UNDEF }, "office", tld_office },
    { { HTML_TAGS }, { HTML_UNDEF }, "okinawa", tld_okinawa },
    { { HTML_TAGS }, { HTML_UNDEF }, "om", tld_om },
    { { HTML_TAGS }, { HTML_UNDEF }, "omega", tld_omega },
    { { HTML_TAGS }, { HTML_UNDEF }, "one", tld_one },
    { { HTML_TAGS }, { HTML_UNDEF }, "ong", tld_ong },
    { { HTML_TAGS }, { HTML_UNDEF }, "onion", tld_onion },
    { { HTML_TAGS }, { HTML_UNDEF }, "onl", tld_onl },
    { { HTML_TAGS }, { HTML_UNDEF }, "online", tld_online },
    { { HTML_TAGS }, { HTML_UNDEF }, "ooo", tld_ooo },
    { { HTML_TAGS }, { HTML_UNDEF }, "open", tld_open },
    { { HTML_TAGS }, { HTML_UNDEF }, "oracle", tld_oracle },
    { { HTML_TAGS }, { HTML_UNDEF }, "orange", tld_orange },
    { { HTML_TAGS }, { HTML_UNDEF }, "org", tld_org },
    { { HTML_TAGS }, { HTML_UNDEF }, "organic", tld_organic },
    { { HTML_TAGS }, { HTML_UNDEF }, "origins", tld_origins },
    { { HTML_TAGS }, { HTML_UNDEF }, "osaka", tld_osaka },
    { { HTML_TAGS }, { HTML_UNDEF }, "oss", tld_oss },
    { { HTML_TAGS }, { HTML_UNDEF }, "otsuka", tld_otsuka },
    { { HTML_TAGS }, { HTML_UNDEF }, "ovh", tld_ovh },
    { { HTML_TAGS }, { HTML_UNDEF }, "oz", tld_oz, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "pa", tld_pa },
    { { HTML_TAGS }, { HTML_UNDEF }, "page", tld_page },
    { { HTML_TAGS }, { HTML_UNDEF }, "panasonic", tld_panasonic },
    { { HTML_TAGS }, { HTML_UNDEF }, "paris", tld_paris },
    { { HTML_TAGS }, { HTML_UNDEF }, "parody", tld_parody },
    { { HTML_TAGS }, { HTML_UNDEF }, "partners", tld_partners },
    { { HTML_TAGS }, { HTML_UNDEF }, "parts", tld_parts },
    { { HTML_TAGS }, { HTML_UNDEF }, "party", tld_party },
    { { HTML_TAGS }, { HTML_UNDEF }, "passagens", tld_passagens },
    { { HTML_TAGS }, { HTML_UNDEF }, "pay", tld_pay },
    { { HTML_TAGS }, { HTML_UNDEF }, "pccw", tld_pccw },
    { { HTML_TAGS }, { HTML_UNDEF }, "pe", tld_pe },
    { { HTML_TAGS }, { HTML_UNDEF }, "pet", tld_pet },
    { { HTML_TAGS }, { HTML_UNDEF }, "pf", tld_pf },
    { { HTML_TAGS }, { HTML_UNDEF }, "pfizer", tld_pfizer },
    { { HTML_TAGS }, { HTML_UNDEF }, "pg", tld_pg },
    { { HTML_TAGS }, { HTML_UNDEF }, "ph", tld_ph },
    { { HTML_TAGS }, { HTML_UNDEF }, "pharmacy", tld_pharmacy },
    { { HTML_TAGS }, { HTML_UNDEF }, "philips", tld_philips },
    { { HTML_TAGS }, { HTML_UNDEF }, "phone", tld_phone },
    { { HTML_TAGS }, { HTML_UNDEF }, "photo", tld_photo },
    { { HTML_TAGS }, { HTML_UNDEF }, "photography", tld_photography },
    { { HTML_TAGS }, { HTML_UNDEF }, "photos", tld_photos },
    { { HTML_TAGS }, { HTML_UNDEF }, "physio", tld_physio },
    { { HTML_TAGS }, { HTML_UNDEF }, "piaget", tld_piaget },
    { { HTML_TAGS }, { HTML_UNDEF }, "pics", tld_pics },
    { { HTML_TAGS }, { HTML_UNDEF }, "pictet", tld_pictet },
    { { HTML_TAGS }, { HTML_UNDEF }, "pictures", tld_pictures },
    { { HTML_TAGS }, { HTML_UNDEF }, "pid", tld_pid },
    { { HTML_TAGS }, { HTML_UNDEF }, "pin", tld_pin },
    { { HTML_TAGS }, { HTML_UNDEF }, "ping", tld_ping },
    { { HTML_TAGS }, { HTML_UNDEF }, "pink", tld_pink },
    { { HTML_TAGS }, { HTML_UNDEF }, "pioneer", tld_pioneer },
    { { HTML_TAGS }, { HTML_UNDEF }, "pirate", tld_pirate },
    { { HTML_TAGS }, { HTML_UNDEF }, "pizza", tld_pizza },
    { { HTML_TAGS }, { HTML_UNDEF }, "pk", tld_pk },
    { { HTML_TAGS }, { HTML_UNDEF }, "pl", tld_pl },
    { { HTML_TAGS }, { HTML_UNDEF }, "place", tld_place },
    { { HTML_TAGS }, { HTML_UNDEF }, "play", tld_play },
    { { HTML_TAGS }, { HTML_UNDEF }, "playstation", tld_playstation },
    { { HTML_TAGS }, { HTML_UNDEF }, "plumbing", tld_plumbing },
    { { HTML_TAGS }, { HTML_UNDEF }, "plus", tld_plus },
    { { HTML_TAGS }, { HTML_UNDEF }, "pm", tld_pm },
    { { HTML_TAGS }, { HTML_UNDEF }, "pn", tld_pn },
    { { HTML_TAGS }, { HTML_UNDEF }, "pohl", tld_pohl },
    { { HTML_TAGS }, { HTML_UNDEF }, "poker", tld_poker },
    { { HTML_TAGS }, { HTML_UNDEF }, "politie", tld_politie },
    { { HTML_TAGS }, { HTML_UNDEF }, "porn", tld_porn },
    { { HTML_TAGS }, { HTML_UNDEF }, "post", tld_post },
    { { HTML_TAGS }, { HTML_UNDEF }, "pr", tld_pr },
    { { HTML_TAGS }, { HTML_UNDEF }, "praxi", tld_praxi },
    { { HTML_TAGS }, { HTML_UNDEF }, "press", tld_press },
    { { HTML_TAGS }, { HTML_UNDEF }, "prime", tld_prime },
    { { HTML_TAGS }, { HTML_UNDEF }, "private", tld_private, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "pro", tld_pro },
    { { HTML_TAGS }, { HTML_UNDEF }, "prod", tld_prod },
    { { HTML_TAGS }, { HTML_UNDEF }, "productions", tld_productions },
    { { HTML_TAGS }, { HTML_UNDEF }, "prof", tld_prof },
    { { HTML_TAGS }, { HTML_UNDEF }, "progressive", tld_progressive },
    { { HTML_TAGS }, { HTML_UNDEF }, "promo", tld_promo },
    { { HTML_TAGS }, { HTML_UNDEF }, "properties", tld_properties },
    { { HTML_TAGS }, { HTML_UNDEF }, "property", tld_property },
    { { HTML_TAGS }, { HTML_UNDEF }, "protection", tld_protection },
    { { HTML_TAGS }, { HTML_UNDEF }, "pru", tld_pru },
    { { HTML_TAGS }, { HTML_UNDEF }, "prudential", tld_prudential },
    { { HTML_TAGS }, { HTML_UNDEF }, "ps", tld_ps },
    { { HTML_TAGS }, { HTML_UNDEF }, "pt", tld_pt },
    { { HTML_TAGS }, { HTML_UNDEF }, "pub", tld_pub },
    { { HTML_TAGS }, { HTML_UNDEF }, "pw", tld_pw },
    { { HTML_TAGS }, { HTML_UNDEF }, "pwc", tld_pwc },
    { { HTML_TAGS }, { HTML_UNDEF }, "py", tld_py },
    { { HTML_TAGS }, { HTML_UNDEF }, "qa", tld_qa },
    { { HTML_TAGS }, { HTML_UNDEF }, "qpon", tld_qpon },
    { { HTML_TAGS }, { HTML_UNDEF }, "quebec", tld_quebec },
    { { HTML_TAGS }, { HTML_UNDEF }, "quest", tld_quest },
    { { HTML_TAGS }, { HTML_UNDEF }, "qvc", tld_qvc },
    { { HTML_TAGS }, { HTML_UNDEF }, "racing", tld_racing },
    { { HTML_TAGS }, { HTML_UNDEF }, "radio", tld_radio },
    { { HTML_TAGS }, { HTML_UNDEF }, "re", tld_re },
    { { HTML_TAGS }, { HTML_UNDEF }, "read", tld_read },
    { { HTML_TAGS }, { HTML_UNDEF }, "realestate", tld_realestate },
    { { HTML_TAGS }, { HTML_UNDEF }, "realtor", tld_realtor },
    { { HTML_TAGS }, { HTML_UNDEF }, "realty", tld_realty },
    { { HTML_TAGS }, { HTML_UNDEF }, "recipes", tld_recipes },
    { { HTML_TAGS }, { HTML_UNDEF }, "red", tld_red },
    { { HTML_TAGS }, { HTML_UNDEF }, "redstone", tld_redstone },
    { { HTML_TAGS }, { HTML_UNDEF }, "rehab", tld_rehab },
    { { HTML_TAGS }, { HTML_UNDEF }, "reise", tld_reise },
    { { HTML_TAGS }, { HTML_UNDEF }, "reisen", tld_reisen },
    { { HTML_TAGS }, { HTML_UNDEF }, "reit", tld_reit },
    { { HTML_TAGS }, { HTML_UNDEF }, "reliance", tld_reliance },
    { { HTML_TAGS }, { HTML_UNDEF }, "ren", tld_ren },
    { { HTML_TAGS }, { HTML_UNDEF }, "rent", tld_rent },
    { { HTML_TAGS }, { HTML_UNDEF }, "rentals", tld_rentals },
    { { HTML_TAGS }, { HTML_UNDEF }, "repair", tld_repair },
    { { HTML_TAGS }, { HTML_UNDEF }, "report", tld_report },
    { { HTML_TAGS }, { HTML_UNDEF }, "republican", tld_republican },
    { { HTML_TAGS }, { HTML_UNDEF }, "rest", tld_rest },
    { { HTML_TAGS }, { HTML_UNDEF }, "restaurant", tld_restaurant },
    { { HTML_TAGS }, { HTML_UNDEF }, "review", tld_review },
    { { HTML_TAGS }, { HTML_UNDEF }, "reviews", tld_reviews },
    { { HTML_TAGS }, { HTML_UNDEF }, "rexroth", tld_rexroth },
    { { HTML_TAGS }, { HTML_UNDEF }, "rich", tld_rich },
    { { HTML_TAGS }, { HTML_UNDEF }, "ricoh", tld_ricoh },
    { { HTML_TAGS }, { HTML_UNDEF }, "rio", tld_rio },
    { { HTML_TAGS }, { HTML_UNDEF }, "rip", tld_rip },
    { { HTML_TAGS }, { HTML_UNDEF }, "rm", tld_rm },
    { { HTML_TAGS }, { HTML_UNDEF }, "rmit", tld_rmit },
    { { HTML_TAGS }, { HTML_UNDEF }, "ro", tld_ro },
    { { HTML_TAGS }, { HTML_UNDEF }, "rocher", tld_rocher },
    { { HTML_TAGS }, { HTML_UNDEF }, "rocks", tld_rocks },
    { { HTML_TAGS }, { HTML_UNDEF }, "rodeo", tld_rodeo },
    { { HTML_TAGS }, { HTML_UNDEF }, "rogers", tld_rogers },
    { { HTML_TAGS }, { HTML_UNDEF }, "room", tld_room },
    { { HTML_TAGS }, { HTML_UNDEF }, "rs", tld_rs },
    { { HTML_TAGS }, { HTML_UNDEF }, "rsvp", tld_rsvp },
    { { HTML_TAGS }, { HTML_UNDEF }, "ru", tld_ru },
    { { HTML_TAGS }, { HTML_UNDEF }, "rugby", tld_rugby },
    { { HTML_TAGS }, { HTML_UNDEF }, "ruhr", tld_ruhr },
    { { HTML_TAGS }, { HTML_UNDEF }, "run", tld_run },
    { { HTML_TAGS }, { HTML_UNDEF }, "rw", tld_rw },
    { { HTML_TAGS }, { HTML_UNDEF }, "rwe", tld_rwe },
    { { HTML_TAGS }, { HTML_UNDEF }, "ryukyu", tld_ryukyu },
    { { HTML_TAGS }, { HTML_UNDEF }, "sa", tld_sa },
    { { HTML_TAGS }, { HTML_UNDEF }, "saarland", tld_saarland },
    { { HTML_TAGS }, { HTML_UNDEF }, "safe", tld_safe },
    { { HTML_TAGS }, { HTML_UNDEF }, "safety", tld_safety },
    { { HTML_TAGS }, { HTML_UNDEF }, "sakura", tld_sakura },
    { { HTML_TAGS }, { HTML_UNDEF }, "sale", tld_sale },
    { { HTML_TAGS }, { HTML_UNDEF }, "salon", tld_salon },
    { { HTML_TAGS }, { HTML_UNDEF }, "samsung", tld_samsung },
    { { HTML_TAGS }, { HTML_UNDEF }, "sandvik", tld_sandvik },
    { { HTML_TAGS }, { HTML_UNDEF }, "sandvikcoromant", tld_sandvikcoromant },
    { { HTML_TAGS }, { HTML_UNDEF }, "sanofi", tld_sanofi },
    { { HTML_TAGS }, { HTML_UNDEF }, "sap", tld_sap },
    { { HTML_TAGS }, { HTML_UNDEF }, "sarl", tld_sarl },
    { { HTML_TAGS }, { HTML_UNDEF }, "save", tld_save },
    { { HTML_TAGS }, { HTML_UNDEF }, "saxo", tld_saxo },
    { { HTML_TAGS }, { HTML_UNDEF }, "sb", tld_sb },
    { { HTML_TAGS }, { HTML_UNDEF }, "sbi", tld_sbi },
    { { HTML_TAGS }, { HTML_UNDEF }, "sbs", tld_sbs },
    { { HTML_TAGS }, { HTML_UNDEF }, "sc", tld_sc },
    { { HTML_TAGS }, { HTML_UNDEF }, "sca", tld_sca },
    { { HTML_TAGS }, { HTML_UNDEF }, "scb", tld_scb },
    { { HTML_TAGS }, { HTML_UNDEF }, "schaeffler", tld_schaeffler },
    { { HTML_TAGS }, { HTML_UNDEF }, "schmidt", tld_schmidt },
    { { HTML_TAGS }, { HTML_UNDEF }, "scholarships", tld_scholarships },
    { { HTML_TAGS }, { HTML_UNDEF }, "school", tld_school },
    { { HTML_TAGS }, { HTML_UNDEF }, "schule", tld_schule },
    { { HTML_TAGS }, { HTML_UNDEF }, "schwarz", tld_schwarz },
    { { HTML_TAGS }, { HTML_UNDEF }, "science", tld_science },
    { { HTML_TAGS }, { HTML_UNDEF }, "scjohnson", tld_scjohnson },
    { { HTML_TAGS }, { HTML_UNDEF }, "scor", tld_scor },
    { { HTML_TAGS }, { HTML_UNDEF }, "scot", tld_scot },
    { { HTML_TAGS }, { HTML_UNDEF }, "sd", tld_sd },
    { { HTML_TAGS }, { HTML_UNDEF }, "se", tld_se },
    { { HTML_TAGS }, { HTML_UNDEF }, "search", tld_search },
    { { HTML_TAGS }, { HTML_UNDEF }, "seat", tld_seat },
    { { HTML_TAGS }, { HTML_UNDEF }, "secure", tld_secure },
    { { HTML_TAGS }, { HTML_UNDEF }, "security", tld_security },
    { { HTML_TAGS }, { HTML_UNDEF }, "seek", tld_seek },
    { { HTML_TAGS }, { HTML_UNDEF }, "select", tld_select },
    { { HTML_TAGS }, { HTML_UNDEF }, "sener", tld_sener },
    { { HTML_TAGS }, { HTML_UNDEF }, "services", tld_services },
    { { HTML_TAGS }, { HTML_UNDEF }, "ses", tld_ses },
    { { HTML_TAGS }, { HTML_UNDEF }, "seven", tld_seven },
    { { HTML_TAGS }, { HTML_UNDEF }, "sew", tld_sew },
    { { HTML_TAGS }, { HTML_UNDEF }, "sex", tld_sex },
    { { HTML_TAGS }, { HTML_UNDEF }, "sexy", tld_sexy },
    { { HTML_TAGS }, { HTML_UNDEF }, "sfr", tld_sfr },
    { { HTML_TAGS }, { HTML_UNDEF }, "sg", tld_sg },
    { { HTML_TAGS }, { HTML_UNDEF }, "sh", tld_sh },
    { { HTML_TAGS }, { HTML_UNDEF }, "shangrila", tld_shangrila },
    { { HTML_TAGS }, { HTML_UNDEF }, "sharp", tld_sharp },
    { { HTML_TAGS }, { HTML_UNDEF }, "shaw", tld_shaw },
    { { HTML_TAGS }, { HTML_UNDEF }, "shell", tld_shell },
    { { HTML_TAGS }, { HTML_UNDEF }, "shiksha", tld_shiksha },
    { { HTML_TAGS }, { HTML_UNDEF }, "shoes", tld_shoes },
    { { HTML_TAGS }, { HTML_UNDEF }, "shop", tld_shop },
    { { HTML_TAGS }, { HTML_UNDEF }, "shopping", tld_shopping },
    { { HTML_TAGS }, { HTML_UNDEF }, "shouji", tld_shouji },
    { { HTML_TAGS }, { HTML_UNDEF }, "show", tld_show },
    { { HTML_TAGS }, { HTML_UNDEF }, "showtime", tld_showtime },
    { { HTML_TAGS }, { HTML_UNDEF }, "shriram", tld_shriram },
    { { HTML_TAGS }, { HTML_UNDEF }, "si", tld_si },
    { { HTML_TAGS }, { HTML_UNDEF }, "silk", tld_silk },
    { { HTML_TAGS }, { HTML_UNDEF }, "sina", tld_sina },
    { { HTML_TAGS }, { HTML_UNDEF }, "singles", tld_singles },
    { { HTML_TAGS }, { HTML_UNDEF }, "site", tld_site },
    { { HTML_TAGS }, { HTML_UNDEF }, "sk", tld_sk },
    { { HTML_TAGS }, { HTML_UNDEF }, "ski", tld_ski },
    { { HTML_TAGS }, { HTML_UNDEF }, "skin", tld_skin },
    { { HTML_TAGS }, { HTML_UNDEF }, "sky", tld_sky },
    { { HTML_TAGS }, { HTML_UNDEF }, "skype", tld_skype },
    { { HTML_TAGS }, { HTML_UNDEF }, "sl", tld_sl },
    { { HTML_TAGS }, { HTML_UNDEF }, "sling", tld_sling },
    { { HTML_TAGS }, { HTML_UNDEF }, "sm", tld_sm },
    { { HTML_TAGS }, { HTML_UNDEF }, "smart", tld_smart },
    { { HTML_TAGS }, { HTML_UNDEF }, "smile", tld_smile },
    { { HTML_TAGS }, { HTML_UNDEF }, "sn", tld_sn },
    { { HTML_TAGS }, { HTML_UNDEF }, "sncf", tld_sncf },
    { { HTML_TAGS }, { HTML_UNDEF }, "so", tld_so },
    { { HTML_TAGS }, { HTML_UNDEF }, "soccer", tld_soccer },
    { { HTML_TAGS }, { HTML_UNDEF }, "social", tld_social },
    { { HTML_TAGS }, { HTML_UNDEF }, "softbank", tld_softbank },
    { { HTML_TAGS }, { HTML_UNDEF }, "software", tld_software },
    { { HTML_TAGS }, { HTML_UNDEF }, "sohu", tld_sohu },
    { { HTML_TAGS }, { HTML_UNDEF }, "solar", tld_solar },
    { { HTML_TAGS }, { HTML_UNDEF }, "solutions", tld_solutions },
    { { HTML_TAGS }, { HTML_UNDEF }, "song", tld_song },
    { { HTML_TAGS }, { HTML_UNDEF }, "sony", tld_sony },
    { { HTML_TAGS }, { HTML_UNDEF }, "soy", tld_soy },
    { { HTML_TAGS }, { HTML_UNDEF }, "spa", tld_spa },
    { { HTML_TAGS }, { HTML_UNDEF }, "space", tld_space },
    { { HTML_TAGS }, { HTML_UNDEF }, "spiegel", tld_spiegel },
    { { HTML_TAGS }, { HTML_UNDEF }, "sport", tld_sport },
    { { HTML_TAGS }, { HTML_UNDEF }, "spot", tld_spot },
    { { HTML_TAGS }, { HTML_UNDEF }, "spreadbetting", tld_spreadbetting },
    { { HTML_TAGS }, { HTML_UNDEF }, "sr", tld_sr },
    { { HTML_TAGS }, { HTML_UNDEF }, "srl", tld_srl },
    { { HTML_TAGS }, { HTML_UNDEF }, "ss", tld_ss },
    { { HTML_TAGS }, { HTML_UNDEF }, "st", tld_st },
    { { HTML_TAGS }, { HTML_UNDEF }, "stada", tld_stada },
    { { HTML_TAGS }, { HTML_UNDEF }, "staples", tld_staples },
    { { HTML_TAGS }, { HTML_UNDEF }, "star", tld_star },
    { { HTML_TAGS }, { HTML_UNDEF }, "starhub", tld_starhub },
    { { HTML_TAGS }, { HTML_UNDEF }, "statebank", tld_statebank },
    { { HTML_TAGS }, { HTML_UNDEF }, "statefarm", tld_statefarm },
    { { HTML_TAGS }, { HTML_UNDEF }, "statoil", tld_statoil },
    { { HTML_TAGS }, { HTML_UNDEF }, "stc", tld_stc },
    { { HTML_TAGS }, { HTML_UNDEF }, "stcgroup", tld_stcgroup },
    { { HTML_TAGS }, { HTML_UNDEF }, "stockholm", tld_stockholm },
    { { HTML_TAGS }, { HTML_UNDEF }, "storage", tld_storage },
    { { HTML_TAGS }, { HTML_UNDEF }, "store", tld_store },
    { { HTML_TAGS }, { HTML_UNDEF }, "stream", tld_stream },
    { { HTML_TAGS }, { HTML_UNDEF }, "studio", tld_studio },
    { { HTML_TAGS }, { HTML_UNDEF }, "study", tld_study },
    { { HTML_TAGS }, { HTML_UNDEF }, "style", tld_style },
    { { HTML_TAGS }, { HTML_UNDEF }, "su", tld_su },
    { { HTML_TAGS }, { HTML_UNDEF }, "sucks", tld_sucks },
    { { HTML_TAGS }, { HTML_UNDEF }, "supplies", tld_supplies },
    { { HTML_TAGS }, { HTML_UNDEF }, "supply", tld_supply },
    { { HTML_TAGS }, { HTML_UNDEF }, "support", tld_support },
    { { HTML_TAGS }, { HTML_UNDEF }, "surf", tld_surf },
    { { HTML_TAGS }, { HTML_UNDEF }, "surgery", tld_surgery },
    { { HTML_TAGS }, { HTML_UNDEF }, "suzuki", tld_suzuki },
    { { HTML_TAGS }, { HTML_UNDEF }, "sv", tld_sv },
    { { HTML_TAGS }, { HTML_UNDEF }, "swatch", tld_swatch },
    { { HTML_TAGS }, { HTML_UNDEF }, "swift", tld_swift, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "swiftcover", tld_swiftcover },
    { { HTML_TAGS }, { HTML_UNDEF }, "swiss", tld_swiss },
    { { HTML_TAGS }, { HTML_UNDEF }, "sx", tld_sx },
    { { HTML_TAGS }, { HTML_UNDEF }, "sy", tld_sy },
    { { HTML_TAGS }, { HTML_UNDEF }, "sydney", tld_sydney },
    { { HTML_TAGS }, { HTML_UNDEF }, "symantec", tld_symantec },
    { { HTML_TAGS }, { HTML_UNDEF }, "systems", tld_systems },
    { { HTML_TAGS }, { HTML_UNDEF }, "sz", tld_sz },
    { { HTML_TAGS }, { HTML_UNDEF }, "taipei", tld_taipei },
    { { HTML_TAGS }, { HTML_UNDEF }, "talk", tld_talk },
    { { HTML_TAGS }, { HTML_UNDEF }, "taobao", tld_taobao },
    { { HTML_TAGS }, { HTML_UNDEF }, "target", tld_target },
    { { HTML_TAGS }, { HTML_UNDEF }, "tatamotors", tld_tatamotors },
    { { HTML_TAGS }, { HTML_UNDEF }, "tatar", tld_tatar },
    { { HTML_TAGS }, { HTML_UNDEF }, "tattoo", tld_tattoo },
    { { HTML_TAGS }, { HTML_UNDEF }, "tax", tld_tax },
    { { HTML_TAGS }, { HTML_UNDEF }, "taxi", tld_taxi },
    { { HTML_TAGS }, { HTML_UNDEF }, "tc", tld_tc },
    { { HTML_TAGS }, { HTML_UNDEF }, "td", tld_td },
    { { HTML_TAGS }, { HTML_UNDEF }, "tdk", tld_tdk },
    { { HTML_TAGS }, { HTML_UNDEF }, "te", tld_te },
    { { HTML_TAGS }, { HTML_UNDEF }, "team", tld_team },
    { { HTML_TAGS }, { HTML_UNDEF }, "tech", tld_tech },
    { { HTML_TAGS }, { HTML_UNDEF }, "technology", tld_technology },
    { { HTML_TAGS }, { HTML_UNDEF }, "tel", tld_tel },
    { { HTML_TAGS }, { HTML_UNDEF }, "telecity", tld_telecity },
    { { HTML_TAGS }, { HTML_UNDEF }, "telefonica", tld_telefonica },
    { { HTML_TAGS }, { HTML_UNDEF }, "temasek", tld_temasek },
    { { HTML_TAGS }, { HTML_UNDEF }, "tennis", tld_tennis },
    { { HTML_TAGS }, { HTML_UNDEF }, "test", tld_test, ns_default, TLD_TEST },
    { { HTML_TAGS }, { HTML_UNDEF }, "teva", tld_teva },
    { { HTML_TAGS }, { HTML_UNDEF }, "tf", tld_tf },
    { { HTML_TAGS }, { HTML_UNDEF }, "tg", tld_tg },
    { { HTML_TAGS }, { HTML_UNDEF }, "th", tld_th },
    { { HTML_TAGS }, { HTML_UNDEF }, "theater", tld_theater },
    { { HTML_TAGS }, { HTML_UNDEF }, "theatre", tld_theatre },
    { { HTML_TAGS }, { HTML_UNDEF }, "ti", tld_ti },
    { { HTML_TAGS }, { HTML_UNDEF }, "tickets", tld_tickets },
    { { HTML_TAGS }, { HTML_UNDEF }, "tienda", tld_tienda },
    { { HTML_TAGS }, { HTML_UNDEF }, "tiffany", tld_tiffany },
    { { HTML_TAGS }, { HTML_UNDEF }, "tips", tld_tips },
    { { HTML_TAGS }, { HTML_UNDEF }, "tires", tld_tires },
    { { HTML_TAGS }, { HTML_UNDEF }, "tirol", tld_tirol },
    { { HTML_TAGS }, { HTML_UNDEF }, "tj", tld_tj },
    { { HTML_TAGS }, { HTML_UNDEF }, "tjx", tld_tjx },
    { { HTML_TAGS }, { HTML_UNDEF }, "tk", tld_tk },
    { { HTML_TAGS }, { HTML_UNDEF }, "tl", tld_tl },
    { { HTML_TAGS }, { HTML_UNDEF }, "tm", tld_tm },
    { { HTML_TAGS }, { HTML_UNDEF }, "tn", tld_tn },
    { { HTML_TAGS }, { HTML_UNDEF }, "to", tld_to },
    { { HTML_TAGS }, { HTML_UNDEF }, "today", tld_today },
    { { HTML_TAGS }, { HTML_UNDEF }, "tokyo", tld_tokyo },
    { { HTML_TAGS }, { HTML_UNDEF }, "tools", tld_tools },
    { { HTML_TAGS }, { HTML_UNDEF }, "top", tld_top },
    { { HTML_TAGS }, { HTML_UNDEF }, "toray", tld_toray },
    { { HTML_TAGS }, { HTML_UNDEF }, "toshiba", tld_toshiba },
    { { HTML_TAGS }, { HTML_UNDEF }, "total", tld_total },
    { { HTML_TAGS }, { HTML_UNDEF }, "tours", tld_tours },
    { { HTML_TAGS }, { HTML_UNDEF }, "town", tld_town },
    { { HTML_TAGS }, { HTML_UNDEF }, "toyota", tld_toyota },
    { { HTML_TAGS }, { HTML_UNDEF }, "toys", tld_toys },
    { { HTML_TAGS }, { HTML_UNDEF }, "tr", tld_tr },
    { { HTML_TAGS }, { HTML_UNDEF }, "trade", tld_trade },
    { { HTML_TAGS }, { HTML_UNDEF }, "trading", tld_trading },
    { { HTML_TAGS }, { HTML_UNDEF }, "training", tld_training },
    { { HTML_TAGS }, { HTML_UNDEF }, "travel", tld_travel },
    { { HTML_TAGS }, { HTML_UNDEF }, "travelchannel", tld_travelchannel },
    { { HTML_TAGS }, { HTML_UNDEF }, "travelers", tld_travelers },
    { { HTML_TAGS }, { HTML_UNDEF }, "travelersinsurance", tld_travelersinsurance },
    { { HTML_TAGS }, { HTML_UNDEF }, "trust", tld_trust },
    { { HTML_TAGS }, { HTML_UNDEF }, "tt", tld_tt },
    { { HTML_TAGS }, { HTML_UNDEF }, "tube", tld_tube },
    { { HTML_TAGS }, { HTML_UNDEF }, "tui", tld_tui },
    { { HTML_TAGS }, { HTML_UNDEF }, "tunes", tld_tunes },
    { { HTML_TAGS }, { HTML_UNDEF }, "tushu", tld_tushu },
    { { HTML_TAGS }, { HTML_UNDEF }, "tv", tld_tv },
    { { HTML_TAGS }, { HTML_UNDEF }, "tvs", tld_tvs },
    { { HTML_TAGS }, { HTML_UNDEF }, "tw", tld_tw },
    { { HTML_TAGS }, { HTML_UNDEF }, "tz", tld_tz },
    { { HTML_TAGS }, { HTML_UNDEF }, "ua", tld_ua },
    { { HTML_TAGS }, { HTML_UNDEF }, "ubs", tld_ubs },
    { { HTML_TAGS }, { HTML_UNDEF }, "uconnect", tld_uconnect },
    { { HTML_TAGS }, { HTML_UNDEF }, "ug", tld_ug },
    { { HTML_TAGS }, { HTML_UNDEF }, "uk", tld_uk },
    { { HTML_TAGS }, { HTML_UNDEF }, "unicom", tld_unicom },
    { { HTML_TAGS }, { HTML_UNDEF }, "university", tld_university },
    { { HTML_TAGS }, { HTML_UNDEF }, "uno", tld_uno },
    { { HTML_TAGS }, { HTML_UNDEF }, "uol", tld_uol },
    { { HTML_TAGS }, { HTML_UNDEF }, "ups", tld_ups },
    { { HTML_TAGS }, { HTML_UNDEF }, "us", tld_us },
    { { HTML_TAGS }, { HTML_UNDEF }, "uu", tld_uu },
    { { HTML_TAGS }, { HTML_UNDEF }, "uucp", tld_uucp, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "uy", tld_uy },
    { { HTML_TAGS }, { HTML_UNDEF }, "uz", tld_uz },
    { { HTML_TAGS }, { HTML_UNDEF }, "va", tld_va },
    { { HTML_TAGS }, { HTML_UNDEF }, "vacations", tld_vacations },
    { { HTML_TAGS }, { HTML_UNDEF }, "vanguard", tld_vanguard },
    { { HTML_TAGS }, { HTML_UNDEF }, "vc", tld_vc },
    { { HTML_TAGS }, { HTML_UNDEF }, "ve", tld_ve },
    { { HTML_TAGS }, { HTML_UNDEF }, "vegas", tld_vegas },
    { { HTML_TAGS }, { HTML_UNDEF }, "ventures", tld_ventures },
    { { HTML_TAGS }, { HTML_UNDEF }, "verisign", tld_verisign },
    { { HTML_TAGS }, { HTML_UNDEF }, "versicherung", tld_versicherung },
    { { HTML_TAGS }, { HTML_UNDEF }, "vet", tld_vet },
    { { HTML_TAGS }, { HTML_UNDEF }, "vg", tld_vg },
    { { HTML_TAGS }, { HTML_UNDEF }, "vi", tld_vi },
    { { HTML_TAGS }, { HTML_UNDEF }, "viajes", tld_viajes },
    { { HTML_TAGS }, { HTML_UNDEF }, "video", tld_video },
    { { HTML_TAGS }, { HTML_UNDEF }, "vig", tld_vig },
    { { HTML_TAGS }, { HTML_UNDEF }, "viking", tld_viking },
    { { HTML_TAGS }, { HTML_UNDEF }, "villas", tld_villas },
    { { HTML_TAGS }, { HTML_UNDEF }, "vin", tld_vin },
    { { HTML_TAGS }, { HTML_UNDEF }, "vip", tld_vip },
    { { HTML_TAGS }, { HTML_UNDEF }, "virgin", tld_virgin },
    { { HTML_TAGS }, { HTML_UNDEF }, "visa", tld_visa },
    { { HTML_TAGS }, { HTML_UNDEF }, "vision", tld_vision },
    { { HTML_TAGS }, { HTML_UNDEF }, "vista", tld_vista },
    { { HTML_TAGS }, { HTML_UNDEF }, "vistaprint", tld_vistaprint },
    { { HTML_TAGS }, { HTML_UNDEF }, "vivo", tld_vivo },
    { { HTML_TAGS }, { HTML_UNDEF }, "vlaanderen", tld_vlaanderen },
    { { HTML_TAGS }, { HTML_UNDEF }, "vm", tld_vm, ns_default, TLD_UNOFFICIAL },
    { { HTML_TAGS }, { HTML_UNDEF }, "vn", tld_vn },
    { { HTML_TAGS }, { HTML_UNDEF }, "vodka", tld_vodka },
    { { HTML_TAGS }, { HTML_UNDEF }, "volkswagen", tld_volkswagen },
    { { HTML_TAGS }, { HTML_UNDEF }, "volvo", tld_volvo },
    { { HTML_TAGS }, { HTML_UNDEF }, "vote", tld_vote },
    { { HTML_TAGS }, { HTML_UNDEF }, "voting", tld_voting },
    { { HTML_TAGS }, { HTML_UNDEF }, "voto", tld_voto },
    { { HTML_TAGS }, { HTML_UNDEF }, "voyage", tld_voyage },
    { { HTML_TAGS }, { HTML_UNDEF }, "vu", tld_vu },
    { { HTML_TAGS }, { HTML_UNDEF }, "vuelos", tld_vuelos },
    { { HTML_TAGS }, { HTML_UNDEF }, "wales", tld_wales },
    { { HTML_TAGS }, { HTML_UNDEF }, "walmart", tld_walmart },
    { { HTML_TAGS }, { HTML_UNDEF }, "walter", tld_walter },
    { { HTML_TAGS }, { HTML_UNDEF }, "wang", tld_wang },
    { { HTML_TAGS }, { HTML_UNDEF }, "wanggou", tld_wanggou },
    { { HTML_TAGS }, { HTML_UNDEF }, "watch", tld_watch },
    { { HTML_TAGS }, { HTML_UNDEF }, "watches", tld_watches },
    { { HTML_TAGS }, { HTML_UNDEF }, "weather", tld_weather },
    { { HTML_TAGS }, { HTML_UNDEF }, "weatherchannel", tld_weatherchannel },
    { { HTML_TAGS }, { HTML_UNDEF }, "webcam", tld_webcam },
    { { HTML_TAGS }, { HTML_UNDEF }, "weber", tld_weber },
    { { HTML_TAGS }, { HTML_UNDEF }, "website", tld_website },
    { { HTML_TAGS }, { HTML_UNDEF }, "wed", tld_wed },
    { { HTML_TAGS }, { HTML_UNDEF }, "wedding", tld_wedding },
    { { HTML_TAGS }, { HTML_UNDEF }, "weibo", tld_weibo },
    { { HTML_TAGS }, { HTML_UNDEF }, "weir", tld_weir },
    { { HTML_TAGS }, { HTML_UNDEF }, "wf", tld_wf },
    { { HTML_TAGS }, { HTML_UNDEF }, "whoswho", tld_whoswho },
    { { HTML_TAGS }, { HTML_UNDEF }, "wien", tld_wien },
    { { HTML_TAGS }, { HTML_UNDEF }, "wiki", tld_wiki },
    { { HTML_TAGS }, { HTML_UNDEF }, "williamhill", tld_williamhill },
    { { HTML_TAGS }, { HTML_UNDEF }, "win", tld_win },
    { { HTML_TAGS }, { HTML_UNDEF }, "windows", tld_windows },
    { { HTML_TAGS }, { HTML_UNDEF }, "wine", tld_wine },
    { { HTML_TAGS }, { HTML_UNDEF }, "winners", tld_winners },
    { { HTML_TAGS }, { HTML_UNDEF }, "wme", tld_wme },
    { { HTML_TAGS }, { HTML_UNDEF }, "wolterskluwer", tld_wolterskluwer },
    { { HTML_TAGS }, { HTML_UNDEF }, "woodside", tld_woodside },
    { { HTML_TAGS }, { HTML_UNDEF }, "work", tld_work },
    { { HTML_TAGS }, { HTML_UNDEF }, "works", tld_works },
    { { HTML_TAGS }, { HTML_UNDEF }, "world", tld_world },
    { { HTML_TAGS }, { HTML_UNDEF }, "wow", tld_wow },
    { { HTML_TAGS }, { HTML_UNDEF }, "ws", tld_ws },
    { { HTML_TAGS }, { HTML_UNDEF }, "wtc", tld_wtc },
    { { HTML_TAGS }, { HTML_UNDEF }, "wtf", tld_wtf },
    { { HTML_TAGS }, { HTML_UNDEF }, "xbox", tld_xbox },
    { { HTML_TAGS }, { HTML_UNDEF }, "xerox", tld_xerox },
    { { HTML_TAGS }, { HTML_UNDEF }, "xfinity", tld_xfinity },
    { { HTML_TAGS }, { HTML_UNDEF }, "xihuan", tld_xihuan },
    { { HTML_TAGS }, { HTML_UNDEF }, "xin", tld_xin },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--11b4c3d", tld_xn__11b4c3d },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--1ck2e1b", tld_xn__1ck2e1b },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--1qqw23a", tld_xn__1qqw23a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--30rr7y", tld_xn__30rr7y },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--3bst00m", tld_xn__3bst00m },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--3ds443g", tld_xn__3ds443g },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--3oq18vl8pn36a", tld_xn__3oq18vl8pn36a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--42c2d9a", tld_xn__42c2d9a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--45q11c", tld_xn__45q11c },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--4gbrim", tld_xn__4gbrim },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--54b7fta0cc", tld_xn__54b7fta0cc },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--55qw42g", tld_xn__55qw42g },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--55qx5d", tld_xn__55qx5d },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--5su34j936bgsg", tld_xn__5su34j936bgsg },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--5tzm5g", tld_xn__5tzm5g },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--6frz82g", tld_xn__6frz82g },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--6qq986b3xl", tld_xn__6qq986b3xl },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--80adxhks", tld_xn__80adxhks },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--80aqecdr1a", tld_xn__80aqecdr1a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--80asehdb", tld_xn__80asehdb },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--80aswg", tld_xn__80aswg },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--8y0a063a", tld_xn__8y0a063a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--9dbq2a", tld_xn__9dbq2a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--b4w605ferd", tld_xn__b4w605ferd },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--bck1b9a5dre4c", tld_xn__bck1b9a5dre4c },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--c1avg", tld_xn__c1avg },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--c2br7g", tld_xn__c2br7g },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--cck2b3b", tld_xn__cck2b3b },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--cg4bki", tld_xn__cg4bki },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--czr694b", tld_xn__czr694b },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--czru2d", tld_xn__czru2d },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--d1acj3b", tld_xn__d1acj3b },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--eckvdtc9d", tld_xn__eckvdtc9d },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--estv75g", tld_xn__estv75g },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--fhbei", tld_xn__fhbei },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--fiq228c5hs", tld_xn__fiq228c5hs },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--fiq64b", tld_xn__fiq64b },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--flw351e", tld_xn__flw351e },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--fzys8d69uvgm", tld_xn__fzys8d69uvgm },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--g2xx48c", tld_xn__g2xx48c },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--gckr3f0f", tld_xn__gckr3f0f },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--i1b6b1a6a2e", tld_xn__i1b6b1a6a2e },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--io0a7i", tld_xn__io0a7i },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--j1aef", tld_xn__j1aef },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--jlq61u9w7b", tld_xn__jlq61u9w7b },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--kcrx77d1x4a", tld_xn__kcrx77d1x4a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--kput3i", tld_xn__kput3i },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--mgba3a3ejt", tld_xn__mgba3a3ejt },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--mgbaakc7dvf", tld_xn__mgbaakc7dvf },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--mgbab2bd", tld_xn__mgbab2bd },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--mgbb9fbpob", tld_xn__mgbb9fbpob },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--mgbca7dzdo", tld_xn__mgbca7dzdo },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--mgbi4ecexp", tld_xn__mgbi4ecexp },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--mk1bu44c", tld_xn__mk1bu44c },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--mxtq1m", tld_xn__mxtq1m },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--ngbc5azd", tld_xn__ngbc5azd },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--ngbe9e0a", tld_xn__ngbe9e0a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--ngbrx", tld_xn__ngbrx },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--nqv7f", tld_xn__nqv7f },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--p1acf", tld_xn__p1acf },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--q9jyb4c", tld_xn__q9jyb4c },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--qcka1pmc", tld_xn__qcka1pmc },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--rhqv96g", tld_xn__rhqv96g },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--ses554g", tld_xn__ses554g },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--t60b56a", tld_xn__t60b56a },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--tckwe", tld_xn__tckwe },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--vermgensberater-ctb", tld_xn__vermgensberater_ctb },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--vermgensberatung-pwb", tld_xn__vermgensberatung_pwb },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--w4r85el8fhu5dnra", tld_xn__w4r85el8fhu5dnra },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--w4rs40l", tld_xn__w4rs40l },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--xhq521b", tld_xn__xhq521b },
    { { HTML_TAGS }, { HTML_UNDEF }, "xn--h2brj9c", tld_xn__h2brj9c },
    { { HTML_TAGS }, { HTML_UNDEF }, "xxx", tld_xxx },
    { { HTML_TAGS }, { HTML_UNDEF }, "xyz", tld_xyz },
    { { HTML_TAGS }, { HTML_UNDEF }, "yachts", tld_yachts },
    { { HTML_TAGS }, { HTML_UNDEF }, "yahoo", tld_yahoo },
    { { HTML_TAGS }, { HTML_UNDEF }, "yamaxun", tld_yamaxun },
    { { HTML_TAGS }, { HTML_UNDEF }, "yandex", tld_yandex },
    { { HTML_TAGS }, { HTML_UNDEF }, "ye", tld_ye },
    { { HTML_TAGS }, { HTML_UNDEF }, "yodobashi", tld_yodobashi },
    { { HTML_TAGS }, { HTML_UNDEF }, "yoga", tld_yoga },
    { { HTML_TAGS }, { HTML_UNDEF }, "yokohama", tld_yokohama },
    { { HTML_TAGS }, { HTML_UNDEF }, "you", tld_you },
    { { HTML_TAGS }, { HTML_UNDEF }, "youtube", tld_youtube },
    { { HTML_TAGS }, { HTML_UNDEF }, "yt", tld_yt },
    { { HTML_TAGS }, { HTML_UNDEF }, "yu", tld_yu, ns_default, TLD_ARCHAIC },
    { { HTML_TAGS }, { HTML_UNDEF }, "za", tld_za },
    { { HTML_TAGS }, { HTML_UNDEF }, "zappos", tld_zappos },
    { { HTML_TAGS }, { HTML_UNDEF }, "zara", tld_zara },
    { { HTML_TAGS }, { HTML_UNDEF }, "zero", tld_zero },
    { { HTML_TAGS }, { HTML_UNDEF }, "zip", tld_zip },
    { { HTML_TAGS }, { HTML_UNDEF }, "zippo", tld_zippo },
    { { HTML_TAGS }, { HTML_UNDEF }, "zm", tld_zm },
    { { HTML_TAGS }, { HTML_UNDEF }, "zone", tld_zone },
    { { HTML_TAGS }, { HTML_UNDEF }, "zr", tld_zr, ns_default, TLD_ARCHAIC },
    { { HTML_TAGS }, { HTML_UNDEF }, "zuerich", tld_zuerich },
    { { HTML_TAGS }, { HTML_UNDEF }, "zw", tld_zw } };

struct symbol_entry < html_version, e_transform_anim > transform_anim_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "translate", ta_translate },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "scale", ta_scale },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "rotate", ta_rotate },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "skewX", ta_skewx },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "skewY", ta_skewy } };

struct symbol_entry < html_version, e_transformbehaviour > transformbehaviour_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "geometric", tb_geometric },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "pinned", tb_pinned },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "pinned90", tb_pinned90 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "pinned180", tb_pinned180 },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "pinned170", tb_pinned270 } };

struct symbol_entry < html_version, e_transform_fn > transform_fn_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG | HE_MINARGS (6) | HE_MAXARGS (6) }, { HTML_UNDEF }, "matrix", tr_matrix },
    { { HTML_SVG12, 0, HE_SVG_12 | HE_MINARGS (1) | HE_MAXARGS (3) }, { HTML_UNDEF }, "ref", tr_ref },
    { { HTML_SVG10, 0, HE_SVG | HE_MINARGS (1) | HE_MAXARGS (2) }, { HTML_UNDEF }, "translate", tr_translate },
    { { HTML_SVG20, 0, HE_SVG_2 | HE_MINARGS (1) | HE_MAXARGS (1) }, { HTML_UNDEF }, "translateX", tr_translatex },
    { { HTML_SVG20, 0, HE_SVG_2 | HE_MINARGS (1) | HE_MAXARGS (1) }, { HTML_UNDEF }, "translateY", tr_translatey },
    { { HTML_SVG10, 0, HE_SVG | HE_MINARGS (1) | HE_MAXARGS (2) }, { HTML_UNDEF }, "scale", tr_scale },
    { { HTML_SVG20, 0, HE_SVG_2 | HE_MINARGS (1) | HE_MAXARGS (1) }, { HTML_UNDEF }, "scaleX", tr_scalex },
    { { HTML_SVG20, 0, HE_SVG_2 | HE_MINARGS (1) | HE_MAXARGS (1) }, { HTML_UNDEF }, "scaleY", tr_scaley },
    { { HTML_SVG10, 0, HE_SVG | HE_MINARGS (1) | HE_MAXARGS (3) }, { HTML_UNDEF }, "rotate", tr_rotate },
    { { HTML_SVG20, HV_DEPRECATED45, HE_SVG_2 | HE_MINARGS (2) | HE_MAXARGS (4) }, { HTML_UNDEF }, "skew", tr_skew },
    { { HTML_SVG10, 0, HE_SVG | HE_MINARGS (1) | HE_MAXARGS (1) }, { HTML_UNDEF }, "skewX", tr_skewx },
    { { HTML_SVG10, 0, HE_SVG | HE_MINARGS (1) | HE_MAXARGS (1) }, { HTML_UNDEF }, "skewY", tr_skewy } };

struct symbol_entry < html_version, e_transition_subtype > transition_subtype_symbol_table [] =
{   { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottom", ts_bottom, ns_default, TT_FANWIPE | TT_SALOONDOORWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomCenter", ts_bottomcentre, ns_default, TT_BOXWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomLeft", ts_bottomleft, ns_default,TT_BOXWIPE  },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomLeftClockwise", ts_bottomleftclockwise, ns_default, TT_SPIRALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomLeftcounterClockwise", ts_bottomleftanticlockwise, ns_default, TT_SPIRALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomLeftDiagonal", ts_bottomleftdiagonal, ns_default, TT_SNAKEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomRight", ts_bottomright, ns_default, TT_BOXWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomRightClockwise", ts_bottomrightclockwise, ns_default, TT_SPIRALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomRightCounterClockwise", ts_bottomrightanticlockwise, ns_default, TT_SPIRALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bottomRightDiagonal", ts_bottomrightdiagonal, ns_default, TT_SNAKEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "centerRight", ts_centreright, ns_default, TT_FANWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "centerTop", ts_centretop, ns_default, TT_FANWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "circle", ts_circle, ns_default, TT_ELLIPSEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseBottom", ts_clockwisebottom, ns_default, TT_SINGLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseBottomLeft", ts_clockwisebottomleft, ns_default, TT_SINGLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseBottomRight", ts_clockwisebottomright, ns_default, TT_SINGLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseLeft", ts_clockwiseleft, ns_default, TT_SINGLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseNine", ts_clockwisenine, ns_default, TT_CLOCKWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseRight", ts_clockwiseright, ns_default, TT_SINGLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseSix", ts_clockwisesix, ns_default, TT_CLOCKWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseThree", ts_clockwisethree, ns_default, TT_CLOCKWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseTop", ts_clockwisetop, ns_default, TT_SINGLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseTopLeft", ts_clockwisetopleft, ns_default, TT_SINGLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseTopRight", ts_clockwisetopright, ns_default, TT_SINGLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockwiseTwelve", ts_clockwisetwelve, ns_default, TT_CLOCKWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "cornersIn", ts_cornersin, ns_default, TT_FOURBOXWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "cornersOut", ts_cornersout, ns_default, TT_FOURBOXWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "crossFade", ts_crossfade, ns_default, TT_FADE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "diagonalBottomLeft", ts_diagonalbottomleft, ns_default,TT_BARNDOORWIPE  },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "diagonalBottomLeftOpposite", ts_diagonalbottomleftopposite, ns_default, TT_PARALLELSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "diagonalTopLeft", ts_diagonaltopleft, ns_default, TT_BARNDOORWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "diagonalTopLeftOpposite", ts_diagonaltopleftopposite, ns_default, TT_PARALLELSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "diamond", ts_diamond, ns_default, TT_IRISWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "doubleBarnDoor", ts_doublebarndoor, ns_default, TT_MISCDIAGONALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "doubleDiamond", ts_doublediamond, ns_default, TT_MISCDIAGONALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "down", ts_down, ns_default, TT_VEEWIPE | TT_BARNVEEWIPE | TT_TRIANGLEWIPE | TT_ARROWHEADWIPE | TT_PENTAGONWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fadeFromColor", ts_fadefromcolour, ns_default, TT_FADE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fadeToColor", ts_fadetocolour, ns_default, TT_FADE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fanInHorizontal", ts_faninhorizontal, ns_default, TT_DOUBLEFANWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fanInVertical", ts_faninvertical, ns_default, TT_DOUBLEFANWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fanOutHorizontal", ts_fanouthorizontal, ns_default, TT_DOUBLEFANWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fanOutVertical", ts_fanoutvertical, ns_default, TT_DOUBLEFANWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fivePoint", ts_fivepoint, ns_default, TT_STARWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fourBlade", ts_fourblade, ns_default, TT_PINWHEELWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fourBoxHorizontal", ts_fourboxhorizontal, ns_default, TT_BOXSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fourBoxVertical", ts_fourboxvertical, ns_default, TT_BOXSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fourPoint", ts_fourpoint, ns_default, TT_STARWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fromBottom", ts_frombottom, ns_default, TT_PUSHWIPE | TT_SLIDEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fromLeft", ts_fromleft, ns_default, TT_PUSHWIPE | TT_SLIDEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fromRight", ts_fromright, ns_default, TT_PUSHWIPE | TT_SLIDEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fromTop", ts_fromtop, ns_default, TT_PUSHWIPE | TT_SLIDEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "heart", ts_heart, ns_default, TT_MISCSHAPEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "horizontal", ts_horizontal, ns_default,
                                         TT_BARNDOORWIPE | TT_BOWTIEWIPE | TT_BARNZIGZAGWIPE | TT_HEXAGONWIPE | TT_ELLIPSEWIPE | TT_EYEWIPE | TT_ROUNDRECTWIPE | TT_WINDSHIELDWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "horizontalLeft", ts_horizontalleft, ns_default, TT_WATERFALLWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "horizontalLeftSame", ts_horizontalleftsame, ns_default, TT_PARALLELSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "horizontalRight", ts_horizontalright, ns_default, TT_WATERFALLWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "horizontalRightSame", ts_horizontalrightsame, ns_default, TT_PARALLELSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "horizontalTopLeftOpposite", ts_horizontaltopleftopposite, ns_default, TT_PARALLELSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "horizontalTopRightOpposite", ts_horizontaltoprightopposite, ns_default,TT_PARALLELSNAKESWIPE  },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "keyhole", ts_keyhole, ns_default, TT_MISCSHAPEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "left", ts_left, ns_default, TT_VEEWIPE | TT_BARNVEEWIPE | TT_TRIANGLEWIPE | TT_ARROWHEADWIPE | TT_FANWIPE | TT_SALOONDOORWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "leftCenter", ts_leftcentre, ns_default, TT_BOXWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "leftToRight", ts_lefttoright, ns_default, TT_BARWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "oppositeHorizontal", ts_oppositehorizontal, ns_default, TT_DOUBLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "oppositeVertical", ts_oppositevertical, ns_default, TT_DOUBLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "parallelDiagonal", ts_paralleldiagonal, ns_default, TT_DOUBLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "parallelDiagonalBottomLeft", ts_paralleldiagonalbottomleft, ns_default, TT_DOUBLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "parallelDiagonalTopLeft", ts_paralleldiagonaltopleft, ns_default, TT_DOUBLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "parallelVertical", ts_parallelvertical, ns_default, TT_DOUBLESWEEPWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "rectangle", ts_rectangle, ns_default, TT_IRISWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "right", ts_right, ns_default,
                                         TT_VEEWIPE | TT_BARNVEEWIPE | TT_TRIANGLEWIPE | TT_ARROWHEADWIPE | TT_FANWIPE | TT_SALOONDOORWIPE | TT_WINDSHIELDWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "rightCenter", ts_rightcentre, ns_default, TT_BOXWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "sixPoint", ts_sixpoint, ns_default, TT_STARWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "top", ts_top, ns_default, TT_FANWIPE | TT_SALOONDOORWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topCenter", ts_topcentre, ns_default, TT_BOXWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topLeft", ts_topleft, ns_default, TT_BOXWIPE | TT_DIAGONALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topLeftClockwise", ts_topleftclockwise, ns_default, TT_SPIRALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topLeftCounterClockwise", ts_topleftanticlockwise, ns_default, TT_SPIRALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topLeftDiagonal", ts_topleftdiagonal, ns_default, TT_SNAKEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topLeftHorizontal", ts_toplefthorizontal, ns_default, TT_SNAKEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topLeftVertical", ts_topleftvertical, ns_default, TT_SNAKEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topRight", ts_topright, ns_default, TT_BOXWIPE | TT_DIAGONALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topRightClockwise", ts_toprightclockwise, ns_default, TT_SPIRALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topRightCounterClockwise", ts_toprightanticlockwise, ns_default, TT_SPIRALWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topRightDiagonal", ts_toprightdiagonal, ns_default, TT_SNAKEWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "topToBottom", ts_toptobottom, ns_default, TT_BARWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "twoBladeHorizontal", ts_twobladehorizontal, ns_default, TT_PINWHEELWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "twoBladeVertical", ts_twobladevertical, ns_default, TT_PINWHEELWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "twoBoxBottom", ts_twoboxbottom, ns_default, TT_BOXSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "twoBoxLeft", ts_twoboxleft, ns_default, TT_BOXSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "twoBoxRight", ts_twoboxright, ns_default, TT_BOXSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "twoBoxTop", ts_twoboxtop, ns_default, TT_BOXSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "up", ts_up, ns_default, TT_VEEWIPE | TT_BARNVEEWIPE | TT_TRIANGLEWIPE | TT_ARROWHEADWIPE | TT_PENTAGONWIPE | TT_WINDSHIELDWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "vertical", ts_vertical, ns_default,
                                         TT_BARNDOORWIPE | TT_BOWTIEWIPE | TT_BARNZIGZAGWIPE | TT_HEXAGONWIPE | TT_ELLIPSEWIPE | TT_EYEWIPE | TT_ROUNDRECTWIPE | TT_WINDSHIELDWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "verticalBottomLeftOpposite", ts_verticalbottomleftopposite, ns_default, TT_PARALLELSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "verticalBottomSame", ts_verticalbottomsame, ns_default, TT_PARALLELSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "verticalLeft", ts_verticalleft, ns_default, TT_WATERFALLWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "verticalRight", ts_verticalright, ns_default, TT_WATERFALLWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "verticalTopLeftOpposite", ts_verticaltopleftopposite, ns_default, TT_PARALLELSNAKESWIPE },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "verticalTopSame", ts_verticaltopsame, ns_default, TT_PARALLELSNAKESWIPE } };

struct symbol_entry < html_version, e_transition_type > transition_type_symbol_table [] =
{   { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "arrowHeadWipe", tt_arrowheadwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "arseWipe", tt_arsewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "barnDoorWipe", tt_barndoorwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "barnVeeWipe", tt_barnveewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "barnZigZagWipe", tt_barnzigzagwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "barWipe", tt_barwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "bowTieWipe", tt_bowtiewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "boxSnakesWipe", tt_boxsnakeswipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "boxWipe", tt_boxwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "clockWipe", tt_clockwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "diagonalWipe", tt_diagonalwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "doubleFanWipe", tt_doublefanwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "doubleSweepWipe", tt_doublesweepwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "ellipseWipe", tt_ellipsewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "eyeWipe", tt_eyewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fade", tt_fade },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fanWipe", tt_fanwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "fourBoxWipe", tt_fourboxwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "hexagonWipe", tt_hexagonwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "irisWipe", tt_iriswipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "miscDiagonalWipe", tt_miscdiagonalwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "miscShapeWipe", tt_miscshapewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "parallelSnakesWipe", tt_parallelsnakeswipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "pentagonWipe", tt_pentagonwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "pinWheelWipe", tt_pinwheelwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "pushWipe", tt_pushwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "roundRectWipe", tt_roundrectwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "saloonDoorWipe", tt_saloondoorwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "singleSweepWipe", tt_singlesweepwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "slideWipe", tt_slidewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "snakeWipe", tt_snakewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "spiralWipe", tt_spiralwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "starWipe", tt_starwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "triangleWipe", tt_trianglewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "veeWipe", tt_veewipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "waterfallWipe", tt_waterfallwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "windshieldWipe", tt_windshieldwipe },
    { { HTML_SMIL_2_0 }, { HTML_UNDEF }, "zigZagWipe", tt_zigzagwipe } };

struct symbol_entry < html_version, e_turbulence_type > turbulence_type_symbol_table [] =
{   { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "fractalNoise", tu_fractal_noise },
    { { HTML_SVG10, 0, HE_SVG }, { HTML_UNDEF }, "turbulence", tu_turbulence } };

struct symbol_entry < html_version, e_unicode_bidi > unicode_bidi_symbol_table [] =
 {  { { HTML_4_0, 0, HE_SVG, H2_CSS_2 | H2_CSS_SVG_2, H3_CSS_WRITING_3 }, { HTML_UNDEF }, "bidi-override", ub_bidioverride },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2 | H2_CSS_SVG_2, H3_CSS_WRITING_3 }, { HTML_UNDEF }, "embed", ub_embed },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2 | H2_CSS_SVG_2, H3_CSS_WRITING_3 }, { HTML_UNDEF }, "inherit", ub_inherit },
    { { HTML_SVG20, 0, HE_SVG_2, H2_CSS_2 | H2_CSS_SVG_2, H3_CSS_WRITING_3 }, { HTML_UNDEF }, "isolate", ub_isolate },
    { { HTML_CSS, 0, 0, 0, H3_CSS_WRITING_3 }, { HTML_UNDEF }, "isolate-override", ub_isolate_override },
    { { HTML_4_0, 0, HE_SVG, H2_CSS_2 | H2_CSS_SVG_2, H3_CSS_WRITING_3 }, { HTML_UNDEF }, "normal", ub_normal },
    { { HTML_SVG20, 0, HE_SVG_2, H2_CSS_2 | H2_CSS_SVG_2, H3_CSS_WRITING_3 }, { HTML_UNDEF }, "plaintext", ub_plaintext } };

struct symbol_entry < html_version, e_unit > unit_symbol_table [] =
{   { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "adafish", eu_adafish },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "apc", eu_apc },
    { { HTML_JAN21 }, { HTML_UNDEF }, "cap", eu_cap },
    { { HTML_JUN19 }, { HTML_UNDEF }, "ch", eu_ch },
    { { HTML_2_0, 0, 0, H2_CSS, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "cm", eu_cm },
    { { HTML_2_0, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "cqb", eu_cqb },
    { { HTML_2_0, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "cqh", eu_cqh },
    { { HTML_2_0, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "cqi", eu_cqi },
    { { HTML_2_0, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "cqmin", eu_cqmin },
    { { HTML_2_0, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "cqmax", eu_cqmax },
    { { HTML_2_0, 0, 0, 0, H3_CSS_CONTAIN_45 }, { HTML_UNDEF }, "cqw", eu_cqw },
    { { HTML_2_0, 0, 0, 0, H3_CSS_SPEECH }, { HTML_UNDEF }, "db", eu_db },
    { { HTML_2_0, 0, 0, H2_CSS_MEDIA_3 }, { HTML_UNDEF }, "dpcm", eu_dpcm },
    { { HTML_2_0, 0, 0, H2_CSS_MEDIA_3 }, { HTML_UNDEF }, "dpi", eu_dpi },
    { { HTML_2_0, 0, 0, H2_CSS_MEDIA_4 }, { HTML_UNDEF }, "dppx", eu_dppx },
    { { HTML_2_0, 0, 0, H2_CSS, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "em", eu_em },
    { { HTML_2_0, 0, 0, H2_CSS, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "ex", eu_ex },
    { { HTML_2_0, 0, 0, 0, 0, 0, H5_CSS_GRID }, { HTML_UNDEF }, "fr", eu_fr },
    { { HTML_JAN21 }, { HTML_UNDEF }, "ic", eu_ic },
    { { HTML_2_0, 0, 0, H2_CSS, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "in", eu_in },
    { { HTML_JAN21 }, { HTML_UNDEF }, "lh", eu_lh },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "ls", eu_ls },
    { { HTML_2_0, 0, 0, H2_CSS, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "mm", eu_mm },
    { { HTML_2_0, 0, 0, H2_CSS, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "pc", eu_pc },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "pls", eu_pls },
    { { HTML_2_0, 0, 0, H2_CSS, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "pt", eu_pt },
    { { HTML_2_0, 0, 0, H2_CSS, 0, H4_CSS_PRN_GOOD }, { HTML_UNDEF }, "px", eu_px },
    { { HTML_JUN19 }, { HTML_UNDEF }, "Q", eu_q },
    { { HTML_JUN19 }, { HTML_UNDEF }, "rem", eu_rem },
    { { HTML_JAN21 }, { HTML_UNDEF }, "rlh", eu_rlh },
    { { HTML_JAN21 }, { HTML_UNDEF }, "vb", eu_vb },
    { { HTML_JUN19 }, { HTML_UNDEF }, "vh", eu_vh },
    { { HTML_JAN21 }, { HTML_UNDEF }, "vi", eu_vi },
    { { HTML_JUN19 }, { HTML_UNDEF }, "vmin", eu_vmin },
    { { HTML_JUN19 }, { HTML_UNDEF }, "vmax", eu_vmax },
    { { HTML_JUN19 }, { HTML_UNDEF }, "vw", eu_vw },
    { { HTML_2_0, 0, 0, H2_CSS_MEDIA_4 }, { HTML_UNDEF }, "x", eu_x } };

struct symbol_entry < html_version, e_unit_abs_len > unit_abs_len_symbol_table [] =
{   { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "apc", eua_apc },
    { { HTML_4_0, 0, 0, 0, 0, H4_CSS_PRN_GOOD, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "cm", eua_cm },
    { { HTML_4_0, 0, 0, 0, 0, H4_CSS_PRN_GOOD, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "in", eus_in },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "ls", eua_ls },
    { { HTML_4_0, 0, 0, 0, 0, H4_CSS_PRN_GOOD, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "mm", eua_mm },
    { { HTML_4_0, 0, 0, 0, 0, H4_CSS_PRN_GOOD, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "pc", eua_pc },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "pls", eua_pls },
    { { HTML_4_0, 0, 0, 0, 0, H4_CSS_PRN_GOOD, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "pt", eua_pt },
    { { HTML_4_0, 0, 0, 0, 0, H4_CSS_PRN_GOOD, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "px", eua_px },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "Q", eua_q } };

struct symbol_entry < html_version, e_unit_angle > unit_angle_symbol_table [] =
{   { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "deg", ean_deg },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "grad", ean_grad },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "rad", ean_rad },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "turn", ean_turn } };

struct symbol_entry < html_version, e_unit_freq > unit_freq_symbol_table [] =
{   { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "adafish", euf_adafish },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "Hz", euf_hz },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "kHz", euf_khz } };

struct symbol_entry < html_version, e_unit_rel_len > unit_rel_len_symbol_table [] =
{   { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "ch", eur_ch },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "em", eur_em },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "ex", eur_ex },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "rem", eur_rem },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "vh", eur_vh },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "vmax", eur_vmax },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "vmin", eur_vmin },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "vw", eur_vw } };

struct symbol_entry < html_version, e_unit_res > unit_res_symbol_table [] =
{   { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "dpcm", eur_dpcm },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "dpi", eur_dpi },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "dppx", eur_dppx },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "x", eur_x } };

struct symbol_entry < html_version, e_unit_time > unit_time_symbol_table [] =
{   { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "ftn", eut_ftn  },
    { { HTML_FEB23, 0, HE_EXPERIMENTAL, 0, H3_CSS_EGG }, { HTML_UNDEF }, "mftn", eut_mftn  },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "ms", eut_ms  },
    { { HTML_4_0, 0, 0, 0, 0, 0, H5_CSS_VALUE_3 }, { HTML_UNDEF }, "s", eur_s } };

struct symbol_entry < html_version, e_url_temp_exp> url_temp_exp_symbol_table [] =
{   { { HTML_VCARD }, { HTML_UNDEF }, "&", ute_continuation },
    { { HTML_VCARD }, { HTML_UNDEF }, "?", ute_form },
    { { HTML_VCARD }, { HTML_UNDEF }, "#", ute_fragment },
    { { HTML_VCARD }, { HTML_UNDEF }, ".", ute_labelled },
    { { HTML_VCARD }, { HTML_UNDEF }, ";", ute_parameter },
    { { HTML_VCARD }, { HTML_UNDEF }, "+", ute_reserved },
    { { HTML_VCARD }, { HTML_UNDEF }, "/", ute_segment } };

struct symbol_entry < html_version, e_vctelecomms > vctelecomms_symbol_table [] =
{   { { HTML_VCARD }, { HTML_UNDEF }, "cell", vt_mobile },
    { { HTML_VCARD }, { HTML_UNDEF }, "mobile", vt_mobile },
    { { HTML_VCARD }, { HTML_UNDEF }, "fax", vt_fax },
    { { HTML_VCARD }, { HTML_UNDEF }, "pager", vt_pager },
    { { HTML_VCARD }, { HTML_UNDEF }, "text", vt_sms },
    { { HTML_VCARD }, { HTML_UNDEF }, "sms", vt_sms },
    { { HTML_VCARD }, { HTML_UNDEF }, "textphone", vt_textphone },
    { { HTML_VCARD }, { HTML_UNDEF }, "video", vt_video },
    { { HTML_VCARD }, { HTML_UNDEF }, "voice", vt_voice } };

struct symbol_entry < html_version, e_vector_effect_2 > vector_effect_2_symbol_table [] =
{   { { HTML_SVG20 }, { HTML_UNDEF }, "fixed-position", v2_fixedposition },
    { { HTML_SVG20 }, { HTML_UNDEF }, "none", v2_none },
    { { HTML_SVG20 }, { HTML_UNDEF }, "non-rotation", v2_nonrotation },
    { { HTML_SVG20 }, { HTML_UNDEF }, "non-scaling-stroke", v2_nonscalingstroke },
    { { HTML_SVG20 }, { HTML_UNDEF }, "non-scaling-size", v2_nonscalingsize } };

struct symbol_entry < html_version, e_vertical_align_enum > vertical_align_enum_symbol_table [] =
{   { { HTML_SVG12, 0, HE_SVG_FULL_2 }, { HTML_UNDEF }, "baseline", eva_baseline },
    { { HTML_SVG12, 0, HE_SVG_FULL_2 }, { HTML_UNDEF }, "sub", eva_sub },
    { { HTML_SVG12, 0, HE_SVG_FULL_2 }, { HTML_UNDEF }, "super", eva_super },
    { { HTML_SVG12, 0, HE_SVG_FULL_2 }, { HTML_UNDEF }, "text-top", eva_text_top },
    { { HTML_SVG12, 0, HE_SVG_FULL_2 }, { HTML_UNDEF }, "middle", eva_middle },
    { { HTML_SVG12, 0, HE_SVG_FULL_2 }, { HTML_UNDEF }, "bottom", eva_bottom },
    { { HTML_SVG12, 0, HE_SVG_FULL_2 }, { HTML_UNDEF }, "text-bottom", eva_text_bottom },
    { { HTML_SVG12, 0, HE_SVG_12_FULL }, { HTML_UNDEF }, "inherit", eva_inherit } };

struct symbol_entry < html_version, e_vgender > vgender_symbol_table [] =
{   { { HTML_VCARD }, { HTML_UNDEF }, "female", vg_female },
    { { HTML_VCARD }, { HTML_UNDEF }, "male", vg_male },
    { { HTML_VCARD }, { HTML_UNDEF }, "none", vg_none },
    { { HTML_VCARD }, { HTML_UNDEF }, "other", vg_other },
    { { HTML_VCARD }, { HTML_UNDEF }, "unknown", vg_unknown } };

struct symbol_entry < html_version, e_vline > vline_symbol_table [] =
{   { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "bottom", vl_bottom },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "by", vl_by },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "center", vl_centre },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "to", vl_to },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "top", vl_top },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "y-end", vl_yend },
    { { HTML_CSS, 0, 0, 0, H3_CSS_SHAPE }, { HTML_UNDEF }, "y-start", vl_ystart } };

struct symbol_entry < html_version, e_vrel > vrel_symbol_table [] =
{   { { HTML_VCARD }, { HTML_UNDEF }, "acquaintance", vr_acquaintance },
    { { HTML_VCARD }, { HTML_UNDEF }, "agent", vr_agent },
    { { HTML_VCARD }, { HTML_UNDEF }, "child", vr_child },
    { { HTML_VCARD }, { HTML_UNDEF }, "colleague", vr_colleague },
    { { HTML_VCARD }, { HTML_UNDEF }, "contact", vr_contact },
    { { HTML_VCARD }, { HTML_UNDEF }, "coresident", vr_coresident },
    { { HTML_VCARD }, { HTML_UNDEF }, "coworker", vr_coworker },
    { { HTML_VCARD }, { HTML_UNDEF }, "crush", vr_crush },
    { { HTML_VCARD }, { HTML_UNDEF }, "date", vr_date },
    { { HTML_VCARD }, { HTML_UNDEF }, "emergency", vr_emergency },
    { { HTML_VCARD }, { HTML_UNDEF }, "friend", vr_friend },
    { { HTML_VCARD }, { HTML_UNDEF }, "kin", vr_kin },
    { { HTML_VCARD }, { HTML_UNDEF }, "me", vr_me },
    { { HTML_VCARD }, { HTML_UNDEF }, "met", vr_met },
    { { HTML_VCARD }, { HTML_UNDEF }, "muse", vr_muse },
    { { HTML_VCARD }, { HTML_UNDEF }, "neighbor", vr_neighbor },
    { { HTML_VCARD }, { HTML_UNDEF }, "parent", vr_parent },
    { { HTML_VCARD }, { HTML_UNDEF }, "sibling", vr_sibling },
    { { HTML_VCARD }, { HTML_UNDEF }, "spouse", vr_spouse },
    { { HTML_VCARD }, { HTML_UNDEF }, "sweetheart", vr_sweetheart } };

struct symbol_entry < html_version, e_vtt_token > vtt_token_symbol_table [] =
{   { { HTML_VTT_14 }, { HTML_UNDEF }, "-->", vtk_to },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "align", vtk_align },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "b", vtk_bold_span },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "bg_black", vtk_bg_black },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "bg_blue", vtk_bg_blue },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "bg_cyan", vtk_bg_cyan },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "bg_lime", vtk_bg_lime },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "bg_magenta", vtk_bg_magenta },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "bg_red", vtk_bg_red },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "bg_white", vtk_bg_white },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "bg_yellow", vtk_bg_yellow },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "black", vtk_black },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "blue", vtk_blue },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "c", vtk_class_span },
    { { HTML_VTT_15 }, { HTML_UNDEF }, "center", vtk_centre },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "cyan", vtk_cyan },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "end", vtk_end },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "i", vtk_italics_span },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "id", vtk_identifier },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "lang", vtk_lang_span },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "left", vtk_left },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "lime", vtk_lime },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "line", vtk_line },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "line-left", vtk_line_left },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "line-right", vtk_line_right },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "lines", vtk_lines },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "lr", vtk_lr },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "magenta", vtk_magenta },
    { { HTML_VTT_14 }, { HTML_VTT_14 }, "middle", vtk_middle },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "NOTE", vtk_note },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "position", vtk_position },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "red", vtk_red },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "region", vtk_region_lc },
    { { HTML_VTT_16 }, { HTML_UNDEF }, "REGION", vtk_region_uc },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "regionanchor", vtk_region_anchor },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "right", vtk_right },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "rl", vtk_rl },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "rt", vtk_ruby_span },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "ruby", vtk_ruby_span },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "scroll", vtk_scroll },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "size", vtk_size },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "start", vtk_start },
    { { HTML_VTT_15 }, { HTML_UNDEF }, "STYLE", vtk_style },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "u", vtk_underline_span },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "up", vtk_up },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "v", vtk_voice_span },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "vertical", vtk_vertical },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "viewportanchor", vtk_viewport_anchor },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "WEBVTT", vtk_webvtt },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "white", vtk_white },
    { { HTML_VTT_14 }, { HTML_UNDEF }, "width", vtk_width },
    { { HTML_VTT_18 }, { HTML_UNDEF }, "yellow", vtk_yellow } };

struct symbol_entry < html_version, e_weekday_english_long > weekday_english_long_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "sunday", wel_sun },
    { { HTML_TAGS }, { HTML_UNDEF }, "monday", wel_mon },
    { { HTML_TAGS }, { HTML_UNDEF }, "tuesday", wel_tue },
    { { HTML_TAGS }, { HTML_UNDEF }, "wednesday", wel_wed },
    { { HTML_TAGS }, { HTML_UNDEF }, "thursday", wel_thu },
    { { HTML_TAGS }, { HTML_UNDEF }, "friday", wel_fri },
    { { HTML_TAGS }, { HTML_UNDEF }, "saturday", wel_sat } };

struct symbol_entry < html_version, e_weekday_english_short > weekday_english_short_symbol_table [] =
{   { { HTML_TAGS }, { HTML_UNDEF }, "sun", wes_sun },
    { { HTML_TAGS }, { HTML_UNDEF }, "mon", wes_mon },
    { { HTML_TAGS }, { HTML_UNDEF }, "tue", wes_tue },
    { { HTML_TAGS }, { HTML_UNDEF }, "wed", wes_wed },
    { { HTML_TAGS }, { HTML_UNDEF }, "thu", wes_thu },
    { { HTML_TAGS }, { HTML_UNDEF }, "fri", wes_fri },
    { { HTML_TAGS }, { HTML_UNDEF }, "sat", wes_sat } };

struct symbol_entry < html_version, e_whitespace > whitespace_symbol_table [] =
{   { { HTML_JAN19 }, { HTML_UNDEF }, "normal", ws_normal },
    { { HTML_JAN19 }, { HTML_UNDEF }, "pre", ws_pre },
    { { HTML_JAN19 }, { HTML_UNDEF }, "nowrap", ws_nowrap },
    { { HTML_JAN19 }, { HTML_UNDEF }, "pre-wrap", ws_pre_wrap },
    { { HTML_JAN19 }, { HTML_UNDEF }, "break-spaces", ws_break_spaces },
    { { HTML_JAN19 }, { HTML_UNDEF }, "pre-line", ws_pre_line } };

struct symbol_entry < html_version, e_writingmode > writingmode_symbol_table [] =
{   { { HTML_SVG20, 0, HE_SVG_2, H2_CSS_SVG_2, H3_CSS_WRITING }, { HTML_UNDEF }, "horizontal-tb", wm_htb },
    { { HTML_SVG10, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, H2_CSS_SVG_1 }, { HTML_UNDEF }, "lr-tb", wm_lrtb },
    { { HTML_SVG10, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, H2_CSS_SVG_1 }, { HTML_UNDEF }, "rl-tb", wm_rltb },
    { { HTML_SVG10, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, H2_CSS_SVG_1 }, { HTML_UNDEF }, "tb-rl", wm_tbrl },
    { { HTML_SVG10, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, H2_CSS_SVG_1 }, { HTML_UNDEF }, "lr", wm_lr },
    { { HTML_SVG10, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, H2_CSS_SVG_1 }, { HTML_UNDEF }, "rl", wm_rl },
    { { HTML_SVG10, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, H2_CSS_SVG_1 }, { HTML_UNDEF }, "tb", wm_tb },
    { { HTML_SVG20, 0, 0, 0, H3_CSS_WRITING_4 }, { HTML_UNDEF }, "sideways-lr", wm_sideways_lr },
    { { HTML_SVG20, 0, 0, 0, H3_CSS_WRITING_4 }, { HTML_UNDEF }, "sideways-rl", wm_sideways_rl },
    { { HTML_SVG20, 0, HE_SVG_2, H2_CSS_SVG_2, H3_CSS_WRITING }, { HTML_UNDEF }, "vertical-lr", wm_vlr },
    { { HTML_SVG20, 0, HE_SVG_2, H2_CSS_SVG_2, H3_CSS_WRITING }, { HTML_UNDEF }, "vertical-rl", wm_vrl },
    { { HTML_SVG10, 0, HE_SVG_10_11_20 | HE_SVG_DEPR_20, H2_CSS_SVG_1 }, { HTML_UNDEF }, "inherit", wm_inherit } };

struct symbol_entry < html_version, e_xlinktype > xlinktype_symbol_table [] =
{   { { HTML_XLINK10 }, { HTML_UNDEF }, "arc", xlt_arc },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "extended", xlt_extended },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "locator", xlt_locator },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "none", xlt_none },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "resource", xlt_resource },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "simple", xlt_simple },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "title", xlt_title } };

struct symbol_entry < html_version, e_xlshow > xlshow_symbol_table [] =
{   { { HTML_XLINK10 }, { HTML_UNDEF }, "embed", xl_embed },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "new", xl_new },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "none", xl_none },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "other", xl_other },
    { { HTML_XLINK10 }, { HTML_UNDEF }, "replace", xl_replace } };

struct symbol_entry < html_version, e_xmlns > xmlns_symbol_table [] =
{   { { HTML_4_0 }, { HTML_UNDEF }, NSL_ATOM, x_atom },
    { { HTML_4_0 }, { HTML_UNDEF }, NSLS_ATOM, x_atom },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP PURL_ORG "g/ontology/bibo/", x_bibo },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS PURL_ORG "g/ontology/bibo/", x_bibo },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/1999/xhtml", x_xhtml_1 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/1999/xhtml", x_xhtml_1 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/TR/xhtml1/strict", x_xhtml_1_superseded },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/TR/xhtml1/strict", x_xhtml_1_superseded },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/TR/xhtml1/transitional", x_xhtml_1_superseded },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/TR/xhtml1/transitional", x_xhtml_1_superseded },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/TR/xhtml1/frameset", x_xhtml_1_superseded },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/TR/xhtml1/frameset", x_xhtml_1_superseded },
    { { XHTML_1_1 }, { HTML_UNDEF }, HTTP_W3 "/2000/xhtml", x_xhtml_11 },
    { { XHTML_1_1 }, { HTML_UNDEF }, HTTPS_W3 "/2000/xhtml", x_xhtml_11 },
    { { XHTML_2_0 }, { HTML_UNDEF }, HTTP_W3 "/2004/xhtml", x_xhtml_2 },
    { { XHTML_2_0 }, { HTML_UNDEF }, HTTPS_W3 "/2004/xhtml", x_xhtml_2 },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP CC "/ns#", x_cc },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS CC "/ns#", x_cc },
    { { HTML_4_0 }, { HTML_UNDEF }, NSL_CCRSS, x_ccrss },
    { { HTML_4_0 }, { HTML_UNDEF }, NSLS_CCRSS, x_ccrss },
    { { HTML_CNT }, { HTML_UNDEF }, HTTP_W3 "/TR/Content-in-RDF/", x_cnt },
    { { HTML_CNT }, { HTML_UNDEF }, HTTPS_W3 "/TR/Content-in-RDF/", x_cnt },
    { { HTML_CNT }, { HTML_UNDEF }, HTTP_W3 "/2011/content#", x_cnt },
    { { HTML_CNT }, { HTML_UNDEF }, HTTPS_W3 "/2011/content#", x_cnt },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP OGC "/crs", x_crs },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS OGC "/crs", x_crs },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP DBPEDIA "/property/", x_dbp },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS DBPEDIA "/property/", x_dbp },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP DBPEDIA "/ontology/", x_dbp_owl },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS DBPEDIA "/ontology/", x_dbp_owl },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP DBPEDIA "/resource/", x_dbr },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS DBPEDIA "/resource/", x_dbr },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP PURL_ORG "/dc/terms/", x_dc_terms },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS PURL_ORG "/dc/terms/", x_dc_terms },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP DEFAULT_DOMAIN "/", x_ex },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS DEFAULT_DOMAIN "/", x_ex },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP XCOM "/foaf/0.1/", x_foaf },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS XCOM "/foaf/0.1/", x_foaf },
    { { HTML_GEO }, { HTML_UNDEF }, HTTP_W3 "/2003/01/geo/wgs84_pos#", x_geo },
    { { HTML_GEO }, { HTML_UNDEF }, HTTPS_W3 "/2003/01/geo/wgs84_pos#", x_geo },
    { { HTML_GEORSS }, { HTML_UNDEF }, HTTP "www.georss.org/georss", x_georss },
    { { HTML_GEORSS }, { HTML_UNDEF }, HTTPS "www.georss.org/georss", x_georss },
    { { HTML_GML }, { HTML_UNDEF }, HTTP "www.opengis.net/gml", x_gml },
    { { HTML_GML }, { HTML_UNDEF }, HTTPS "www.opengis.net/gml", x_gml },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/1998/math/mathml", x_mathml },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/1998/math/mathml", x_mathml },
    { { HTML_4_0 }, { HTML_UNDEF }, NSL_MRSS, x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, NSLS_MRSS, x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, NSL_MRSS "/", x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, NSLS_MRSS "/", x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP "search.yahoo.com/mrss/", x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS "search.yahoo.com/mrss/", x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP "video.search.yahoo.com/mrss", x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS "video.search.yahoo.com/mrss", x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP "video.search.yahoo.com/mrss/", x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS "video.search.yahoo.com/mrss/", x_mrss },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP_W3 "/2002/07/owl/#", x_owl },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS_W3 "/2002/07/owl/#", x_owl },
    { { HTML_PTR }, { HTML_UNDEF }, HTTP_W3 "/2009/pointers#", x_ptr },
    { { HTML_PTR }, { HTML_UNDEF }, HTTPS_W3 "/2009/pointers#", x_ptr },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP "www.rddl.org/", x_rddl },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS "www.rddl.org/", x_rddl },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP_W3 "/1999/02/22-rdf-syntax-ns#", x_rdf },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS_W3 "/1999/02/22-rdf-syntax-ns#", x_rdf },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP_W3 "/ns/rdfa#", x_rdfa },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS_W3 "/ns/rdfa#", x_rdfa },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP_W3 "/2000/01/rdf-schema#", x_rdfs },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS_W3 "/2000/01/rdf-schema#", x_rdfs },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP_W3 "/TR/1999/PR-rdf-schema-19990303#", x_rdfs }, // SMIL
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS_W3 "/TR/1999/PR-rdf-schema-19990303#", x_rdfs }, // SMIL
    { { HTML_4_0 }, { HTML_UNDEF }, NSLS_RSL, x_rsl },
    { { HTML_4_0 }, { HTML_UNDEF }, NSL_RSS, x_rss },
    { { HTML_4_0 }, { HTML_UNDEF }, NSLS_RSS, x_rss },
    { { XHTML_1_0 }, { HTML_UNDEF }, NSL_RSS "modules/content/", x_rss },
    { { XHTML_1_0 }, { HTML_UNDEF }, NSLS_RSS "modules/content/", x_rss },
    { { HTML_SPDX10 }, { HTML_UNDEF }, HTTP "spdx.org/rdf/terms#", x_spdx },
    { { HTML_SPDX10 }, { HTML_UNDEF }, HTTPS "spdx.org/rdf/terms#", x_spdx },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP SVG_2000, x_svg },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS SVG_2000, x_svg },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP_W3 "/tr/rec-mathml-19980407", x_svg },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS_W3 "/tr/rec-mathml-19980407", x_svg },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP_W3 "/graphics/svg/svg-19990706.dtd", x_svg },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS_W3 "/graphics/svg/svg-19990706.dtd", x_svg },
    { { HTML_4_0 }, { HTML_UNDEF }, NSL_TRACKBACK, x_trackback },
    { { HTML_4_0 }, { HTML_UNDEF }, NSLS_TRACKBACK, x_trackback },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTP_W3 "/2001/vcard-rdf/3.0#", x_vcard1 },
    { { HTML_4_0 }, { HTML_UNDEF }, HTTPS_W3 "/2001/vcard-rdf/3.0#", x_vcard1 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP "rdf.data-vocabulary.org/#", x_v },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS "rdf.data-vocabulary.org/#", x_v },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/2006/vcard/ns#", x_vcard },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/2006/vcard/ns#", x_vcard },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/1999/xhtml/vocab#", x_xhv },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/1999/xhtml/vocab#", x_xhv },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/1999/xlink", x_xlink },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/1999/xlink", x_xlink },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/XML/1998/namespace", x_xml },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/XML/1998/namespace", x_xml },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/2000/xmlns/", x_xmlns },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/2000/xmlns/", x_xmlns },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/2001/XMLSchema#", x_xsd },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/2001/XMLSchema#", x_xsd },

    // many examples, including the living standard
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/1999/html", x_html },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/1999/html", x_html },

    // https://www.informit.com/articles/article.aspx?p=31837&seqNum=10
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/2001/XInclude", x_xi },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/2001/XInclude", x_xi },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTP_W3 "/XSL/Transform/1.0", x_xslt },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTPS_W3 "/XSL/Transform/1.0", x_xslt },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTP_W3 "/TR/WD-xsl", x_xslt },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTPS_W3 "/TR/WD-xsl", x_xslt },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP "icl.com/saxon", x_saxon },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS "icl.com/saxon", x_saxon },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTP "xml.apache.org/xslt", x_lxslt },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTPS "xml.apache.org/xslt", x_lxslt },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTP XOT "common", x_exsl },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTPS XOT "common", x_exsl },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTP XOT "functions", x_exsl },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTPS XOT "functions", x_exsl },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTP XOT "math", x_exsl },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTPS XOT "math", x_exsl },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTP XOT "sets", x_exsl },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTPS XOT "sets", x_exsl },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/2001/XMLSchema-datatypes", x_dt },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/2001/XMLSchema-datatypes", x_dt },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/2001/08/xquery-operators", x_xf },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/2001/08/xquery-operators", x_xf },

    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_10, x_smil_1 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_SMIL_10, x_smil_1 },

    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20, x_smil_20 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "AccessKeyTiming", x_smil_20 }, // AccessKeyTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "AudioLayout", x_smil_20 }, // AudioLayout
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BasicAnimation", x_smil_20 }, // BasicAnimation
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BasicContentControl", x_smil_20 }, // BasicContentControl
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BasicInlineTiming", x_smil_20 }, // BasicInlineTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BasicLayout", x_smil_20 }, // BasicLayout
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BasicLinking", x_smil_20 }, // BasicLinking
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BasicMedia", x_smil_20 }, // BasicMedia
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BasicTimeContainers", x_smil_20 }, // BasicTimeContainers
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BasicTransitions", x_smil_20 }, // BasicTransitions
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "BrushMedia", x_smil_20 }, // BrushMedia
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "CustomTestAttributes", x_smil_20 }, // CustomTestAttributes
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "DeprecatedFeatures", x_smil_20 }, // CustomTestAttributes
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "EventTiming", x_smil_20 }, // EventTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "ExclTimeContainers", x_smil_20 }, // ExclTimeContainers
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "FillDefault", x_smil_20 }, // FillDefault
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "HierarchicalLayout", x_smil_20 }, // HierarchicalLayout
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "HostLanguage", x_smil_20 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "InlineTransitions", x_smil_20 }, // InlineTransitions
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "IntegrationSet", x_smil_20 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "Language", x_smil_20 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "LinkingAttributes", x_smil_20 }, // LinkingAttributes
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MediaAccessibility", x_smil_20 }, // MediaAccessibility
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MediaClipMarkers", x_smil_20 }, // MediaClipMarkers
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MediaClipping", x_smil_20 }, // MediaClipping
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MediaDescription", x_smil_20 }, // MediaDescription
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MediaMarkerTiming", x_smil_20 }, // MediaMarkerTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MediaParam", x_smil_20 }, // MediaParam
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "Metainformation", x_smil_20 }, // Metainformation
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MinMaxTiming", x_smil_20 }, // MinMaxTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MultiArcTiming", x_smil_20 }, // MultiArcTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "MultiWindowLayout", x_smil_20 }, // MultiWindowLayout
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "NestedTimeContainers", x_smil_20 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "ObjectLinking", x_smil_20 }, // ObjectLinking
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "PrefetchControl", x_smil_20 }, // PrefetchControl
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "RepeatTiming", x_smil_20 }, // RepeatTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "RepeatValueTiming", x_smil_20 }, // RepeatValueTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "RestartDefault", x_smil_20 }, // RestartDefault
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "RestartTiming", x_smil_20 }, // RestartTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "SkipContentControl", x_smil_20 }, // SkipContentControl
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "SplineAnimation", x_smil_20 }, // SplineAnimation
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "Structure", x_smil_20 }, // Structure
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "SyncbaseTiming", x_smil_20 }, // SyncbaseTiming
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "SyncBehavior", x_smil_20 }, // SyncBehavior
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "SyncBehaviorDefault", x_smil_20 }, // SyncBehaviorDefault
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "SyncMaster", x_smil_20 }, // SyncMaster
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "TimeContainerAttributes", x_smil_20 }, // TimeContainerAttributes
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "TimeManipulations", x_smil_20 }, // TimeManipulations
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "TransitionModifiers", x_smil_20 }, // TransitionModifiers
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_20 "WallclockTiming", x_smil_20 }, // WallclockTiming

    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21, x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "AccessKeyTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "AudioLayout", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BackgroundTilingLayout", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "AlignmentLayout", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicAnimation", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicContentControl", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicInlineTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicExclTimeContainers", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicLayout", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicLinking", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicMedia", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicPriorityClassContainers", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicTimeContainers", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BasicTransitions", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "BrushMedia", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "CustomTestAttributes", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "ExtendedMobile", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "FillDefault", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "FullScreenTransitionEffects", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "HostLanguage", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "InlineTransitions", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "IntegrationSet", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "Language", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "LinkingAttributes", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MediaAccessibility", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MediaClipMarkers", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MediaClipping", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MediaDescription", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MediaMarkerTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MediaParam", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "Metainformation", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MinMaxTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "Mobile", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MultiArcTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "MultiWindowLayout", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "NestedTimeContainers", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "ObjectLinking", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "OverrideLayout", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "PrefetchControl", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "RepeatTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "RepeatValueTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "RestartDefault", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "RestartTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SkipContentControl", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SMIL10DeprecatedFeatures", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SMIL20DeprecatedFeatures", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SplineAnimation", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "Structure", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SubRegionLayout", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SyncbaseTiming", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SyncBehavior", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SyncBehaviorDefault", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "SyncMaster", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "TimeContainerAttributes", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "TimeManipulations", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "TransitionModifiers", x_smil_21 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_21 "WallclockTiming", x_smil_21 },

    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30, x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "AccessKeyTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "AudioLayout", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BackgroundTilingLayout", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "AlignmentLayout", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicAnimation", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicContentControl", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicInlineTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicExclTimeContainers", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicLayout", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicLinking", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicMedia", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicPriorityClassContainers", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicText", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicTimeContainers", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BasicTransitions", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "BrushMedia", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "CustomTestAttributes", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "DOMTimingMethods", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "EventTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "FillDefault", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "FullScreenTransitionEffects", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "HostLanguage", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "Identity", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "InlineTransitions", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "IntegrationSet", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "LinkingAttributes", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaAccessibility", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaClipMarkers", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaClipping", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaDescription", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaMarkerTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaOpacity", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaPanZoom", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaParam", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MediaRenderAttributes", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "Metainformation", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MinMaxTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MultiArcTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "MultiWindowLayout", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "NestedTimeContainers", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "ObjectLinking", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "OverrideLayout", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "PrefetchControl", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "RepeatTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "RepeatValueTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "RequiredContentControl", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "RestartDefault", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "RestartTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SkipContentControl", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SMIL10DeprecatedFeatures", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SMIL20DeprecatedFeatures", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SplineAnimation", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "StateTest", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "StateInterpolation", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "StateSubmission", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "Structure", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "StructureLayout", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SubRegionLayout", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SyncbaseTiming", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SyncBehavior", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SyncBehaviorDefault", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "SyncMaster", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "TextMotion", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "TextStyling", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "TimeContainerAttributes", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "TimeManipulations", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "TransitionModifiers", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "UserState", x_smil_3 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_SMIL_30 "WallclockTiming", x_smil_3 },

    // https://metacpan.org/pod/XML::CommonNS
    { { XHTML_2_0 }, { HTML_UNDEF }, HTTP_W3 "/2006/06/xhtml", x_xhtml_2 },
    { { XHTML_2_0 }, { HTML_UNDEF }, HTTPS_W3 "/2006/06/xhtml", x_xhtml_2 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/2001/xml-events", x_xmlevents },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/2001/xml-events", x_xmlevents },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP PURL_ORG "/dc/elements/1.1/", x_dc },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS PURL_ORG "/dc/elements/1.1/", x_dc },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP PURL_ORG "/metadata/dublin_core#", x_dc }, // SMIL
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS PURL_ORG "/metadata/dublin_core#", x_dc }, // SMIL
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP PURL_ORG "/vocab/relationship/", x_rel },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS PURL_ORG "/vocab/relationship/", x_rel },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP PURL_ORG "/net/rssmodules/blogcomments/", x_comments },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS PURL_ORG "/net/rssmodules/blogcomments/", x_comments },
    { { XHTML_1_0 }, { HTML_UNDEF }, NSL_RSS "modules/syndication/", x_syn },
    { { XHTML_1_0 }, { HTML_UNDEF }, NSLS_RSS "modules/syndication/", x_syn },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP "relaxng.org/ns/structure/1.0/", x_rng },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS "relaxng.org/ns/structure/1.0/", x_rng },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/2001/XMLSchema", x_xsd },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/2001/XMLSchema", x_xsd },
    { { XHTML_1_1 }, { HTML_UNDEF }, HTTP_W3 "/2001/XMLSchema-instance", x_xsi },
    { { XHTML_1_1 }, { HTML_UNDEF }, HTTPS_W3 "/2001/XMLSchema-instance", x_xsi },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTP_W3 "/1999/XSL/Transform", x_xslt },
    { { XHTML_1_0 }, { HTML_SEP26 }, HTTPS_W3 "/1999/XSL/Transform", x_xslt },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP_W3 "/1999/XSL/Format", x_xslfo },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS_W3 "/1999/XSL/Format", x_xslfo },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP "schemas.xmlsoap.org/soap/encoding/", x_soapenc11 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS "schemas.xmlsoap.org/soap/encoding/", x_soapenc11 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP "schemas.xmlsoap.org/soap/envelope/", x_soapenc11 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS "schemas.xmlsoap.org/soap/envelope/", x_soapenc11 },
    { { XHTML_1_1 }, { HTML_UNDEF }, HTTP_W3 "/2003/05/soap-encoding", x_soapenc12 },
    { { XHTML_1_1 }, { HTML_UNDEF }, HTTPS_W3 "/2003/05/soap-encoding", x_soapenc12 },
    { { XHTML_1_1 }, { HTML_UNDEF }, HTTP_W3 "/2003/05/soap-envelope", x_soapenc12 },
    { { XHTML_1_1 }, { HTML_UNDEF }, HTTPS_W3 "/2003/05/soap-envelope", x_soapenc12 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTP "schemas.xmlsoap.org/wsdl/", x_wsdl11 },
    { { XHTML_1_0 }, { HTML_UNDEF }, HTTPS "schemas.xmlsoap.org/wsdl/", x_wsdl11 },

    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/2.0/pam/", x_pam },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pam/2.0/", x_pam },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pam/3.0/", x_pam },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pamp/3.0/", x_pamp },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pccm/3.0/", x_pccm },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pcm/3.1/", x_pcm },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.0/pcv/", x_pcv },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pcv/1.0/", x_pcv },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.3/pcv/", x_pcv },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pcv/1.3/", x_pcv },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/2.0/pcv/", x_pcv },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pcv/2.0/", x_pcv },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pcv/3.0/", x_pcv },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pim/1.0/", x_pim },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.0/pim/", x_pim },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pim/1.2/", x_pim },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.2/pim/", x_pim },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pim/1.3/", x_pim },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.3/pim/", x_pim },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pim/2.0/", x_pim },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/2.0/pim/", x_pim },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pim/3.0/", x_pim },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pmi/3.0/", x_pmi },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/basic/1.0/", x_prism },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.0/basic/", x_prism },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/1.0#", x_prism },
    { { HTML_PRISM_1_1 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/basic/1.1/", x_prism },
    { { HTML_PRISM_1_1 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.1/basic/", x_prism },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/basic/1.2/", x_prism },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.2/basic/", x_prism },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/basic/1.3/", x_prism },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.3/basic/", x_prism },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/basic/2.0/", x_prism },
    { { HTML_PRISM_2_1 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/basic/2.1/", x_prism },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/basic/3.0/", x_prism },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/prism-ad/3.0/", x_prism_ad },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.0/prl/", x_prl },
    { { HTML_PRISM_1_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/prl/1.0/", x_prl },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.2/prl/", x_prl },
    { { HTML_PRISM_1_2 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/prl/1.2/", x_prl },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/1.3/prl/", x_prl },
    { { HTML_PRISM_1_3 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/prl/1.3/", x_prl },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/2.0/prl/", x_prl },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/prl/2.0/", x_prl },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/prm/3.0/", x_prm },
    { { HTML_PRISM_3_1 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/prs/3.1/", x_prs },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/psv/1.0/", x_psv },
    { { HTML_PRISM_2_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pur/2.0/", x_pur },
    { { HTML_PRISM_3_0 }, { HTML_UNDEF }, HTTP PRISM_ORG "/namespaces/pur/3.0/", x_pur },

    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/camera-raw-settings/1.0/", x_crs2 },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/pdf/1.3/", x_pdf },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/photoshop/1.0/", x_photoshop },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/sType/Dimensions#", x_stdim },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/sType/ResourceEvent#", x_stevt },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/sType/Font#", x_stfnt },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/sType/Job#", x_stjob },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/sType/ResourceRef#", x_stref },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/sType/Version#", x_stver },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/", x_xmp },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/bj/", x_xmpbj },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/DynamicMedia/", x_xmpdm },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/g/", x_xmpg },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/g/img/", x_xmpgimg },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/xmp/Identifier/qual/1.0/", x_xmpidq },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/mm/", x_xmpmm },
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/rights/", x_xmprights }, 
    { { HTML_ADOBE }, { HTML_UNDEF }, HTTP ADOBE_COM "/namespaces/xap/1.0/tpg/", x_xmptpg } };

struct symbol_entry < html_version, e_xmpdm_audio_channel > xmpdm_audio_channel_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "16channel", xac_16channel },
    { { HTML_ADOBE }, { HTML_UNDEF }, "5.1", xac_51 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "7.1", xac_71 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "mono", xac_mono },
    { { HTML_ADOBE }, { HTML_UNDEF }, "other", xac_other },
    { { HTML_ADOBE }, { HTML_UNDEF }, "stereo", xac_stereo } };

struct symbol_entry < html_version, e_xmpdm_audio_sample > xmpdm_audio_sample_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "16int", xas_16int },
    { { HTML_ADOBE }, { HTML_UNDEF }, "24int", xas_24int },
    { { HTML_ADOBE }, { HTML_UNDEF }, "32int", xas_32int },
    { { HTML_ADOBE }, { HTML_UNDEF }, "32float", xas_32float },
    { { HTML_ADOBE }, { HTML_UNDEF }, "8int", xas_8int },
    { { HTML_ADOBE }, { HTML_UNDEF }, "compressed", xas_compressed },
    { { HTML_ADOBE }, { HTML_UNDEF }, "other", xas_other },
    { { HTML_ADOBE }, { HTML_UNDEF }, "packed", xas_packed } };

struct symbol_entry < html_version, e_xmpdm_camera_angle > xmpdm_camera_angle_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "birdseyeshot", xca_birdseyeshot },
    { { HTML_ADOBE }, { HTML_UNDEF }, "dutchangle", xca_dutchangle },
    { { HTML_ADOBE }, { HTML_UNDEF }, "eyelevel", xca_eyelevel },
    { { HTML_ADOBE }, { HTML_UNDEF }, "highangle", xca_highangle },
    { { HTML_ADOBE }, { HTML_UNDEF }, "lowangle", xca_lowangle },
    { { HTML_ADOBE }, { HTML_UNDEF }, "overheadshot", xca_overheadshot },
    { { HTML_ADOBE }, { HTML_UNDEF }, "overtheshoulder", xca_overtheshoulder },
    { { HTML_ADOBE }, { HTML_UNDEF }, "pov", xca_pov },
    { { HTML_ADOBE }, { HTML_UNDEF }, "reactionshot", xca_reactionshot } };

struct symbol_entry < html_version, e_xmpdm_camera_move > xmpdm_camera_move_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "aerial", xcm_aerial },
    { { HTML_ADOBE }, { HTML_UNDEF }, "boomdown", xcm_boomdown },
    { { HTML_ADOBE }, { HTML_UNDEF }, "boomup", xcm_boomup },
    { { HTML_ADOBE }, { HTML_UNDEF }, "cranedown", xcm_cranedown },
    { { HTML_ADOBE }, { HTML_UNDEF }, "craneup", xcm_craneup },
    { { HTML_ADOBE }, { HTML_UNDEF }, "dollyin", xcm_dollyin },
    { { HTML_ADOBE }, { HTML_UNDEF }, "dollyout", xcm_dollyout },
    { { HTML_ADOBE }, { HTML_UNDEF }, "panleft", xcm_panleft },
    { { HTML_ADOBE }, { HTML_UNDEF }, "panright", xcm_panright },
    { { HTML_ADOBE }, { HTML_UNDEF }, "pedestaldown", xcm_pedestaldown },
    { { HTML_ADOBE }, { HTML_UNDEF }, "pedestalup", xcm_pedestalup },
    { { HTML_ADOBE }, { HTML_UNDEF }, "tiltdown", xcm_tiltdown },
    { { HTML_ADOBE }, { HTML_UNDEF }, "tiltup", xcm_tiltup },
    { { HTML_ADOBE }, { HTML_UNDEF }, "tracking", xcm_tracking },
    { { HTML_ADOBE }, { HTML_UNDEF }, "truckleft", xcm_truckleft },
    { { HTML_ADOBE }, { HTML_UNDEF }, "truckright", xcm_truckright },
    { { HTML_ADOBE }, { HTML_UNDEF }, "zoomin", xcm_zoomin },
    { { HTML_ADOBE }, { HTML_UNDEF }, "zoomout", xcm_zoomout } };

struct symbol_entry < html_version, e_xmpdm_pulldown > xmpdm_pulldown_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "WSSWW", xp_WSSWW },
    { { HTML_ADOBE }, { HTML_UNDEF }, "SSWWW", xp_SSWWW },
    { { HTML_ADOBE }, { HTML_UNDEF }, "SWWWS", xp_SWWWS },
    { { HTML_ADOBE }, { HTML_UNDEF }, "WWWSS", xp_WWWSS },
    { { HTML_ADOBE }, { HTML_UNDEF }, "WWSSW", xp_WWSSW },
    { { HTML_ADOBE }, { HTML_UNDEF }, "WWWSW", xp_WWWSW },
    { { HTML_ADOBE }, { HTML_UNDEF }, "WWSWW", xp_WWSWW },
    { { HTML_ADOBE }, { HTML_UNDEF }, "WSWWW", xp_WSWWW },
    { { HTML_ADOBE }, { HTML_UNDEF }, "SWWWW", xp_SWWWW },
    { { HTML_ADOBE }, { HTML_UNDEF }, "WWWWS", xp_WWWWS } };

struct symbol_entry < html_version, e_xmpdm_shotsize > xmpdm_shotsize_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "cu", xss_cu },
    { { HTML_ADOBE }, { HTML_UNDEF }, "ecu", xss_ecu },
    { { HTML_ADOBE }, { HTML_UNDEF }, "ews", xss_ews },
    { { HTML_ADOBE }, { HTML_UNDEF }, "mcu", xss_mcu },
    { { HTML_ADOBE }, { HTML_UNDEF }, "ms", xss_ms },
    { { HTML_ADOBE }, { HTML_UNDEF }, "mws", xss_mws },
    { { HTML_ADOBE }, { HTML_UNDEF }, "ws", xss_ws } };

struct symbol_entry < html_version, e_xmpdm_stretchmode > xmpdm_stretchmode_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "beatsplice", xsm_beatsplice },
    { { HTML_ADOBE }, { HTML_UNDEF }, "fixedlength", xsm_fixedlength },
    { { HTML_ADOBE }, { HTML_UNDEF }, "hybrid", xsm_hybrid },
    { { HTML_ADOBE }, { HTML_UNDEF }, "resample", xsm_resample },
    { { HTML_ADOBE }, { HTML_UNDEF }, "timescale", xsm_timescale } };

struct symbol_entry < html_version, e_xmpdm_time_format > xmpdm_time_format_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "24Timecode", xtf_24timecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "23967Timecode", xtf_23967timecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "2997dropTimecode", xtf_2997droptimecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "2997nonDropTimecode", xtf_2997nondroptimecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "25Timecode", xtf_25timecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "30Timecode", xtf_30timecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "50Timecode", xtf_50timecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "5994DropTimecode", xtf_5994droptimecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "5994NonDropTimecode", xtf_5994nondroptimecode },
    { { HTML_ADOBE }, { HTML_UNDEF }, "60Timecode", xtf_60timecode } };

struct symbol_entry < html_version, e_xmpdm_time_signature > xmpdm_time_signature_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "2/4", xts_24 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "3/4", xts_34 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "4/4", xts_44 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "5/4", xts_54 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "7/4", xts_74 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "6/8", xts_68 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "9/8", xts_98 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "12/8", xts_128 },
    { { HTML_ADOBE }, { HTML_UNDEF }, "other", xts_other } };

struct symbol_entry < html_version, e_xmpdm_video_pixeldepth > xmpdm_video_pixeldepth_symbol_table [] =
{   { { HTML_ADOBE }, { HTML_UNDEF }, "16int", xvp_16int },
    { { HTML_ADOBE }, { HTML_UNDEF }, "24int", xvp_24int },
    { { HTML_ADOBE }, { HTML_UNDEF }, "32int", xvp_32int },
    { { HTML_ADOBE }, { HTML_UNDEF }, "32float", xvp_32float },
    { { HTML_ADOBE }, { HTML_UNDEF }, "8int", xvp_8int },
    { { HTML_ADOBE }, { HTML_UNDEF }, "other", xvp_other } };

#define INIT_FIXED_ENUM(XX,NN) \
    type_master < t_##XX > :: init (nits, XX##_symbol_table, NN);

#define INIT_ENUM(XX) \
    INIT_FIXED_ENUM (XX, sizeof (XX##_symbol_table) / sizeof (symbol_entry < html_version, e_##XX >)) \
    if (context.validation ().find (VALIDATION #XX) == context.validation ().cend ()) \
        context.validation ().insert (::std::pair (VALIDATION #XX, "add a valid '" #XX "'."))

void enum_init (nitpick& nits)
{   INIT_ENUM (abfmt);
    INIT_ENUM (accrual_method);
    INIT_ENUM (accrual_periodicity);
    INIT_ENUM (accrual_policy);
    INIT_ENUM (action);
    INIT_ENUM (advar);
    INIT_ENUM (align3);
    INIT_ENUM (alignment_baseline);
    INIT_ENUM (alignplus);
    INIT_ENUM (analysis);
    INIT_ENUM (anim_timing);
    INIT_ENUM (aria_current);
    INIT_ENUM (aria_popup);
    INIT_ENUM (as);
    INIT_ENUM (as_units);
    INIT_ENUM (attr_unit);
    INIT_ENUM (autocapitalise);
    INIT_ENUM (autocomplete);
    INIT_ENUM (baselineshift);
    INIT_ENUM (bcess);
    INIT_ENUM (cachekey);
    INIT_ENUM (celnrs);
    INIT_ENUM (celrs);
    INIT_ENUM (citype);
    INIT_ENUM (cntype);
    INIT_ENUM (colour_interpolation);
    INIT_ENUM (colour_rendering);
    INIT_ENUM (cookieid);
    INIT_ENUM (comp_op);
    INIT_ENUM (composite_operator);
    INIT_ENUM (command2);
    INIT_ENUM (container_condition);
    INIT_ENUM (copy);
    INIT_ENUM (cpu);
    INIT_ENUM (cr_fileproperty);
    INIT_ENUM (crossout);
    INIT_ENUM (crs_whitebalance);
    INIT_ENUM (css_aaalri);
    INIT_ENUM (css_absolute_size);
    INIT_ENUM (css_align_content);
    INIT_ENUM (css_align_items);
    INIT_ENUM (css_all_2);
    INIT_ENUM (css_anchor_side_e);
    INIT_ENUM (css_anchor_size_e);
    INIT_ENUM (css_anim_act);
    INIT_ENUM (css_appearance);
    INIT_ENUM (css_atf_ky);
    INIT_ENUM (css_azimuth_e);
    INIT_ENUM (css_background_attachment);
    INIT_ENUM (css_background_repeat);
    INIT_ENUM (css_bespoker);
    INIT_ENUM (css_blend_mode);
    INIT_ENUM (css_border_style);
    INIT_ENUM (css_border_width);
    INIT_ENUM (css_box_alignself_mess);
    INIT_ENUM (css_box_snap);
    INIT_ENUM (css_break);
    INIT_ENUM (css_break_inside);
    INIT_ENUM (css_caret_shape);
    INIT_ENUM (css_clear);
    INIT_ENUM (css_composite_mode);
    INIT_ENUM (css_contain_e);
    INIT_ENUM (css_container_feature);
    INIT_ENUM (css_container_state);
    INIT_ENUM (css_content_enum);
    INIT_ENUM (css_content_position);
    INIT_ENUM (css_continue);
    INIT_ENUM (css_control_break);
    INIT_ENUM (css_coord_box);
    INIT_ENUM (css_corner_shape_name);
    INIT_ENUM (css_counter_style);
    INIT_ENUM (css_cursor_e);
    INIT_ENUM (css_display);
    INIT_ENUM (css_display_inside);
    INIT_ENUM (css_display_internal);
    INIT_ENUM (css_elevation_e);
    INIT_ENUM (css_ellipse_pos_e);
    INIT_ENUM (css_ellipse_pos_x_2_e);
    INIT_ENUM (css_ellipse_pos_y_2_e);
    INIT_ENUM (css_env_var_predef);
    INIT_ENUM (css_etee);
    INIT_ENUM (css_float);
    INIT_ENUM (css_fn);
    INIT_ENUM (css_font_display);
    INIT_ENUM (css_font_feature);
    INIT_ENUM (css_font_format);
    INIT_ENUM (css_font_size_adjust_e);
    INIT_ENUM (css_font_tech);
    INIT_ENUM (css_font_variation);
    INIT_ENUM (css_font_weight);
    INIT_ENUM (css_generic_family);
    INIT_ENUM (css_hll);
    INIT_ENUM (css_inline_bem_1);
    INIT_ENUM (css_inline_bem_2);
    INIT_ENUM (css_justify_content);
    INIT_ENUM (css_layout_box);
    INIT_ENUM (css_line_break);
    INIT_ENUM (css_list_style_position);
    INIT_ENUM (css_list_style_type);
    INIT_ENUM (css_mask_composite);
    INIT_FIXED_ENUM (css_module, c_bad);
    INIT_ENUM (css_navigation_keyword);
    INIT_ENUM (css_overflow);
    INIT_ENUM (css_overflow_style);
    INIT_ENUM (css_pa_block);
    INIT_ENUM (css_pa_inline);
    INIT_ENUM (css_pa_left);
    INIT_ENUM (css_pa_self_block);
    INIT_ENUM (css_pa_self_inline);
    INIT_ENUM (css_pa_self);
    INIT_ENUM (css_pa_start);
    INIT_ENUM (css_pa_top);
    INIT_ENUM (css_paint_box);
    INIT_ENUM (css_pause_3_e);
    INIT_ENUM (css_pitch_e);
    INIT_ENUM (css_position);
    INIT_ENUM (css_print_status);
    INIT_ENUM (css_ray_size);
    INIT_ENUM (css_rgb_xyz);
    INIT_ENUM (css_reading_flow);
    INIT_ENUM (css_rect);
    INIT_ENUM (css_relative_size);
    INIT_ENUM (css_resize);
    INIT_ENUM (css_scroll_button);
    INIT_ENUM (css_self_position);
    INIT_ENUM (css_shape_box);
    INIT_ENUM (css_size_e);
    INIT_ENUM (css_sizing);
    INIT_ENUM (css_slider_orientation);
    INIT_ENUM (css_speak_as_e);
    INIT_ENUM (css_speech_rate_e);
    INIT_ENUM (css_ss_scroll);
    INIT_ENUM (css_ss_snapped);
    INIT_ENUM (css_ss_stuck);
    INIT_ENUM (css_ss_type_e);
    INIT_ENUM (css_statement);
    INIT_ENUM (css_system_e);
    INIT_ENUM (css_text_align);
    INIT_ENUM (css_text_align_all);
    INIT_ENUM (css_text_align_last);
    INIT_ENUM (css_text_autospace);
    INIT_ENUM (css_text_decoration);
    INIT_ENUM (css_text_justify);
    INIT_ENUM (css_text_spacing_trim);
    INIT_ENUM (css_text_transform);
    INIT_ENUM (css_textdec_line_e);
    INIT_ENUM (css_textdec_skip);
    INIT_ENUM (css_textdec_style);
    INIT_ENUM (css_textemph_shape);
    INIT_ENUM (css_text_wrap);
    INIT_ENUM (css_text_wrap_style);
    INIT_ENUM (css_touch_action);
    INIT_ENUM (css_transform_box);
    INIT_ENUM (css_trn);
    INIT_ENUM (css_try_tactic);
    INIT_ENUM (css_type);
    INIT_ENUM (css_user_select);
    INIT_ENUM (css_val_fn);
    INIT_ENUM (css_version);
    INIT_ENUM (css_vertical_align);
    INIT_ENUM (css_visual_box);
    INIT_ENUM (css_voice_balance_e);
    INIT_ENUM (css_volume_e);
    INIT_ENUM (css_whitespace);
    INIT_ENUM (css_wide);
    INIT_ENUM (css_win_shad);
    INIT_ENUM (css_word_break);
    INIT_ENUM (css_wrap_flow);
    INIT_ENUM (css_wsc);
    INIT_ENUM (css_wst);
    INIT_ENUM (cursor);
    INIT_ENUM (dcmitype);
    INIT_ENUM (decalign);
    INIT_ENUM (determiner);
    INIT_ENUM (dingbat);
    INIT_ENUM (dir);
    INIT_ENUM (directive);
    INIT_ENUM (display_align);
    INIT_ENUM (dominantbaseline);
    INIT_ENUM (enterkeyhint);
    INIT_ENUM (environment);
    INIT_ENUM (evt_action);
    INIT_ENUM (figalign);
    INIT_ENUM (filter_in);
    INIT_ENUM (fit);
    INIT_ENUM (font_enum);
    INIT_ENUM (fontname);
    INIT_ENUM (font_variant_2);
    INIT_ENUM (font_variant_caps);
    INIT_ENUM (font_variant_east_asian);
    INIT_ENUM (font_variant_ligature);
    INIT_ENUM (font_variant_numeric);
    INIT_ENUM (formaturi);
    INIT_ENUM (halign);
    INIT_ENUM (hline);
    INIT_ENUM (icalfreq);
    INIT_ENUM (icc);
    INIT_ENUM (iiu);
    INIT_ENUM (image_rendering);
    INIT_ENUM (indentalign);
    INIT_ENUM (inky);
    INIT_ENUM (inputmode);
    INIT_ENUM (inputplus);
    INIT_ENUM (inputtype);
    INIT_ENUM (inputtype3);
    INIT_ENUM (inputtype32);
    INIT_ENUM (inputtype4);
    INIT_ENUM (inputtype5);
    INIT_ENUM (jtoken);
    INIT_ENUM (keycode);
    INIT_ENUM (kind);
    INIT_ENUM (length_absolute);
    INIT_ENUM (length_relative);
    INIT_ENUM (linebreak);
    INIT_ENUM (linkparam);
    INIT_ENUM (listtype);
    INIT_ENUM (locale);
    INIT_ENUM (longdivstyle);
    INIT_ENUM (lrnialign);
    INIT_ENUM (mah);
    INIT_ENUM (mathalign);
    INIT_ENUM (math_constant);
    INIT_ENUM (mathlocation);
    INIT_ENUM (mathnotation);
    INIT_ENUM (mathoverflow);
    INIT_ENUM (mathvariant);
    INIT_ENUM (math_version);
    INIT_ENUM (matrixtype);
    INIT_ENUM (method);
    INIT_ENUM (mf_identifier);
    INIT_ENUM (mf_itemtype);
    INIT_ENUM (mf_listing_action);
    INIT_ENUM (mf_method);
    INIT_ENUM (mf_relationship);
    INIT_ENUM (mf_reviewtype);
    INIT_ENUM (mf_tel);
    INIT_ENUM (month_english_long);
    INIT_ENUM (month_english_short);
    INIT_ENUM (mrss_medium);
    INIT_ENUM (mrss_role);
    INIT_ENUM (musickey);
    INIT_ENUM (myersbriggs);
    INIT_ENUM (namedspace);
    INIT_ENUM (namespace);
    INIT_ENUM (nit_macro);
    INIT_ENUM (nit_section);
    INIT_ENUM (ogtype);
    INIT_ENUM (output_template);
    INIT_ENUM (page_orientation);
    INIT_ENUM (paintkeyword);
    INIT_ENUM (pam_ccv);
    INIT_ENUM (pcmm_status);
    INIT_ENUM (plusstyle);
    INIT_ENUM (pointer_events);
    INIT_ENUM (pri_img_colour);
    INIT_ENUM (pri_img_technique);
    INIT_ENUM (pri_img_viewpoint);
    INIT_ENUM (print);
    INIT_ENUM (prism_ad_pos);
    INIT_ENUM (prism_ad_type);
    INIT_ENUM (prism_ag_type);
    INIT_ENUM (prism_audience_sector);
    INIT_ENUM (prism_ccv);
    INIT_ENUM (prism_class);
    INIT_ENUM (prism_contenttype);
    INIT_ENUM (prism_cvp);
    INIT_ENUM (prism_genre);
    INIT_ENUM (prism_icv);
    INIT_ENUM (prism_pasv);
    INIT_ENUM (prism_pcv);
    INIT_ENUM (prism_pfv);
    INIT_ENUM (prism_ptv);
    INIT_ENUM (prism_rcv);
    INIT_ENUM (prism_role);
    INIT_ENUM (prs_action);
    INIT_ENUM (quote_style);
    INIT_ENUM (recipe_content);
    INIT_ENUM (recipe_course);
    INIT_ENUM (recipe_cuisine);
    INIT_ENUM (recipe_dietary);
    INIT_ENUM (recipe_dish);
    INIT_ENUM (recipe_exclusion);
    INIT_ENUM (recipe_kit);
    INIT_ENUM (recipe_meal);
    INIT_ENUM (recipe_method);
    INIT_ENUM (recipe_source);
    INIT_ENUM (recipe_special);
    INIT_ENUM (recipe_time);
    INIT_ENUM (referrer);
    INIT_ENUM (regalign);
    INIT_ENUM (rendering_in_tents);
    INIT_FIXED_ENUM (report, rcb_max);
    INIT_ENUM (rfc822_zone);
    INIT_ENUM (robotic);
    INIT_ENUM (rsl_disclaimer);
    INIT_ENUM (rsl_payment);
    INIT_ENUM (rsl_usage);
    INIT_ENUM (rsl_user);
    INIT_ENUM (rss_version);
    INIT_ENUM (rsl_warranty);
    INIT_ENUM (rules);
    INIT_ENUM (sandbox);
    INIT_ENUM (scei);
    INIT_ENUM (security);
    INIT_ENUM (severity);
    INIT_ENUM (shadow);
    INIT_ENUM (shape_cmd);
    INIT_ENUM (shape7);
    INIT_ENUM (shape_rendering);
    INIT_ENUM (smei);
    INIT_ENUM (smil_version);
    INIT_ENUM (smilclipmetric);
    INIT_ENUM (smilevent);
    INIT_ENUM (smilfill);
    INIT_ENUM (speculationrules);
    INIT_ENUM (ssi);
    INIT_ENUM (ssi_comparison);
    INIT_ENUM (ssi_config);
    INIT_ENUM (ssi_encoding);
    INIT_ENUM (ssi_env);
    INIT_ENUM (step_position);
    INIT_ENUM (stress);
    INIT_ENUM (supports);
    INIT_ENUM (svg_align);
    INIT_ENUM (svg_begin_event);
    INIT_ENUM (svg_display);
    INIT_ENUM (svg_fontstretch);
    INIT_ENUM (svg_fontstretch_ff);
    INIT_ENUM (svg_fontstyle);
    INIT_ENUM (svg_fontweight);
    INIT_ENUM (svg_fontweight_ff);
    INIT_ENUM (svg_mode);
    INIT_ENUM (svg_overflow);
    INIT_ENUM (svg_rendering_intent);
    INIT_ENUM (svg_type);
    INIT_ENUM (svg_version);
    INIT_ENUM (svg_version_grand);
    INIT_ENUM (tableframe);
    INIT_ENUM (tblri);
    INIT_ENUM (text_decoration);
    INIT_ENUM (text_rendering);
    INIT_ENUM (timeaction);
    INIT_ENUM (tld);
    INIT_ENUM (transform_anim);
    INIT_ENUM (transformbehaviour);
    INIT_ENUM (transform_fn);
    INIT_ENUM (transition_subtype);
    INIT_ENUM (transition_type);
    INIT_ENUM (turbulence_type);
    INIT_ENUM (unicode_bidi);
    INIT_ENUM (unit);
    INIT_ENUM (unit_abs_len);
    INIT_ENUM (unit_angle);
    INIT_ENUM (unit_freq);
    INIT_ENUM (unit_rel_len);
    INIT_ENUM (unit_res);
    INIT_ENUM (unit_time);
    INIT_ENUM (url_temp_exp);
    INIT_ENUM (vctelecomms);
    INIT_ENUM (vector_effect_2);
    INIT_ENUM (vertical_align_enum);
    INIT_ENUM (vgender);
    INIT_ENUM (vline);
    INIT_ENUM (vrel);
    INIT_ENUM (vtt_token);
    INIT_ENUM (weekday_english_long);
    INIT_ENUM (weekday_english_short);
    INIT_ENUM (whitespace);
    INIT_ENUM (writingmode);
    INIT_ENUM (xlinktype);
    INIT_ENUM (xlshow);
    INIT_ENUM (xmlns);
    INIT_ENUM (xmpdm_audio_channel);
    INIT_ENUM (xmpdm_audio_sample);
    INIT_ENUM (xmpdm_camera_angle);
    INIT_ENUM (xmpdm_camera_move);
    INIT_ENUM (xmpdm_pulldown);
    INIT_ENUM (xmpdm_shotsize);
    INIT_ENUM (xmpdm_stretchmode);
    INIT_ENUM (xmpdm_time_format);
    INIT_ENUM (xmpdm_time_signature);
    INIT_ENUM (xmpdm_video_pixeldepth); }

#undef INIT_ENUM
#undef INIT_FIXED_ENUM

#define RETURN_SIZE(XX) \
    case t_##XX : return sizeof (XX##_symbol_table) / sizeof (symbol_entry < html_version, e_##XX >);

::std::size_t enum_base_count (const e_type t)
{   extern ::std::size_t charset_count ();
    extern ::std::size_t class_count ();
    extern ::std::size_t css_colour_count ();
    extern ::std::size_t country_count ();
    extern ::std::size_t currency_count ();
    extern ::std::size_t dingbat_count ();
    extern ::std::size_t fixedcolour_count ();
    extern ::std::size_t format_count ();
    extern ::std::size_t css_property_count ();
    extern ::std::size_t httpequiv_count ();
    extern ::std::size_t lang_count ();
    extern ::std::size_t media_count ();
    extern ::std::size_t metaname_count ();
    extern ::std::size_t mime_count ();
    extern ::std::size_t rel_count ();
    extern ::std::size_t sgml_count ();
    extern ::std::size_t svg_feature_count ();

    switch (t)
    {   case t_charset : return charset_count ();
        case t_class : return class_count ();
        case t_css_colour : return css_colour_count ();
        case t_fixedcolour : return fixedcolour_count ();
        case t_country : return country_count ();
        case t_currency : return currency_count ();
        case t_format : return format_count ();
        case t_css_property : return css_property_count ();
        case t_httpequiv : return httpequiv_count ();
        case t_lang : return lang_count ();
        case t_rel : return rel_count ();
        case t_media : return media_count ();
        case t_metaname : return metaname_count ();
        case t_mime : return mime_count ();
        case t_sgml : return sgml_count (); 
        case t_svg_feature : return svg_feature_count ();
        RETURN_SIZE (abfmt);
        RETURN_SIZE (accrual_method);
        RETURN_SIZE (accrual_periodicity);
        RETURN_SIZE (accrual_policy);
        RETURN_SIZE (action);
        RETURN_SIZE (advar);
        RETURN_SIZE (align3);
        RETURN_SIZE (alignment_baseline);
        RETURN_SIZE (alignplus);
        RETURN_SIZE (analysis);
        RETURN_SIZE (anim_timing);
        RETURN_SIZE (aria_current);
        RETURN_SIZE (aria_popup);
        RETURN_SIZE (as);
        RETURN_SIZE (as_units);
        RETURN_SIZE (attr_unit);
        RETURN_SIZE (autocapitalise);
        RETURN_SIZE (autocomplete);
        RETURN_SIZE (baselineshift);
        RETURN_SIZE (bcess);
        RETURN_SIZE (cachekey);
        RETURN_SIZE (celnrs);
        RETURN_SIZE (celrs);
        RETURN_SIZE (citype);
        RETURN_SIZE (cntype);
        RETURN_SIZE (colour_interpolation);
        RETURN_SIZE (colour_rendering);
        RETURN_SIZE (cookieid);
        RETURN_SIZE (comp_op);
        RETURN_SIZE (composite_operator);
        RETURN_SIZE (command2);
        RETURN_SIZE (container_condition);
        RETURN_SIZE (copy);
        RETURN_SIZE (cpu);
        RETURN_SIZE (cr_fileproperty);
        RETURN_SIZE (crossout);
        RETURN_SIZE (crs_whitebalance);
        RETURN_SIZE (css_aaalri);
        RETURN_SIZE (css_absolute_size);
        RETURN_SIZE (css_align_content);
        RETURN_SIZE (css_align_items);
        RETURN_SIZE (css_all_2);
        RETURN_SIZE (css_anchor_side_e);
        RETURN_SIZE (css_anchor_size_e);
        RETURN_SIZE (css_anim_act);
        RETURN_SIZE (css_appearance);
        RETURN_SIZE (css_atf_ky);
        RETURN_SIZE (css_azimuth_e);
        RETURN_SIZE (css_background_attachment);
        RETURN_SIZE (css_background_repeat);
        RETURN_SIZE (css_bespoker);
        RETURN_SIZE (css_blend_mode);
        RETURN_SIZE (css_border_style);
        RETURN_SIZE (css_border_width);
        RETURN_SIZE (css_box_alignself_mess);
        RETURN_SIZE (css_box_snap);
        RETURN_SIZE (css_break);
        RETURN_SIZE (css_break_inside);
        RETURN_SIZE (css_caret_shape);
        RETURN_SIZE (css_clear);
        RETURN_SIZE (css_composite_mode);
        RETURN_SIZE (css_contain_e);
        RETURN_SIZE (css_container_feature);
        RETURN_SIZE (css_container_state);
        RETURN_SIZE (css_content_enum);
        RETURN_SIZE (css_content_position);
        RETURN_SIZE (css_continue);
        RETURN_SIZE (css_control_break);
        RETURN_SIZE (css_coord_box);
        RETURN_SIZE (css_corner_shape_name);
        RETURN_SIZE (css_counter_style);
        RETURN_SIZE (css_cursor_e);
        RETURN_SIZE (css_display);
        RETURN_SIZE (css_display_inside);
        RETURN_SIZE (css_display_internal);
        RETURN_SIZE (css_elevation_e);
        RETURN_SIZE (css_ellipse_pos_e);
        RETURN_SIZE (css_ellipse_pos_x_2_e);
        RETURN_SIZE (css_ellipse_pos_y_2_e);
        RETURN_SIZE (css_env_var_predef);
        RETURN_SIZE (css_etee);
        RETURN_SIZE (css_float);
        RETURN_SIZE (css_fn);
        RETURN_SIZE (css_font_display);
        RETURN_SIZE (css_font_feature);
        RETURN_SIZE (css_font_format);
        RETURN_SIZE (css_font_size_adjust_e);
        RETURN_SIZE (css_font_tech);
        RETURN_SIZE (css_font_variation);
        RETURN_SIZE (css_font_weight);
        RETURN_SIZE (css_generic_family);
        RETURN_SIZE (css_hll);
        RETURN_SIZE (css_inline_bem_1);
        RETURN_SIZE (css_inline_bem_2);
        RETURN_SIZE (css_justify_content);
        RETURN_SIZE (css_layout_box);
        RETURN_SIZE (css_line_break);
        RETURN_SIZE (css_list_style_position);
        RETURN_SIZE (css_list_style_type);
        RETURN_SIZE (css_mask_composite);
        case t_css_module : return c_bad;
        RETURN_SIZE (css_navigation_keyword);
        RETURN_SIZE (css_overflow);
        RETURN_SIZE (css_overflow_style);
        RETURN_SIZE (css_pa_block);
        RETURN_SIZE (css_pa_inline);
        RETURN_SIZE (css_pa_left);
        RETURN_SIZE (css_pa_self_block);
        RETURN_SIZE (css_pa_self_inline);
        RETURN_SIZE (css_pa_self);
        RETURN_SIZE (css_pa_start);
        RETURN_SIZE (css_pa_top);
        RETURN_SIZE (css_paint_box);
        RETURN_SIZE (css_pause_3_e);
        RETURN_SIZE (css_pitch_e);
        RETURN_SIZE (css_position);
        RETURN_SIZE (css_print_status);
        RETURN_SIZE (css_ray_size);
        RETURN_SIZE (css_rgb_xyz);
        RETURN_SIZE (css_reading_flow);
        RETURN_SIZE (css_rect);
        RETURN_SIZE (css_relative_size);
        RETURN_SIZE (css_resize);
        RETURN_SIZE (css_scroll_button);
        RETURN_SIZE (css_shape_box);
        RETURN_SIZE (css_size_e);
        RETURN_SIZE (css_sizing);
        RETURN_SIZE (css_ss_scroll);
        RETURN_SIZE (css_ss_snapped);
        RETURN_SIZE (css_ss_stuck);
        RETURN_SIZE (css_self_position);
        RETURN_SIZE (css_speak_as_e);
        RETURN_SIZE (css_ss_type_e);
        RETURN_SIZE (css_statement);
        RETURN_SIZE (css_speech_rate_e);
        RETURN_SIZE (css_system_e);
        RETURN_SIZE (css_text_align);
        RETURN_SIZE (css_text_align_all);
        RETURN_SIZE (css_text_align_last);
        RETURN_SIZE (css_text_autospace);
        RETURN_SIZE (css_text_decoration);
        RETURN_SIZE (css_text_justify);
        RETURN_SIZE (css_text_spacing_trim);
        RETURN_SIZE (css_text_transform);
        RETURN_SIZE (css_textdec_line_e);
        RETURN_SIZE (css_textdec_skip);
        RETURN_SIZE (css_textdec_style);
        RETURN_SIZE (css_textemph_shape);
        RETURN_SIZE (css_text_wrap);
        RETURN_SIZE (css_text_wrap_style);
        RETURN_SIZE (css_touch_action);
        RETURN_SIZE (css_transform_box);
        RETURN_SIZE (css_trn);
        RETURN_SIZE (css_try_tactic);
        RETURN_SIZE (css_type);
        RETURN_SIZE (css_user_select);
        RETURN_SIZE (css_val_fn);
        RETURN_SIZE (css_version);
        RETURN_SIZE (css_vertical_align);
        RETURN_SIZE (css_visual_box);
        RETURN_SIZE (css_voice_balance_e);
        RETURN_SIZE (css_volume_e);
        RETURN_SIZE (css_whitespace);
        RETURN_SIZE (css_wide);
        RETURN_SIZE (css_win_shad);
        RETURN_SIZE (css_word_break);
        RETURN_SIZE (css_wrap_flow);
        RETURN_SIZE (css_wsc);
        RETURN_SIZE (css_wst);
        RETURN_SIZE (cursor);
        RETURN_SIZE (dcmitype);
        RETURN_SIZE (decalign);
        RETURN_SIZE (determiner);
        RETURN_SIZE (dingbat);
        RETURN_SIZE (dir);
        RETURN_SIZE (directive);
        RETURN_SIZE (display_align);
        RETURN_SIZE (dominantbaseline);
        RETURN_SIZE (enterkeyhint);
        RETURN_SIZE (environment);
        RETURN_SIZE (evt_action);
        RETURN_SIZE (figalign);
        RETURN_SIZE (filter_in);
        RETURN_SIZE (fit);
        RETURN_SIZE (font_enum);
        RETURN_SIZE (fontname);
        RETURN_SIZE (font_variant_2);
        RETURN_SIZE (font_variant_caps);
        RETURN_SIZE (font_variant_east_asian);
        RETURN_SIZE (font_variant_ligature);
        RETURN_SIZE (font_variant_numeric);
        RETURN_SIZE (formaturi);
        RETURN_SIZE (halign);
        RETURN_SIZE (hline);
        RETURN_SIZE (icalfreq);
        RETURN_SIZE (icc);
        RETURN_SIZE (iiu);
        RETURN_SIZE (image_rendering);
        RETURN_SIZE (indentalign);
        RETURN_SIZE (inky);
        RETURN_SIZE (inputmode);
        RETURN_SIZE (inputplus);
        RETURN_SIZE (inputtype);
        RETURN_SIZE (inputtype3);
        RETURN_SIZE (inputtype32);
        RETURN_SIZE (inputtype4);
        RETURN_SIZE (inputtype5);
        RETURN_SIZE (jtoken);
        RETURN_SIZE (keycode);
        RETURN_SIZE (kind);
        RETURN_SIZE (length_absolute);
        RETURN_SIZE (length_relative);
        RETURN_SIZE (linebreak);
        RETURN_SIZE (linkparam);
        RETURN_SIZE (listtype);
        RETURN_SIZE (locale);
        RETURN_SIZE (longdivstyle);
        RETURN_SIZE (lrnialign);
        RETURN_SIZE (mah);
        RETURN_SIZE (mathalign);
        RETURN_SIZE (math_constant);
        RETURN_SIZE (mathlocation);
        RETURN_SIZE (mathnotation);
        RETURN_SIZE (mathoverflow);
        RETURN_SIZE (mathvariant);
        RETURN_SIZE (math_version);
        RETURN_SIZE (matrixtype);
        RETURN_SIZE (method);
        RETURN_SIZE (mf_identifier);
        RETURN_SIZE (mf_itemtype);
        RETURN_SIZE (mf_listing_action);
        RETURN_SIZE (mf_method);
        RETURN_SIZE (mf_relationship);
        RETURN_SIZE (mf_reviewtype);
        RETURN_SIZE (mf_tel);
        RETURN_SIZE (month_english_long);
        RETURN_SIZE (month_english_short);
        RETURN_SIZE (mrss_medium);
        RETURN_SIZE (mrss_role);
        RETURN_SIZE (musickey);
        RETURN_SIZE (myersbriggs);
        RETURN_SIZE (namedspace);
        RETURN_SIZE (namespace);
        RETURN_SIZE (nit_macro);
        RETURN_SIZE (nit_section);
        RETURN_SIZE (ogtype);
        RETURN_SIZE (output_template);
        RETURN_SIZE (page_orientation);
        RETURN_SIZE (paintkeyword);
        RETURN_SIZE (pam_ccv);
        RETURN_SIZE (pcmm_status);
        RETURN_SIZE (plusstyle);
        RETURN_SIZE (pointer_events);
        RETURN_SIZE (pri_img_colour);
        RETURN_SIZE (pri_img_technique);
        RETURN_SIZE (pri_img_viewpoint);
        RETURN_SIZE (print);
        RETURN_SIZE (prism_ad_pos);
        RETURN_SIZE (prism_ad_type);
        RETURN_SIZE (prism_ag_type);
        RETURN_SIZE (prism_audience_sector);
        RETURN_SIZE (prism_ccv);
        RETURN_SIZE (prism_class);
        RETURN_SIZE (prism_contenttype);
        RETURN_SIZE (prism_cvp);
        RETURN_SIZE (prism_genre);
        RETURN_SIZE (prism_icv);
        RETURN_SIZE (prism_pasv);
        RETURN_SIZE (prism_pcv);
        RETURN_SIZE (prism_pfv);
        RETURN_SIZE (prism_ptv);
        RETURN_SIZE (prism_rcv);
        RETURN_SIZE (prism_role);
        RETURN_SIZE (prs_action);
        RETURN_SIZE (quote_style);
        RETURN_SIZE (recipe_content);
        RETURN_SIZE (recipe_course);
        RETURN_SIZE (recipe_cuisine);
        RETURN_SIZE (recipe_dietary);
        RETURN_SIZE (recipe_dish);
        RETURN_SIZE (recipe_exclusion);
        RETURN_SIZE (recipe_kit);
        RETURN_SIZE (recipe_meal);
        RETURN_SIZE (recipe_method);
        RETURN_SIZE (recipe_source);
        RETURN_SIZE (recipe_special);
        RETURN_SIZE (recipe_time);
        RETURN_SIZE (referrer);
        RETURN_SIZE (regalign);
        RETURN_SIZE (rendering_in_tents);
        RETURN_SIZE (rfc822_zone);
        case t_report : return rcb_max;
        RETURN_SIZE (robotic);
        RETURN_SIZE (rsl_disclaimer);
        RETURN_SIZE (rsl_payment);
        RETURN_SIZE (rsl_usage);
        RETURN_SIZE (rsl_user);
        RETURN_SIZE (rss_version);
        RETURN_SIZE (rsl_warranty);
        RETURN_SIZE (rules);
        RETURN_SIZE (sandbox);
        RETURN_SIZE (scei);
        RETURN_SIZE (security);
        RETURN_SIZE (severity);
        RETURN_SIZE (shadow);
        RETURN_SIZE (shape_cmd);
        RETURN_SIZE (shape7);
        RETURN_SIZE (shape_rendering);
        RETURN_SIZE (smei);
        RETURN_SIZE (smil_version);
        RETURN_SIZE (smilclipmetric);
        RETURN_SIZE (smilevent);
        RETURN_SIZE (smilfill);
        RETURN_SIZE (speculationrules);
        RETURN_SIZE (ssi);
        RETURN_SIZE (ssi_comparison);
        RETURN_SIZE (ssi_config);
        RETURN_SIZE (ssi_encoding);
        RETURN_SIZE (ssi_env);
        RETURN_SIZE (step_position);
        RETURN_SIZE (stress);
        RETURN_SIZE (supports);
        RETURN_SIZE (svg_align);
        RETURN_SIZE (svg_begin_event);
        RETURN_SIZE (svg_display);
        RETURN_SIZE (svg_fontstretch);
        RETURN_SIZE (svg_fontstretch_ff);
        RETURN_SIZE (svg_fontstyle);
        RETURN_SIZE (svg_fontweight);
        RETURN_SIZE (svg_fontweight_ff);
        RETURN_SIZE (svg_mode);
        RETURN_SIZE (svg_overflow);
        RETURN_SIZE (svg_rendering_intent);
        RETURN_SIZE (svg_type);
        RETURN_SIZE (svg_version);
        RETURN_SIZE (svg_version_grand);
        RETURN_SIZE (tableframe);
        RETURN_SIZE (tblri);
        RETURN_SIZE (text_decoration);
        RETURN_SIZE (text_rendering);
        RETURN_SIZE (timeaction);
        RETURN_SIZE (tld);
        RETURN_SIZE (transform_anim);
        RETURN_SIZE (transformbehaviour);
        RETURN_SIZE (transform_fn);
        RETURN_SIZE (transition_subtype);
        RETURN_SIZE (transition_type);
        RETURN_SIZE (turbulence_type);
        RETURN_SIZE (unicode_bidi);
        RETURN_SIZE (unit);
        RETURN_SIZE (unit_abs_len);
        RETURN_SIZE (unit_angle);
        RETURN_SIZE (unit_freq);
        RETURN_SIZE (unit_rel_len);
        RETURN_SIZE (unit_res);
        RETURN_SIZE (unit_time);
        RETURN_SIZE (url_temp_exp);
        RETURN_SIZE (vctelecomms);
        RETURN_SIZE (vector_effect_2);
        RETURN_SIZE (vertical_align_enum);
        RETURN_SIZE (vgender);
        RETURN_SIZE (vline);
        RETURN_SIZE (vrel);
        RETURN_SIZE (vtt_token);
        RETURN_SIZE (weekday_english_long);
        RETURN_SIZE (weekday_english_short);
        RETURN_SIZE (whitespace);
        RETURN_SIZE (writingmode);
        RETURN_SIZE (xlinktype);
        RETURN_SIZE (xlshow);
        RETURN_SIZE (xmlns);
        RETURN_SIZE (xmpdm_audio_channel);
        RETURN_SIZE (xmpdm_audio_sample);
        RETURN_SIZE (xmpdm_camera_angle);
        RETURN_SIZE (xmpdm_camera_move);
        RETURN_SIZE (xmpdm_pulldown);
        RETURN_SIZE (xmpdm_shotsize);
        RETURN_SIZE (xmpdm_stretchmode);
        RETURN_SIZE (xmpdm_time_format);
        RETURN_SIZE (xmpdm_time_signature);
        RETURN_SIZE (xmpdm_video_pixeldepth);
        default: break; }
    GRACEFUL_CRASH (__FILE__, __LINE__); }

#undef RETURN_SIZE
