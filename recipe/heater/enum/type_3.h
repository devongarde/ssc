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
#include "base/type_case.h"
#include "spell/spell.h"

template < e_type TYPE, typename base_type, class SZ0, class SZ1, class SZ2, bool CASE = false, bool EMPTY = false > class three_value : public type_base < base_type, TYPE >, public is_that < EMPTY >
{   base_type value_ = static_cast < base_type > (0);
    static ::std::string a_, b_, c_;
    static void init ();
public:
    typedef true_type has_int_type;
    using type_base < base_type, TYPE > :: type_base;
    static e_animation_type animation_type () noexcept
    {   return at_other; }
    static CONSTEXPR ::std::size_t value_count () noexcept { return 3; }
    ::std::string get_string () const;
     ::std::string name () const { return get_string (); }
    static ::std::string name (const base_type e)
    {   switch (e)
        {   case 0 : return SZ0::sz ();
            case 1 : return SZ1::sz ();
            case 2 : return SZ2::sz ();
            default : break; }
        GRACEFUL_CRASH (__FILE__, __LINE__);
        UNREACHABLE (return ::std::string ()); }
   void shadow (::std::stringstream& ss, const html_version& , element* )
    {   ss << '=' << get_string (); }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s);
    void swap (three_value& t) noexcept
    {   ::std::swap (value_, t.value_);
        type_base < base_type, TYPE >::swap (t); }
    static base_type default_value ()
    {   return static_cast <base_type> (0); }
    base_type get () const noexcept
    {   return value_; }
    int get_int () const noexcept
    {   return static_cast < int > (value_); }
    bool has_value (const base_type& b) const
    {   return type_base < base_type, TYPE > :: good () && (value_ == b); }
    ::std::size_t type () const noexcept
    {   return static_cast < ::std::size_t > (get ()); } };

template < e_type TYPE, typename base_type, class SZ0, class SZ1, class SZ2, bool CASE, bool EMPTY >
    void three_value < TYPE, base_type, SZ0, SZ1, SZ2, CASE, EMPTY > :: init ()
{   if (a_.empty ())
    {   eleanor f (lox_eleanor);
        a_ = ::boost::to_lower_copy (::std::string (SZ0::sz ()));
        b_ = ::boost::to_lower_copy (::std::string (SZ1::sz ()));
        c_ = ::boost::to_lower_copy (::std::string (SZ2::sz ()));
        PRESUME (! a_.empty (), __FILE__, __LINE__);
        PRESUME (! b_.empty (), __FILE__, __LINE__);
        PRESUME (! c_.empty (), __FILE__, __LINE__); } }

template < e_type TYPE, typename base_type, class SZ0, class SZ1, class SZ2, bool CASE, bool EMPTY >
    void three_value < TYPE, base_type, SZ0, SZ1, SZ2, CASE, EMPTY > :: set_value (nitpick& nits, const html_version& v, const ::std::string& s)
{   ::std::string pret (trim_the_lot_off (s));
    ::std::string t (case_must_match < CASE >::lower (pret));
    type_base < base_type, TYPE > :: status (s_good);
    if (is_that < EMPTY > :: beside_the_point (t)) return;
    init ();
    if (t == a_) value_ = static_cast <base_type> (0);
    else if (t == b_) value_ = static_cast <base_type> (1);
    else if (t == c_) value_ = static_cast <base_type> (2);
    else
    {   if (t.empty ()) nits.pick (nit_empty, es_error, ec_type, "attribute cannot have an empty value (", type_name (TYPE), ")");
        else if (! check_identifier_spelling (nits, v, t))
            nits.pick (nit_unrecognised_value, es_error, ec_type, quote (pret), " is invalid; it can be ", quote (SZ0::sz ()), ", ", quote (SZ1::sz ()), ", or ", quote (SZ2::sz ()));
        type_base < base_type, TYPE > :: status (s_invalid);
        return; }
    case_must_match < CASE > :: validate (nits, v, get_string (), pret); }

template < e_type TYPE, typename base_type, class SZ0, class SZ1, class SZ2, bool CASE, bool EMPTY >
    ::std::string three_value < TYPE, base_type, SZ0, SZ1, SZ2, CASE, EMPTY > :: get_string () const
{   if (! type_base < base_type, TYPE > :: unknown ())
    {   init ();
        switch (static_cast <int> (value_))
        {   case 0 : return SZ0::sz ();
            case 1 : return SZ1::sz ();
            case 2 : return SZ2::sz ();
            default : break; } }
    return ::std::string (); }

template < e_type TYPE, typename base_type, class SZ0, class SZ1, class SZ2, bool CASE, bool EMPTY >
    ::std::string three_value < TYPE, base_type, SZ0, SZ1, SZ2, CASE, EMPTY > :: a_;
template < e_type TYPE, typename base_type, class SZ0, class SZ1, class SZ2, bool CASE, bool EMPTY >
    ::std::string three_value < TYPE, base_type, SZ0, SZ1, SZ2, CASE, EMPTY > :: b_;
template < e_type TYPE, typename base_type, class SZ0, class SZ1, class SZ2, bool CASE, bool EMPTY >
    ::std::string three_value < TYPE, base_type, SZ0, SZ1, SZ2, CASE, EMPTY > :: c_;
    
template < > struct type_master < t_abn > : three_value < t_abn, e_abn, sz_after, sz_before, sz_none >
{ using three_value < t_abn, e_abn, sz_after, sz_before, sz_none > :: three_value; };

template < > struct type_master < t_acm > : three_value < t_acm, e_acm, sz_arcs, sz_crop, sz_miter >
{ using three_value < t_acm, e_acm, sz_arcs, sz_crop, sz_miter > :: three_value; };

template < > struct type_master < t_acn > : three_value < t_acn, e_acn, sz_auto, sz_contain, sz_none >
{ using three_value < t_acn, e_acn, sz_auto, sz_contain, sz_none > :: three_value; };

template < > struct type_master < t_all_auto_none > : three_value < t_all_auto_none, e_all_auto_none, sz_all, sz_auto, sz_none >
{ using three_value < t_all_auto_none, e_all_auto_none, sz_all, sz_auto, sz_none > :: three_value; };

template < > struct type_master < t_alp > : three_value < t_alp, e_alp, sz_auto, sz_landscape, sz_portrait >
{ using three_value < t_alp, e_alp, sz_auto, sz_landscape, sz_portrait > :: three_value; };

template < > struct type_master < t_always_auto_never > : three_value < t_always_auto_never, e_always_auto_never, sz_always, sz_auto, sz_never >
{ using three_value < t_always_auto_never, e_always_auto_never, sz_always, sz_auto, sz_never > :: three_value; };

template < > struct type_master < t_anw > : three_value < t_anw, e_anw, sz_auto, sz_nowrap, sz_wrap >
{ using three_value < t_anw, e_anw, sz_auto, sz_nowrap, sz_wrap > :: three_value; };

template < > struct type_master < t_anywhere_break_normal > : three_value < t_anywhere_break_normal, e_anywhere_break_normal, sz_anywhere, sz_break_word, sz_normal >
{ using three_value < t_anywhere_break_normal, e_anywhere_break_normal, sz_anywhere, sz_break_word, sz_normal > :: three_value; };

template < > struct type_master < t_aria_live > : three_value < t_aria_live, e_aria_live, sz_assertive, sz_off, sz_polite >
{ using three_value < t_aria_live, e_aria_live, sz_assertive, sz_off, sz_polite > :: three_value; };

template < > struct type_master < t_ass > : three_value < t_ass, e_ass, sz_alternate, sz_slide, sz_scroll >
{ using three_value < t_ass, e_ass, sz_alternate, sz_slide, sz_scroll > :: three_value; };

template < > struct type_master < t_atom_type > : three_value < t_atom_type, e_atom_type, sz_html, sz_text, sz_xhtml >
{ using three_value < t_atom_type, e_atom_type, sz_html, sz_text, sz_xhtml > :: three_value; };

template < > struct type_master < t_attributetype > : three_value < t_attributetype, e_attributetype, sz_auto, sz_CSS, sz_XML >
{ using three_value < t_attributetype, e_attributetype, sz_auto, sz_CSS, sz_XML > :: three_value; };

template < > struct type_master < t_auto_contain_cover > : three_value < t_auto_contain_cover, e_auto_contain_cover, sz_auto, sz_contain, sz_cover >
{ using three_value < t_auto_contain_cover, e_auto_contain_cover, sz_auto, sz_contain, sz_cover > :: three_value; };

template < > struct type_master < t_auto_first_last > : three_value < t_auto_first_last, e_auto_first_last, sz_auto, sz_first, sz_last >
{ using three_value < t_auto_first_last, e_auto_first_last, sz_auto, sz_first, sz_last > :: three_value; };

template < > struct type_master < t_auto_focus_scroll > : three_value < t_auto_focus_scroll, e_auto_focus_scroll, sz_auto, sz_focus, sz_scroll  >
{ using three_value < t_auto_focus_scroll, e_auto_focus_scroll, sz_auto, sz_focus, sz_scroll > :: three_value; };

template < > struct type_master < t_auto_hidden_visible > : three_value < t_auto_hidden_visible, e_auto_hidden_visible, sz_auto, sz_hidden, sz_visible >
{   static e_animation_type animation_type () noexcept { return at_paint; }
    using three_value < t_auto_hidden_visible, e_auto_hidden_visible, sz_auto, sz_hidden, sz_visible > :: three_value; };

template < > struct type_master < t_auto_manual_none > : three_value < t_auto_manual_none, e_auto_manual_none, sz_auto, sz_manual, sz_none >
{ using three_value < t_auto_manual_none, e_auto_manual_none, sz_auto, sz_manual, sz_none > :: three_value; };

template < > struct type_master < t_auto_merge_separate > : three_value < t_auto_merge_separate, e_auto_merge_separate, sz_auto, sz_merge, sz_separate >
{ using three_value < t_auto_merge_separate, e_auto_merge_separate, sz_auto, sz_merge, sz_separate > :: three_value; };

template < > struct type_master < t_auto_none_oblique > : three_value < t_auto_none_oblique, e_auto_none_oblique, sz_auto, sz_none, sz_oblique_only >
{ using three_value < t_auto_none_oblique, e_auto_none_oblique, sz_auto, sz_none, sz_oblique_only > :: three_value; };

template < > struct type_master < t_auto_none_thin > : three_value < t_auto_none_thin, e_auto_none_thin, sz_auto, sz_none, sz_thin >
{ using three_value < t_auto_none_thin, e_auto_none_thin, sz_auto, sz_none, sz_thin > :: three_value; };

template < > struct type_master < t_baseline_contain_none > : three_value < t_baseline_contain_none, e_baseline_contain_none, sz_baseline, sz_contain, sz_none >
{ using three_value < t_baseline_contain_none, e_baseline_contain_none, sz_baseline, sz_contain, sz_none > :: three_value; };

template < > struct type_master < t_bcs > : three_value < t_bcs, e_bcs, sz_bounding_box, sz_clone, sz_slice >
{ using three_value < t_bcs, e_bcs, sz_bounding_box, sz_clone, sz_slice > :: three_value; };

template < > struct type_master < t_bdn > : three_value < t_bdn, e_bdn, sz_balance, sz_dense, sz_normal >
{ using three_value < t_bdn, e_bdn, sz_balance, sz_dense, sz_normal > :: three_value; };

template < > struct type_master < t_behaviour > : three_value < t_behaviour, e_behaviour, sz_alternate, sz_scroll, sz_slide >
{ using three_value < t_behaviour, e_behaviour, sz_alternate, sz_scroll, sz_slide > :: three_value; };

template < > struct type_master < t_bns > : three_value < t_bns, e_bns, sz_big, sz_normal, sz_small >
{ using three_value < t_bns, e_bns, sz_big, sz_normal, sz_small > :: three_value; };

template < > struct type_master < t_brs > : three_value < t_brs, e_brs, sz_bevel, sz_round, sz_stupid >
{ using three_value < t_brs, e_brs, sz_bevel, sz_round, sz_stupid > :: three_value; };

template < > struct type_master < t_button > : three_value < t_button, e_button, sz_button, sz_submit, sz_reset >
{ using three_value < t_button, e_button, sz_button, sz_submit, sz_reset > :: three_value; };

template < > struct type_master < t_cc_permits > : three_value < t_cc_permits, e_cc_permits, sz_cc_derivativeworks, sz_cc_distribution, sz_cc_reproduction >
{ using three_value < t_cc_permits, e_cc_permits, sz_cc_derivativeworks, sz_cc_distribution, sz_cc_reproduction > :: three_value; };

template < > struct type_master < t_ces > : three_value < t_ces, e_ces, sz_centre, sz_end, sz_start >
{ using three_value < t_ces, e_ces, sz_centre, sz_end, sz_start > :: three_value; };

template < > struct type_master < t_cio > : three_value < t_cio, e_cio, sz_centre, sz_inset, sz_outset >
{ using three_value < t_cio, e_cio, sz_centre, sz_inset, sz_outset > :: three_value; };

template < > struct type_master < t_clllr > : three_value < t_clllr, e_clllr, sz_centre, sz_line_left, sz_line_right >
{ using three_value < t_clllr, e_clllr, sz_centre, sz_line_left, sz_line_right > :: three_value; };

template < > struct type_master < t_closedby > : three_value < t_closedby, e_closedby, sz_any, sz_closerequest, sz_none, false, true >
{ using three_value < t_closedby, e_closedby, sz_any, sz_closerequest, sz_none, false, true > :: three_value; };

template < > struct type_master < t_cnn > : three_value < t_cnn, e_cnn, sz_contain, sz_nearest, sz_normal >
{ using three_value < t_cnn, e_cnn,  sz_contain, sz_nearest, sz_normal > :: three_value; };

template < > struct type_master < t_command > : three_value < t_command, e_command, sz_command, sz_checkbox, sz_radio >
{ using three_value < t_command, e_command, sz_command, sz_checkbox, sz_radio > :: three_value; };

template < > struct type_master < t_colour_space > : three_value < t_colour_space, e_colour_space, sz_cmyk, sz_rgb, sz_lab >
{ using three_value < t_colour_space, e_colour_space, sz_cmyk, sz_rgb, sz_lab > :: three_value; };

template < > struct type_master < t_controlslist > : three_value < t_controlslist, e_controlslist, sz_nodownload, sz_nofullscreen, sz_noremoteplayback >
{ using three_value < t_controlslist, e_controlslist, sz_nodownload, sz_nofullscreen, sz_noremoteplayback > :: three_value; };

template < > struct type_master < t_corp > : three_value < t_corp, e_corp, sz_same_origin, sz_same_site, sz_cross_origin, true >
{ using three_value < t_corp, e_corp, sz_same_origin, sz_same_site, sz_cross_origin, true > :: three_value; };

template < > struct type_master < t_cpp > : three_value < t_cpp, e_cpp, sz_consistent, sz_per_line, sz_per_line_all >
{ using three_value < t_cpp, e_cpp, sz_consistent, sz_per_line, sz_per_line_all > :: three_value; };

template < > struct type_master < t_css_aai > : three_value < t_css_aai, e_css_aai, sz_auto, sz_avoid, sz_inherit >
{ using three_value < t_css_aai, e_css_aai, sz_auto, sz_avoid, sz_inherit > :: three_value; };

template < > struct type_master < t_css_anim_comp > : three_value < t_css_anim_comp, e_css_anim_comp, sz_accumulate, sz_add, sz_replace >
{ using three_value < t_css_anim_comp, e_css_anim_comp, sz_accumulate, sz_add, sz_replace > :: three_value; };

template < > struct type_master < t_css_azimuth_lri > : three_value < t_css_azimuth_lri, e_css_azimuth_lri, sz_leftwards, sz_inherit, sz_rightwards >
{ using three_value < t_css_azimuth_lri, e_css_azimuth_lri, sz_leftwards, sz_inherit, sz_rightwards > :: three_value; };

template < > struct type_master < t_css_border_collapse > : three_value < t_css_border_collapse, e_css_border_collapse, sz_collapse, sz_inherit, sz_separate >
{ using three_value < t_css_border_collapse, e_css_border_collapse, sz_collapse, sz_inherit, sz_separate > :: three_value; };

template < > struct type_master < t_css_clip_path_box > : three_value < t_css_clip_path_box, e_css_clip_path_box, sz_fill_box, sz_stroke_box, sz_view_box >
{ using three_value < t_css_clip_path_box, e_css_clip_path_box, sz_fill_box, sz_stroke_box, sz_view_box > :: three_value; };

template < > struct type_master < t_css_column_fill > : three_value < t_css_column_fill, e_css_column_fill, sz_auto, sz_balance, sz_balance_all >
{ using three_value < t_css_column_fill, e_css_column_fill, sz_auto, sz_balance, sz_balance_all > :: three_value; };

template < > struct type_master < t_css_display_outside > : three_value < t_css_display_outside, e_css_display_outside, sz_block, sz_inline, sz_run_in >
{ using three_value < t_css_display_outside, e_css_display_outside, sz_block, sz_inline, sz_run_in > :: three_value; };

template < > struct type_master < t_css_dynamic_range_limit_e > : three_value < t_css_dynamic_range_limit_e, e_css_dynamic_range_limit_e, sz_constrained, sz_no_limit, sz_standard >
{ using three_value < t_css_dynamic_range_limit_e, e_css_dynamic_range_limit_e, sz_constrained, sz_no_limit, sz_standard > :: three_value; };

template < > struct type_master < t_css_ellipse_pos_2c_block > : three_value < t_css_ellipse_pos_2c_block, e_css_ellipse_pos_2c_block, sz_block_end, sz_block_start, sz_centre >
{ using three_value < t_css_ellipse_pos_2c_block, e_css_ellipse_pos_2c_block,  sz_block_end, sz_block_start, sz_centre > :: three_value; };

template < > struct type_master < t_css_ellipse_pos_2c_inline > : three_value < t_css_ellipse_pos_2c_inline, e_css_ellipse_pos_2c_inline, sz_centre, sz_inline_end, sz_inline_start >
{ using three_value < t_css_ellipse_pos_2c_inline, e_css_ellipse_pos_2c_inline, sz_centre, sz_inline_end, sz_inline_start > :: three_value; };

template < > struct type_master < t_css_fca > : three_value < t_css_fca, e_css_fca, sz_auto, sz_none, sz_preserve_parent_colour >
{ using three_value < t_css_fca, e_css_fca, sz_auto, sz_none, sz_preserve_parent_colour > :: three_value; };

template < > struct type_master < t_css_flex_wrap > : three_value < t_css_flex_wrap, e_css_flex_wrap, sz_nowrap, sz_wrap, sz_wrap_reverse >
{ using three_value < t_css_flex_wrap, e_css_flex_wrap, sz_nowrap, sz_wrap, sz_wrap_reverse > :: three_value; };

template < > struct type_master < t_css_font_kerning > : three_value < t_css_font_kerning, e_css_font_kerning, sz_auto, sz_none, sz_normal >
{ using three_value < t_css_font_kerning, e_css_font_kerning, sz_auto, sz_none, sz_normal > :: three_value; };

template < > struct type_master < t_css_image_proc_e > : three_value < t_css_image_proc_e, e_css_image_proc_e, sz_flip, sz_from_image, sz_none >
{ using three_value < t_css_image_proc_e, e_css_image_proc_e, sz_flip, sz_from_image, sz_none > :: three_value; };

template < > struct type_master < t_css_margin_break > : three_value < t_css_margin_break, e_css_margin_break, sz_auto, sz_discard, sz_keep >
{ using three_value < t_css_margin_break, e_css_margin_break, sz_auto, sz_discard, sz_keep > :: three_value; };

template < > struct type_master < t_css_masking_mode > : three_value < t_css_masking_mode, e_css_masking_mode, sz_alpha, sz_luminance, sz_match_source >
{ using three_value < t_css_masking_mode, e_css_masking_mode, sz_alpha, sz_luminance, sz_match_source > :: three_value; };

template < > struct type_master < t_css_pointer_source > : three_value < t_css_pointer_source, e_css_pointer_source, sz_nearest, sz_self, sz_source >
{ using three_value < t_css_pointer_source, e_css_pointer_source, sz_nearest, sz_self, sz_source > :: three_value; };

template < > struct type_master < t_css_position_vvo > : three_value < t_css_position_vvo, e_css_position_vvo, sz_anchor_valid, sz_anchor_visible, sz_no_overflow >
{ using three_value < t_css_position_vvo, e_css_position_vvo, sz_anchor_valid, sz_anchor_visible, sz_no_overflow > :: three_value; };

template < > struct type_master < t_css_speak_header > : three_value < t_css_speak_header, e_css_speak_header, sz_always, sz_inherit, sz_once >
{ using three_value < t_css_speak_header, e_css_speak_header, sz_always, sz_inherit, sz_once > :: three_value; };

template < > struct type_master < t_css_speak_numeral > : three_value < t_css_speak_numeral, e_css_speak_numeral, sz_continuous, sz_digits, sz_inherit >
{ using three_value < t_css_speak_numeral, e_css_speak_numeral, sz_continuous, sz_digits, sz_inherit > :: three_value; };

template < > struct type_master < t_css_shape_inside_e > : three_value < t_css_shape_inside_e, e_css_shape_inside_e, sz_auto, sz_display, sz_outside_shape >
{ using three_value < t_css_shape_inside_e, e_css_shape_inside_e, sz_auto, sz_display, sz_outside_shape > :: three_value; };

template < > struct type_master < t_css_skip_line > : three_value < t_css_skip_line, e_css_skip_line, sz_skip_overline, sz_skip_line_through, sz_skip_underline >
{ using three_value < t_css_skip_line, e_css_skip_line, sz_skip_overline, sz_skip_line_through, sz_skip_underline > :: three_value; };

template < > struct type_master < t_css_speak_punctuation > : three_value < t_css_speak_punctuation, e_css_speak_punctuation, sz_code, sz_inherit, sz_none >
{ using three_value < t_css_speak_punctuation, e_css_speak_punctuation, sz_code, sz_inherit, sz_none > :: three_value; };

template < > struct type_master < t_css_table_layout > : three_value < t_css_table_layout, e_css_table_layout, sz_auto, sz_fixed, sz_inherit >
{ using three_value < t_css_table_layout, e_css_table_layout, sz_auto, sz_fixed, sz_inherit > :: three_value; };

template < > struct type_master < t_css_text_orientation > : three_value < t_css_text_orientation, e_css_text_orientation, sz_mixed, sz_sideways, sz_upright >
{ using three_value < t_css_text_orientation, e_css_text_orientation, sz_mixed, sz_sideways, sz_upright > :: three_value; };

template < > struct type_master < t_css_voice_age > : three_value < t_css_voice_age, e_css_voice_age, sz_child, sz_old, sz_young >
{ using three_value < t_css_voice_age, e_css_voice_age, sz_child, sz_old, sz_young > :: three_value; };

template < > struct type_master < t_css_voice_gender > : three_value < t_css_voice_gender, e_css_voice_gender, sz_female, sz_male, sz_neutral >
{ using three_value < t_css_voice_gender, e_css_voice_gender, sz_female, sz_male, sz_neutral > :: three_value; };

template < > struct type_master < t_css_wbe > : three_value < t_css_wbe, e_css_wbe, sz_ideographic_space, sz_none, sz_space_word >
{ using three_value < t_css_wbe, e_css_wbe, sz_ideographic_space, sz_none, sz_space_word > :: three_value; };

template < > struct type_master < t_csvw_direction > : three_value < t_csvw_direction, e_csvw_direction, sz_ltr, sz_rtl, sz_auto >
{ using three_value < t_csvw_direction, e_csvw_direction, sz_ltr, sz_rtl, sz_auto > :: three_value; };

template < > struct type_master < t_decoding > : three_value < t_decoding, e_decoding, sz_auto, sz_sync, sz_async >
{ using three_value < t_decoding, e_decoding, sz_auto, sz_sync, sz_async > :: three_value; };

template < > struct type_master < t_dhs > : three_value < t_dhs, e_dhs, sz_disable, sz_hide, sz_show >
{ using three_value < t_dhs, e_dhs, sz_disable, sz_hide, sz_show > :: three_value; };

template < > struct type_master < t_display_none_parent > : three_value < t_display_none_parent, e_display_none_parent, sz_display, sz_none, sz_parent >
{ using three_value < t_display_none_parent, e_display_none_parent, sz_display, sz_none, sz_parent > :: three_value; };

template < > struct type_master < t_dnu > : three_value < t_dnu, e_dnu, sz_down, sz_nearest, sz_up >
{ using three_value < t_dnu, e_dnu, sz_down, sz_nearest, sz_up > :: three_value; };

template < > struct type_master < t_dsc > : three_value < t_dsc, e_dsc, sz_disc, sz_square, sz_circle >
{ using three_value < t_dsc, e_dsc, sz_disc, sz_square, sz_circle > :: three_value; };

template < > struct type_master < t_dss > : three_value < t_dss, e_dss, sz_dotted, sz_solid, sz_space_word >
{ using three_value < t_dss, e_dss,  sz_dotted, sz_solid, sz_space_word > :: three_value; };

template < > struct type_master < t_edgemode > : three_value < t_edgemode, e_edgemode, sz_duplicate, sz_wrap, sz_none >
{ using three_value < t_edgemode, e_edgemode, sz_duplicate, sz_wrap, sz_none > :: three_value; };

template < > struct type_master < t_edi > : three_value < t_edi, e_edi, sz_enable, sz_disable, sz_inherit >
{ using three_value < t_edi, e_edi, sz_enable, sz_disable, sz_inherit > :: three_value; };

template < > struct type_master < t_ems > : three_value < t_ems, e_ems, sz_end, sz_middle, sz_start >
{ using three_value < t_ems, e_ems, sz_end, sz_middle, sz_start > :: three_value; };

template < > struct type_master < t_enctype > : three_value < t_enctype, e_enctype, sz_app_urlencoded, sz_multipart_form_data, sz_text_plain >
{ using three_value < t_enctype, e_enctype, sz_app_urlencoded, sz_multipart_form_data, sz_text_plain > :: three_value; };

template < > struct type_master < t_ens > : three_value < t_ens, e_ens, sz_end, sz_near, sz_start >
{ using three_value < t_ens, e_ens, sz_end, sz_near, sz_start > :: three_value; };

template < > struct type_master < t_environment_blending > : three_value < t_environment_blending, e_environment_blending, sz_additive, sz_opaque, sz_subtractive >
{ using three_value < t_environment_blending, e_environment_blending, sz_additive, sz_opaque, sz_subtractive > :: three_value; };

template < > struct type_master < t_eso > : three_value < t_eso, e_eso, sz_end, sz_origin, sz_start >
{ using three_value < t_eso, e_eso, sz_end, sz_origin, sz_start > :: three_value; };

template < > struct type_master < t_exif_intind > : three_value < t_exif_intind, e_exif_intind, sz_r03, sz_r98, sz_thm >
{ using three_value < t_exif_intind, e_exif_intind, sz_r03, sz_r98, sz_thm > :: three_value; };

template < > struct type_master < t_fill_rule > : three_value < t_fill_rule, e_fill_rule, sz_nonzero, sz_evenodd, sz_inherit >
{ using three_value < t_fill_rule, e_fill_rule, sz_nonzero, sz_evenodd, sz_inherit > :: three_value; };

template < > struct type_master < t_fontnia > : three_value < t_fontnia, e_fontnia, sz_normal, sz_italic, sz_oblique >
{ using three_value < t_fontnia, e_fontnia, sz_normal, sz_italic, sz_oblique > :: three_value; };

template < > struct type_master < t_font_variant_position > : three_value < t_font_variant_position, e_font_variant_position, sz_normal, sz_sub, sz_super >
{ using three_value < t_font_variant_position, e_font_variant_position, sz_normal, sz_sub, sz_super > :: three_value; };

template < > struct type_master < t_ftpte > : three_value < t_ftpte, e_ftpte, sz_false, sz_plaintext_only, sz_true, false, true >
{ using three_value < t_ftpte, e_ftpte, sz_false, sz_plaintext_only, sz_true, false, true > :: three_value; };

template < > struct type_master < t_gamut > : three_value < t_gamut, e_gamut, sz_p3, sz_rec2020, sz_srgb >
{ using three_value < t_gamut, e_gamut, sz_p3, sz_rec2020, sz_srgb > :: three_value; };

template < > struct type_master < t_gns > : three_value < t_gns, e_gns, sz_grow, sz_none, sz_shrink >
{ using three_value < t_gns, e_gns, sz_grow, sz_none, sz_shrink > :: three_value; };

template < > struct type_master < t_huv > : three_value < t_huv, e_huv, sz_horizontal, sz_undefined, sz_vertical >
{ using three_value < t_huv, e_huv, sz_horizontal, sz_undefined, sz_vertical > :: three_value; };

template < > struct type_master < t_importance > : three_value < t_importance, e_importance, sz_auto, sz_high, sz_low >
{ using three_value < t_importance, e_importance, sz_auto, sz_high, sz_low > :: three_value; };

template < > struct type_master < t_infixlinebreakstyle > : three_value < t_infixlinebreakstyle, e_infixlinebreakstyle, sz_before, sz_after, sz_duplicate >
{ using three_value < t_infixlinebreakstyle, e_infixlinebreakstyle, sz_before, sz_after, sz_duplicate > :: three_value; };

template < > struct type_master < t_inn > : three_value < t_inn, e_inn, sz_ignore, sz_none, sz_normal >
{ using three_value < t_inn, e_inn, sz_ignore, sz_none, sz_normal > :: three_value; };

template < > struct type_master < t_inn2 > : three_value < t_inn2, e_inn2, sz_intersection, sz_none, sz_normal >
{ using three_value < t_inn2, e_inn2, sz_intersection, sz_none, sz_normal > :: three_value; };

template < > struct type_master < t_interactive_widget > : three_value < t_interactive_widget, e_interactive_widget, sz_overlays_content, sz_resizes_content, sz_resizes_visual >
{ using three_value < t_interactive_widget, e_interactive_widget, sz_overlays_content, sz_resizes_content, sz_resizes_visual > :: three_value; };

template < > struct type_master < t_k_m_n > : three_value < t_k_m_n, e_k_m_n, sz_k, sz_m, sz_n >
{ using three_value < t_k_m_n, e_k_m_n, sz_k, sz_m, sz_n > :: three_value; };

template < > struct type_master < t_keytype > : three_value < t_keytype, e_keytype, sz_dsa, sz_ec, sz_rsa >
{ using three_value < t_keytype, e_keytype, sz_dsa, sz_ec, sz_rsa > :: three_value; };

template < > struct type_master < t_lcralign > : three_value < t_lcralign, e_lcralign, sz_left, sz_centre, sz_right >
{ using three_value < t_lcralign, e_lcralign, sz_left, sz_centre, sz_right > :: three_value; };

template < > struct type_master < t_lnr > : three_value < t_lnr, e_lnr, sz_left, sz_near, sz_right >
{ using three_value < t_lnr, e_lnr, sz_left, sz_near, sz_right > :: three_value; };

template < > struct type_master < t_lrnalign > : three_value < t_lrnalign, e_lrnalign, sz_left, sz_right, sz_none >
{ using three_value < t_lrnalign, e_lrnalign, sz_left, sz_right, sz_none > :: three_value; };

template < > struct type_master < t_lraalign > : three_value < t_lraalign, e_lraalign, sz_left, sz_right, sz_all >
{ using three_value < t_lraalign, e_lraalign, sz_left, sz_right, sz_all > :: three_value; };

template < > struct type_master < t_lzz > : three_value < t_lzz, e_lzz, sz_legacy, sz_zero_if_extrinsic, sz_zero_if_scroll >
{ using three_value < t_lzz, e_lzz, sz_legacy, sz_zero_if_extrinsic, sz_zero_if_scroll > :: three_value; };

template < > struct type_master < t_mathform > : three_value < t_mathform, e_mathform, sz_infix, sz_postfix, sz_prefix >
{ using three_value < t_mathform, e_mathform, sz_infix, sz_postfix, sz_prefix > :: three_value; };

template < > struct type_master < t_mathframe > : three_value < t_mathframe, e_mathframe, sz_dashed, sz_none, sz_solid >
{ using three_value < t_mathframe, e_mathframe, sz_dashed, sz_none, sz_solid > :: three_value; };

template < > struct type_master < t_mathoccurence > : three_value < t_mathoccurence, e_mathoccurence, sz_prefix, sz_infix, sz_functionmodel >
{ using three_value < t_mathoccurence, e_mathoccurence, sz_prefix, sz_infix, sz_functionmodel > :: three_value; };

template < > struct type_master < t_media_overflow > : three_value < t_media_overflow, e_media_overflow, sz_none, sz_scroll, sz_paged >
{ using three_value < t_media_overflow, e_media_overflow, sz_none, sz_scroll, sz_paged > :: three_value; };

template < > struct type_master < t_media_pointer > : three_value < t_media_pointer, e_media_pointer, sz_coarse, sz_fine, sz_none >
{ using three_value < t_media_pointer, e_media_pointer, sz_coarse, sz_fine, sz_none > :: three_value; };

template < > struct type_master < t_media_scripting > : three_value < t_media_scripting, e_media_scripting, sz_enabled, sz_initial_only, sz_none >
{ using three_value < t_media_scripting, e_media_scripting, sz_enabled, sz_initial_only, sz_none > :: three_value; };

template < > struct type_master < t_fnrs > : three_value < t_fnrs, e_fnrs, sz_fast, sz_normal, sz_slow >
{ using three_value < t_fnrs, e_fnrs, sz_fast, sz_normal, sz_slow > :: three_value; };

template < > struct type_master < t_fns > : three_value < t_fns, e_fns, sz_fast, sz_none, sz_slow >
{ using three_value < t_fns, e_fns, sz_fast, sz_none, sz_slow > :: three_value; };

template < > struct type_master < t_margin_padding_new > : three_value < t_margin_padding_new, e_margin_padding_new, sz_content_box, sz_margin_box, sz_padding_box >
{ using three_value < t_margin_padding_new, e_margin_padding_new, sz_content_box, sz_margin_box, sz_padding_box > :: three_value; };

template < > struct type_master < t_menuitem > : three_value < t_menuitem, e_menuitem, sz_command, sz_checkbox, sz_radio >
{ using three_value < t_menuitem, e_menuitem, sz_command, sz_checkbox, sz_radio > :: three_value; };

template < > struct type_master < t_menutype > : three_value < t_menutype, e_menutype, sz_context, sz_popup, sz_toolbar >
{ using three_value < t_menutype, e_menutype, sz_context, sz_popup, sz_toolbar > :: three_value; };

template < > struct type_master < t_mf_class > : three_value < t_mf_class, e_mf_class, sz_public, sz_private, sz_confidential >
{ using three_value < t_mf_class, e_mf_class, sz_public, sz_private, sz_confidential > :: three_value; };

template < > struct type_master < t_mf_status > : three_value < t_mf_status, e_mf_status, sz_tentative, sz_confirmed, sz_cancelled >
{ using three_value < t_mf_status, e_mf_status, sz_tentative, sz_confirmed, sz_cancelled > :: three_value; };

template < > struct type_master < t_minmax_content > : three_value < t_minmax_content, e_minmax_content, sz_auto, sz_max_content, sz_min_content >
{ using three_value < t_minmax_content, e_minmax_content, sz_auto, sz_max_content, sz_min_content > :: three_value; };

template < > struct type_master < t_mrss_expression > : three_value < t_mrss_expression, e_mrss_expression, sz_full, sz_nonstop, sz_sample >
{ using three_value < t_mrss_expression, e_mrss_expression, sz_full, sz_nonstop, sz_sample > :: three_value; };

template < > struct type_master < t_mrss_state > : three_value < t_mrss_state, e_mrss_state, sz_active, sz_blocked, sz_deleted >
{ using three_value < t_mrss_state, e_mrss_state, sz_active, sz_blocked, sz_deleted > :: three_value; };

template < > struct type_master < t_mtt > : three_value < t_mtt, e_mtt, sz_medium, sz_thick, sz_thin >
{ using three_value < t_mtt, e_mtt, sz_medium, sz_thick, sz_thin > :: three_value; };

template < > struct type_master < t_npr > : three_value < t_npr, e_npr, sz_new, sz_pause, sz_replace >
{ using three_value < t_npr, e_npr, sz_new, sz_pause, sz_replace > :: three_value; };

template < > struct type_master < t_nsd > : three_value < t_nsd, e_nsd, sz_none, sz_spaced, sz_dashed >
{ using three_value < t_nsd, e_nsd, sz_none, sz_spaced, sz_dashed > :: three_value; };

template < > struct type_master < t_nss > : three_value < t_nss, e_nss, sz_none, sz_self, sz_src >
{ using three_value < t_nss, e_nss, sz_none, sz_self, sz_src > :: three_value; };

template < > struct type_master < t_nuf > : three_value < t_nuf, e_nuf, sz_refurbished, sz_new, sz_used >
{ using three_value < t_nuf, e_nuf, sz_refurbished, sz_new, sz_used > :: three_value; };

template < > struct type_master < t_onetwothree > : three_value < t_onetwothree, e_onetwothree, sz_one, sz_two, sz_three >
{ using three_value < t_onetwothree, e_onetwothree, sz_one, sz_two, sz_three > :: three_value; };

template < > struct type_master < t_playpausestop > : three_value < t_playpausestop, e_playpausestop, sz_pause, sz_play, sz_stop >
{ using three_value < t_playpausestop, e_playpausestop, sz_pause, sz_play, sz_stop > :: three_value; };

template < > struct type_master < t_popover > : three_value < t_popover, e_popover, sz_auto, sz_hint, sz_manual, false, true >
{ using three_value < t_popover, e_popover, sz_auto, sz_hint, sz_manual, false, true > :: three_value; };

template < > struct type_master < t_popovertargetaction > : three_value < t_popovertargetaction, e_popovertargetaction, sz_hide, sz_show, sz_toggle >
{ using three_value < t_popovertargetaction, e_popovertargetaction, sz_hide, sz_show, sz_toggle > :: three_value; };

template < > struct type_master < t_preload5 > : three_value < t_preload5, e_preload, sz_auto, sz_metadata, sz_none >
{ using three_value < t_preload5, e_preload, sz_auto, sz_metadata, sz_none > :: three_value; };

template < > struct type_master < t_pri_img_setting > : three_value < t_pri_img_setting, e_pri_img_setting, sz_indoor, sz_outdoor, sz_studio >
{ using three_value < t_pri_img_setting, e_pri_img_setting, sz_indoor, sz_outdoor, sz_studio > :: three_value; };

template < > struct type_master < t_private_token > : three_value < t_private_token, e_private_token, sz_send_redemption_record, sz_token_redemption, sz_token_request >
{ using three_value < t_private_token, e_private_token, sz_send_redemption_record, sz_token_redemption, sz_token_request > :: three_value; };

template < > struct type_master < t_rsl_permits > : three_value < t_rsl_permits, e_rsl_permits, sz_geo, sz_usage, sz_user >
{ using three_value < t_rsl_permits, e_rsl_permits, sz_geo, sz_usage, sz_user > :: three_value; };

template < > struct type_master < t_rss_protocol > : three_value < t_rss_protocol, e_rss_protocol, sz_http_post, sz_soap, sz_xml_rpc >
{ using three_value < t_rss_protocol, e_rss_protocol, sz_http_post, sz_soap, sz_xml_rpc > :: three_value; };

template < > struct type_master < t_rotate_upright > : three_value < t_rotate_upright, e_rotate_upright, sz_rotate_left, sz_rotate_right, sz_upright >
{ using three_value < t_rotate_upright, e_rotate_upright, sz_rotate_left, sz_rotate_right, sz_upright > :: three_value; };

template < > struct type_master < t_scrolling > : three_value < t_scrolling, e_scrolling, sz_auto, sz_no, sz_yes >
{ using three_value < t_scrolling, e_scrolling, sz_auto, sz_no, sz_yes > :: three_value; };

template < > struct type_master < t_shape_rcp > : three_value < t_shape_rcp, e_shape_rcp, sz_circle, sz_poly, sz_rect >
{ using three_value < t_shape_rcp, e_shape_rcp, sz_circle, sz_poly, sz_rect > :: three_value; };

template < > struct type_master < t_spacer > : three_value < t_spacer, e_spacer, sz_block, sz_horizontal, sz_vertical >
{ using three_value < t_spacer, e_spacer, sz_block, sz_horizontal, sz_vertical > :: three_value; };

template < > struct type_master < t_spreadmethod > : three_value < t_spreadmethod, e_spreadmethod, sz_reflect, sz_repeat, sz_pad >
{ using three_value < t_spreadmethod, e_spreadmethod, sz_reflect, sz_repeat, sz_pad > :: three_value; };

template < > struct type_master < t_ssi_echo > : three_value < t_ssi_echo, e_ssi_echo, sz_decoding, sz_encoding, sz_var >
{ using three_value < t_ssi_echo, e_ssi_echo, sz_decoding, sz_encoding, sz_var > :: three_value; };

template < > struct type_master < t_ssi_include > : three_value < t_ssi_include, e_ssi_include, sz_file, sz_onerror, sz_virtual >
{ using three_value < t_ssi_include, e_ssi_include, sz_file, sz_onerror, sz_virtual > :: three_value; };

template < > struct type_master < t_svg_begin_fn > : three_value < t_svg_begin_fn, e_svg_begin_fn, sz_accesskey, sz_repeat, sz_wallclock >
{ using three_value < t_svg_begin_fn, e_svg_begin_fn, sz_accesskey, sz_repeat, sz_wallclock > :: three_value; };

template < > struct type_master < t_svg_direction > : three_value < t_svg_direction, e_svg_direction, sz_ltr, sz_rtl, sz_inherit >
{ using three_value < t_svg_direction, e_svg_direction, sz_ltr, sz_rtl, sz_inherit > :: three_value; };

template < > struct type_master < t_svg_fontvariant > : three_value < t_svg_fontvariant, e_svg_fontvariant, sz_normal, sz_small_caps, sz_inherit >
{ using three_value < t_svg_fontvariant, e_svg_fontvariant, sz_normal, sz_small_caps, sz_inherit > :: three_value; };

template < > struct type_master < t_tcbalign > : three_value < t_tcbalign, e_tcbalign, sz_top, sz_centre, sz_bottom >
{ using three_value < t_tcbalign, e_tcbalign, sz_top, sz_centre, sz_bottom > :: three_value; };

template < > struct type_master < t_tendstotype > : three_value < t_tendstotype, e_tendstotype, sz_above, sz_below, sz_twosided >
{ using three_value < t_tendstotype, e_tendstotype, sz_above, sz_below, sz_twosided > :: three_value; };

template < > struct type_master < t_tfa > : three_value < t_tfa, e_tfa, sz_auto, sz_false, sz_true >
{ using three_value < t_tfa, e_tfa, sz_auto, sz_false, sz_true > :: three_value; };

template < > struct type_master < t_tfi > : three_value < t_tfi, e_tfi, sz_false, sz_true, sz_inherit >
{ using three_value < t_tfi, e_tfi, sz_false, sz_true, sz_inherit > :: three_value; };

template < > struct type_master < t_tfu > : three_value < t_tfu, e_tfu, sz_false, sz_true, sz_undefined >
{ using three_value < t_tfu, e_tfu, sz_false, sz_true, sz_undefined > :: three_value; };

template < > struct type_master < t_units > : three_value < t_units, e_units, sz_en, sz_pixels, sz_relative >
{ using three_value < t_units, e_units, sz_en, sz_pixels, sz_relative > :: three_value; };

template < > struct type_master < t_valign_tmb > : three_value < t_valign_tmb, e_valign_tmb, sz_top, sz_middle, sz_bottom >
{ using three_value < t_valign_tmb, e_valign_tmb, sz_top, sz_middle, sz_bottom > :: three_value; };

template < > struct type_master < t_valuetype > : three_value < t_valuetype, e_valuetype, sz_data, sz_object, sz_ref >
{ using three_value < t_valuetype, e_valuetype, sz_data, sz_object, sz_ref > :: three_value; };

template < > struct type_master < t_vector_effect_12 > : three_value < t_vector_effect_12, e_vector_effect_12, sz_inherit, sz_none, sz_nonscalingstroke >
{ using three_value < t_vector_effect_12, e_vector_effect_12, sz_inherit, sz_none, sz_nonscalingstroke > :: three_value; };

template < > struct type_master < t_visibility10 > : three_value < t_visibility10, e_visibility11, sz_visible, sz_hidden, sz_inherit >
{ using three_value < t_visibility10, e_visibility11, sz_visible, sz_hidden, sz_inherit > :: three_value; };

template < > struct type_master < t_xmpdm_quality > : three_value < t_xmpdm_quality, e_xmpdm_quality, sz_high, sz_low, sz_medium >
{ using three_value < t_xmpdm_quality, e_xmpdm_quality, sz_high, sz_low, sz_medium > :: three_value; };

template < > struct type_master < t_xmpdm_video_alphamode > : three_value < t_xmpdm_video_alphamode, e_xmpdm_video_alphamode, sz_none, sz_premultiplied, sz_straight >
{ using three_value < t_xmpdm_video_alphamode, e_xmpdm_video_alphamode, sz_none, sz_premultiplied, sz_straight > :: three_value; };

template < > struct type_master < t_xmpdm_video_colourspace > : three_value < t_xmpdm_video_colourspace, e_xmpdm_video_colourspace, sz_ccir601, sz_ccir709, sz_srgb >
{ using three_value < t_xmpdm_video_colourspace, e_xmpdm_video_colourspace, sz_ccir601, sz_ccir709, sz_srgb > :: three_value; };

template < > struct type_master < t_xmpdm_video_fieldorder > : three_value < t_xmpdm_video_fieldorder, e_xmpdm_video_fieldorder, sz_lower, sz_progressive, sz_upper >
{ using three_value < t_xmpdm_video_fieldorder, e_xmpdm_video_fieldorder, sz_lower, sz_progressive, sz_upper > :: three_value; };

template < > struct type_master < t_xmpdm_video_videoframerate > : three_value < t_xmpdm_video_videoframerate, e_xmpdm_video_videoframerate, sz_24, sz_ntsc, sz_pal >
{ using three_value < t_xmpdm_video_videoframerate, e_xmpdm_video_videoframerate, sz_24, sz_ntsc, sz_pal > :: three_value; };
