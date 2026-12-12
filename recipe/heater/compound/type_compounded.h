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
#include "simple/type_misc.h"
#include "compound/type_compound.h"

template < > struct type_master < t_css_fn_calc > : type_function < t_css_fn_calc, sz_calc, t_css_fn_calc_args >
{ using type_function < t_css_fn_calc, sz_calc, t_css_fn_calc_args > :: type_function; };

template < > struct type_master < t_css_fn_if > : type_function_some < t_css_fn_if, sz_if, 1, 0, t_generic >
{   using type_function_some < t_css_fn_if, sz_if, 1, 0, t_generic > :: type_function_some; };

template < > struct type_master < t_css_length > : type_either_or < t_css_length, t_css_fn_calc, t_css_length_base >
{ using type_either_or < t_css_length, t_css_fn_calc, t_css_length_base > :: type_either_or; };

template < > struct type_master < t_acn_2 > : type_range < t_acn_2, sz_space_char, t_acn, 1, 2 >
{ using type_range < t_acn_2, sz_space_char, t_acn, 1, 2 > :: type_range; };

template < > struct type_master < t_aesfs > : type_range < t_aesfs, sz_space_char, t_aesf, 1, 2 >
{ using type_range < t_aesfs, sz_space_char, t_aesf, 1, 2 > :: type_range; };

template < > struct type_master < t_aftws > : type_at_least_none < t_aftws, sz_space_char, t_aftw >
{ using type_at_least_none < t_aftws, sz_space_char, t_aftw > :: type_at_least_none; };

template < > struct type_master < t_allow_list > : type_at_least_none < t_allow_list, sz_semicolon, t_permpol >
{ using type_at_least_none < t_allow_list, sz_semicolon, t_permpol > :: type_at_least_none; };

template < > struct type_master < t_angle_ar > : type_or_either_string < t_angle_ar, t_angle, sz_auto, sz_reverse >
{ using type_or_either_string < t_angle_ar, t_angle, sz_auto, sz_reverse > :: type_or_either_string; };

template < > struct type_master < t_angle_ars > : type_range < t_angle_ars, sz_space_char, t_angle_ar, 1, 2 >
{ using type_range < t_angle_ars, sz_space_char, t_angle_ar, 1, 2 > :: type_range; };

template < > struct type_master < t_angle_asr > : type_or_either_string < t_angle_asr, t_angle, sz_auto, sz_auto_start_reverse >
{ using type_or_either_string < t_angle_asr, t_angle, sz_auto, sz_auto_start_reverse > :: type_or_either_string; };

template < > struct type_master < t_angle_n > : type_or_string < t_angle_n, t_angle, sz_none >
{ using  type_or_string < t_angle_n, t_angle, sz_none > :: type_or_string; };

template < > struct type_master < t_angle_p > : public type_either_or < t_angle_p, t_angle, t_percent >
{   using type_either_or < t_angle_p, t_angle, t_percent > :: type_either_or; };

template < > struct type_master < t_aria_relevants > : type_at_least_one < t_aria_relevants, sz_space_char, t_aria_relevant >
{ using type_at_least_one < t_aria_relevants, sz_space_char, t_aria_relevant > :: type_at_least_one; };

template < > struct type_master < t_bdns > : type_at_least_one < t_bdns, sz_space_char, t_bdn >
{ using type_at_least_one < t_bdns, sz_space_char, t_bdn > :: type_at_least_one; };

template < > struct type_master < t_bixies > : type_at_least_one < t_bixies, sz_comma, t_bixy >
{ using type_at_least_one < t_bixies, sz_comma, t_bixy > :: type_at_least_one; };

template < > struct type_master < t_bixys > : type_at_least_one < t_bixys, sz_space_char, t_bixy >
{ using type_at_least_one < t_bixys, sz_space_char, t_bixy > :: type_at_least_one; };

template < > struct type_master < t_block_inline_2 > : type_at_least_one < t_block_inline_2, sz_space_char, t_block_inline >
{ using type_at_least_one < t_block_inline_2, sz_space_char, t_block_inline > :: type_at_least_one; };

template < > struct type_master < t_bordercolour > : type_or_string < t_bordercolour, t_css_colour, sz_blend >
{ using  type_or_string < t_bordercolour, t_css_colour, sz_blend > :: type_or_string; };

template < > struct type_master < t_contents > : type_string < t_contents, sz_contents >
{ using type_string < t_contents, sz_contents > :: type_string; };

template < > struct type_master < t_custom_ids > : type_at_least_one < t_custom_ids, sz_comma, t_custom_id >
{ using type_at_least_one < t_custom_ids, sz_comma, t_custom_id > :: type_at_least_one; };

template < > struct type_master < t_custom_ids_n > : type_or_string < t_custom_ids_n, t_custom_ids, sz_none >
{ using  type_or_string < t_custom_ids_n, t_custom_ids, sz_none > :: type_or_string; };

template < > struct type_master < t_datetime_auto > : type_or_string < t_datetime_auto, t_datetime, sz_auto >
{ using  type_or_string < t_datetime_auto, t_datetime, sz_auto > :: type_or_string; };

template < > struct type_master < t_datetime_autos > : type_at_least_one < t_datetime_autos, sz_comma, t_datetime_auto >
{ using type_at_least_one < t_datetime_autos, sz_comma, t_datetime_auto > :: type_at_least_one; };

template < > struct type_master < t_dsss > : public type_either_or < t_dsss, t_dss, t_text >
{   using type_either_or < t_dsss, t_dss, t_text > :: type_either_or; };

template < > struct type_master < t_hue_n > : either_type_or_string < t_hue_n, t_angle, t_hue, sz_none >
{ using  either_type_or_string < t_hue_n, t_angle, t_hue, sz_none > :: either_type_or_string; };

template < > struct type_master < t_css_fn_keypress > : type_function < t_css_fn_keypress, sz_keypress, t_text >
{   using type_function < t_css_fn_keypress, sz_keypress, t_text  > :: type_function; };

template < > struct type_master < t_real_04 > : public type_master < t_real >
{   const double from = -0.4;
    const double to = 0.4;
    using type_master < t_real > :: type_master;
    static bool is_numeric () { return true; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   type_master < t_real > :: set_value (nits, v, s);
        if (type_master < t_real > :: good ())
        {   const double d = type_master < t_real > :: get ();
            if ((d >= from) && (d <= to)) return; }
        nits.pick (nit_not_n, es_error, ec_type, quote (s), ": a number between -0.4 and 0.4 expected");
        type_master < t_real > :: status (s_invalid); } };

template < > struct type_master < t_real_100 > : public type_number_between < t_real_100, -100, 100 >
{   using type_number_between < t_real_100, -100, 100 > :: type_number_between; };

template < > struct type_master < t_real_125 > : public type_number_between < t_real_125, -125, 125 >
{   using type_number_between < t_real_125, -125, 125 > :: type_number_between; };

template < > struct type_master < t_real_360 > : public type_number_between < t_real_360, 0, 360 >
{   using type_number_between < t_real_360,0, 360 > :: type_number_between; };

template < > struct type_master < t_real_percent > : public type_either_or < t_real_percent, t_percent, t_real >
{   using type_either_or < t_real_percent, t_percent, t_real > :: type_either_or; };

template < > struct type_master < t_real_percent_04 > : public either_type_or_string < t_real_percent_04, t_percent_100, t_real_04, sz_none >
{   using either_type_or_string < t_real_percent_04, t_percent_100, t_real_04, sz_none > :: either_type_or_string; };

template < > struct type_master < t_real_percent_100 > : public either_type_or_string < t_real_percent_100, t_percent_100, t_real_100, sz_none >
{   using either_type_or_string < t_real_percent_100, t_percent_100, t_real_100, sz_none > :: either_type_or_string; };

template < > struct type_master < t_real_percent_125 > : public either_type_or_string < t_real_percent_125, t_percent_100, t_real_125, sz_none >
{   using either_type_or_string < t_real_percent_125, t_percent_100, t_real_125, sz_none > :: either_type_or_string; };

template < > struct type_master < t_real_percentish > : public type_either_or < t_real_percentish, t_percentish, t_real >
{   using type_either_or < t_real_percentish, t_percentish, t_real > :: type_either_or; };

template < > struct type_master < t_real_percent_n > : public either_type_or_string < t_real_percent_n, t_percent, t_real, sz_none >
{   using either_type_or_string < t_real_percent_n, t_percent, t_real, sz_none > :: either_type_or_string; };

template < > struct type_master < t_real_percent_n_a > : public either_type_or_either_string < t_real_percent_n_a, t_percent_100, t_real_125, sz_none, sz_a >
{   using either_type_or_either_string < t_real_percent_n_a, t_percent_100, t_real_125, sz_none, sz_a > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_a04 > : public either_type_or_either_string < t_real_percent_n_a04, t_percent_100, t_real_04, sz_none, sz_a >
{   using either_type_or_either_string < t_real_percent_n_a04, t_percent_100, t_real_04, sz_none, sz_a > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_b > : public either_type_or_either_string < t_real_percent_n_b, t_percent, t_css_calc_value, sz_none, sz_b >
{   using either_type_or_either_string < t_real_percent_n_b, t_percent, t_css_calc_value, sz_none, sz_b > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_bz > : public either_type_or_any_string < t_real_percent_n_bz, t_percent, t_css_calc_value, sz_none, sz_b, sz_z >
{   using either_type_or_any_string < t_real_percent_n_bz, t_percent, t_css_calc_value, sz_none, sz_b, sz_z > :: either_type_or_any_string; };

template < > struct type_master < t_real_percent_n_b04 > : public either_type_or_either_string < t_real_percent_n_b04, t_percent_100, t_real_04, sz_none, sz_b >
{   using either_type_or_either_string < t_real_percent_n_b04, t_percent_100, t_real_04, sz_none, sz_b > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_b125 > : public either_type_or_either_string < t_real_percent_n_b125, t_percent_100, t_real_125, sz_none, sz_b >
{   using either_type_or_either_string < t_real_percent_n_b125, t_percent_100, t_real_125, sz_none, sz_b > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_c > : public either_type_or_either_string < t_real_percent_n_c, t_percent, t_css_calc_value, sz_none, sz_c >
{   using either_type_or_either_string < t_real_percent_n_c, t_percent, t_css_calc_value, sz_none, sz_c > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_h > : public either_type_or_either_string < t_real_percent_n_h, t_percent, t_css_calc_value, sz_none, sz_h >
{   using either_type_or_either_string < t_real_percent_n_h, t_percent, t_css_calc_value, sz_none, sz_h > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_L > : public either_type_or_either_string < t_real_percent_n_L, t_percent_100, t_real_125, sz_none, sz_L >
{   using either_type_or_either_string < t_real_percent_n_L, t_percent_100, t_real_125, sz_none, sz_L > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_l > : public either_type_or_either_string < t_real_percent_n_l, t_percent, t_css_calc_value, sz_none, sz_l >
{   using either_type_or_either_string < t_real_percent_n_l, t_percent, t_css_calc_value, sz_none, sz_l > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_g > : public either_type_or_either_string < t_real_percent_n_g, t_percent, t_css_calc_value, sz_none, sz_g >
{   using either_type_or_either_string < t_real_percent_n_g, t_percent, t_css_calc_value, sz_none, sz_g > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_gy > : public either_type_or_any_string < t_real_percent_n_gy, t_percent, t_css_calc_value, sz_none, sz_g, sz_y >
{   using either_type_or_any_string < t_real_percent_n_gy, t_percent, t_css_calc_value, sz_none, sz_g, sz_y > :: either_type_or_any_string; };

template < > struct type_master < t_real_percent_n_r > : public either_type_or_either_string < t_real_percent_n_r, t_percent, t_css_calc_value, sz_none, sz_r >
{   using either_type_or_either_string < t_real_percent_n_r, t_percent, t_css_calc_value, sz_none, sz_r > :: either_type_or_either_string; };

template < > struct type_master < t_real_percent_n_rx > : public either_type_or_any_string < t_real_percent_n_rx, t_percent, t_css_calc_value, sz_none, sz_r, sz_x >
{   using either_type_or_any_string < t_real_percent_n_rx, t_percent, t_css_calc_value, sz_none, sz_r, sz_x > :: either_type_or_any_string; };

template < > struct type_master < t_real_percents > : type_some_of < t_real_percents, sz_space_char, 1, 0, t_real_percent >
{ using type_some_of < t_real_percents, sz_space_char, 1, 0, t_real_percent > :: type_some_of; };

template < > struct type_master < t_real_perflex > : public type_either_or < t_real_perflex, t_percent_flexible, t_real >
{   using type_either_or < t_real_perflex, t_percent_flexible, t_real > :: type_either_or; };

template < > struct type_master < t_colourfn > : type_function_1_4_5 < t_colourfn, sz_color, t_css_rgb_xyz, t_percent_flexible, t_percent_flexible, t_percent_flexible, t_zero_to_one >
{   static bool is_colourful () { return true; }
    using type_function_1_4_5 < t_colourfn, sz_color, t_css_rgb_xyz, t_percent_flexible, t_percent_flexible, t_percent_flexible, t_zero_to_one > :: type_function_1_4_5; };

template < > struct type_master < t_colour_schemes > : type_at_least_one < t_colour_schemes, sz_space_char, t_colour_scheme >
{ using type_at_least_one < t_colour_schemes, sz_space_char, t_colour_scheme > :: type_at_least_one; };

template < > struct type_master < t_colour_scheme_o > : type_string_or_ident < t_colour_scheme_o, t_colour_scheme, t_css_id, sz_only >
{ using type_string_or_ident < t_colour_scheme_o, t_colour_scheme, t_css_id, sz_only > :: type_string_or_ident; };

template < > struct type_master < t_colour_schemes_o > : type_at_least_one < t_colour_schemes_o, sz_space_char, t_colour_scheme_o >
{ using type_at_least_one < t_colour_schemes_o, sz_space_char, t_colour_scheme_o > :: type_at_least_one; };

template < > struct type_master < t_colour_schemes_n > : type_or_string < t_colour_schemes_n, t_colour_schemes_o, sz_normal >
{ using type_or_string < t_colour_schemes_n, t_colour_schemes_o, sz_normal > :: type_or_string; };

template < > struct type_master < t_scale_down > : type_string < t_scale_down, sz_scale_down >
{ using type_string < t_scale_down, sz_scale_down > :: type_string; };

template < > struct type_master < t_contain_cover_sd > : type_either_or_both < t_contain_cover_sd, t_contain_cover, sz_space_char, t_scale_down >
{ using type_either_or_both < t_contain_cover_sd, t_contain_cover, sz_space_char, t_scale_down > :: type_either_or_both; };

template < > struct type_master < t_cookies > : type_at_least_one < t_cookies, sz_semicolon, t_cookie >
{ using type_at_least_one < t_cookies, sz_semicolon, t_cookie > :: type_at_least_one; };

template < > struct type_master < t_css_caret > : type_some_of < t_css_caret, sz_space_char, 0, 3, t_css_colour_a, t_css_caret_shape, t_auto_manual >
{ using type_some_of < t_css_caret, sz_space_char, 0, 3, t_css_colour_a, t_css_caret_shape, t_auto_manual > :: type_some_of; };

template < > struct type_master < t_current_colour_sz > : type_string < t_current_colour_sz, sz_currentcolour >
{   static bool is_colourful () { return true; }
    using type_string < t_current_colour_sz, sz_currentcolour > :: type_string; };

template < > struct type_master < t_decibel > : type_number_unit < t_decibel, t_real, sz_db, true >
{ using type_number_unit < t_decibel, t_real, sz_db, true > :: type_number_unit; };

template < > struct type_master < t_device_or_height > : type_or_string < t_device_or_height, t_1_to_10000, sz_device_height >
{ using type_or_string < t_device_or_height, t_1_to_10000, sz_device_height > :: type_or_string; };

template < > struct type_master < t_device_or_width > : type_or_string < t_device_or_width, t_1_to_10000, sz_device_width >
{ using type_or_string < t_device_or_width, t_1_to_10000, sz_device_width > :: type_or_string; };

template < > struct type_master < t_duration_a > : type_or_string < t_duration_a, t_duration, sz_auto >
{ using type_or_string < t_duration_a, t_duration, sz_auto > :: type_or_string; };

template < > struct type_master < t_fontnias > : type_one_or_both < t_fontnias, t_fontnia, sz_comma, t_fontnia >
{ using type_one_or_both < t_fontnias, t_fontnia, sz_comma, t_fontnia > :: type_one_or_both; };

template < > struct type_master < t_fill > : type_string < t_fill, sz_fill >
{ using type_string < t_fill, sz_fill > :: type_string; };

template < > struct type_master < t_fr > : type_number_unit < t_fr, t_real, sz_fr, true >
{ using type_number_unit < t_fr, t_real, sz_fr, true > :: type_number_unit; };

template < > struct type_master < t_frequency_abs > : type_then_string < t_frequency_abs, t_frequency, sz_absolute >
{ using type_then_string < t_frequency_abs, t_frequency, sz_absolute > :: type_then_string; };

template < > struct type_master < t_from_angle > : string_then_type < t_from_angle, t_css_angle, sz_from >
{ using string_then_type < t_from_angle, t_css_angle, sz_from > :: string_then_type; };

template < > struct type_master < t_frp > : type_either_or < t_frp, t_fr, t_css_length >
{ using type_either_or < t_frp, t_fr, t_css_length > :: type_either_or; };

template < > struct type_master < t_gtin > : type_one_of < t_gtin, false, t_gtin8, t_gtin12, t_gtin13, t_gtin14 >
{ using type_one_of < t_gtin, false, t_gtin8, t_gtin12, t_gtin13, t_gtin14 > :: type_one_of; };

template < > struct type_master < t_hslafn > : type_function_all < t_hslafn, sz_hsla, t_hue, t_percent, t_percent, t_zero_to_one >
{ using type_function_all < t_hslafn, sz_hsla, t_hue, t_percent, t_percent, t_zero_to_one > :: type_function_all; };

template < > struct type_master < t_hslfn > : type_function_3_4 < t_hslfn, sz_hsl, t_hue_n, t_percent_n, t_percent_n, t_css_alpha >
{ using type_function_3_4 < t_hslfn, sz_hsl, t_hue_n, t_percent_n, t_percent_n, t_css_alpha > :: type_function_3_4; };

template < > struct type_master < t_hslfn4 > : type_function_3_4 < t_hslfn4, sz_hsl, t_hue_n, t_percent_n, t_percent_n, t_css_alpha >
{ using type_function_3_4 < t_hslfn4, sz_hsl, t_hue_n, t_percent_n, t_percent_n, t_css_alpha > :: type_function_3_4; };

template < > struct type_master < t_hwbfn > : type_function_3_4 < t_hwbfn, sz_hwb, t_hue_n, t_percent_n, t_percent_n, t_css_alpha >
{ using type_function_3_4 < t_hwbfn, sz_hwb, t_hue_n, t_percent_n, t_percent_n, t_css_alpha > :: type_function_3_4; };

template < > struct type_master < t_integer_or_percent > : type_either_or < t_integer_or_percent, t_percent, t_0_to_255 >
{ using type_either_or < t_integer_or_percent, t_percent, t_0_to_255 > :: type_either_or; };

template < > struct type_master < t_ios > : type_one_or_more < t_ios, sz_comma, t_io >
{ using type_one_or_more < t_ios, sz_comma, t_io > :: type_one_or_more; };

template < > struct type_master < t_labfn > : type_function_3_4 < t_labfn, sz_lab, t_real_percent_n, t_percent_flexible, t_percent_flexible, t_css_alpha >
{ using type_function_3_4 < t_labfn, sz_lab, t_real_percent_n, t_percent_flexible, t_percent_flexible, t_css_alpha > :: type_function_3_4; };

template < > struct type_master < t_lchfn > : type_function_3_4 < t_lchfn, sz_lch, t_real_percent_n, t_percent_flexible, t_hue_n, t_css_alpha >
{ using type_function_3_4 < t_lchfn, sz_lch, t_real_percent_n, t_percent_flexible, t_hue_n, t_css_alpha > :: type_function_3_4; };

template < > struct type_master < t_linear_colour_stop > : type_some_of < t_linear_colour_stop, sz_space_char, 1, 3, t_css_col, t_percent, t_css_length >
{ using type_some_of < t_linear_colour_stop, sz_space_char, 1, 3, t_css_col, t_percent, t_css_length > :: type_some_of; };

template < > struct type_master < t_linear_colour_more > : type_either_or < t_linear_colour_more, t_linear_colour_stop, t_css_length >
{ using type_either_or < t_linear_colour_more, t_linear_colour_stop, t_css_length > :: type_either_or; };

template < > struct type_master < t_linear_colour_stops > : type_some_of < t_linear_colour_stops, sz_comma, 1, 0, t_linear_colour_stop, t_linear_colour_more, t_linear_colour_stop >
{ using type_some_of < t_linear_colour_stops, sz_comma, 1, 0, t_linear_colour_stop, t_linear_colour_more, t_linear_colour_stop > :: type_some_of; };

template < > struct type_master < t_angular_colour_stop > : type_some_of < t_angular_colour_stop, sz_space_char, 1, 0, t_css_col, t_angle_p >
{ using type_some_of < t_angular_colour_stop, sz_space_char, 1, 0, t_css_col, t_angle_p > :: type_some_of; };

template < > struct type_master < t_angular_colour_more > : either_type_or_string < t_angular_colour_more, t_angular_colour_stop, t_angle_p, sz_close >
{ using either_type_or_string < t_angular_colour_more, t_angular_colour_stop, t_angle_p, sz_close > :: either_type_or_string; };

template < > struct type_master < t_lrtb > : type_some_of < t_lrtb, sz_space_char, 1, 0, t_lralign, t_tbalign >
{ using type_some_of < t_lrtb, sz_space_char, 1, 0, t_lralign, t_tbalign > :: type_some_of; };

template < > struct type_master < t_maybe_filename > : type_or_null < t_maybe_filename, t_filename >
{   using type_or_null < t_maybe_filename, t_filename > :: type_or_null; };

template < > struct type_master < t_text_a > : type_or_string < t_text_a, t_text, sz_auto >
{ using type_or_string < t_text_a, t_text, sz_auto > :: type_or_string; };

template < > struct type_master < t_text_na > : type_or_either_string < t_text_na, t_text, sz_auto, sz_none >
{ using type_or_either_string < t_text_na, t_text, sz_auto, sz_none > :: type_or_either_string; };

template < > struct type_master < t_to_lrtb > : string_then_type < t_to_lrtb, t_lrtb, sz_to >
{ using string_then_type < t_to_lrtb, t_lrtb, sz_to > :: string_then_type; };

template < > struct type_master < t_oklabfn > : type_function_3_4 < t_oklabfn, sz_oklab, t_real_percent_n, t_percent_flexible, t_percent_flexible, t_css_alpha >
{ using type_function_3_4 < t_oklabfn, sz_oklab, t_real_percent_n, t_percent_flexible, t_percent_flexible, t_css_alpha > :: type_function_3_4; };

template < > struct type_master < t_oklchfn > : type_function_3_4 < t_oklchfn, sz_oklch, t_real_percent_n, t_percent_flexible, t_hue_n, t_css_alpha >
{ using type_function_3_4 < t_oklchfn, sz_oklch, t_real_percent_n, t_percent_flexible, t_hue_n, t_css_alpha > :: type_function_3_4; };

template < > struct type_master < t_percent_b > : type_or_either_string < t_percent_b, t_percent, sz_b, sz_none >
{ using type_or_either_string < t_percent_b, t_percent, sz_b, sz_none > :: type_or_either_string; };

template < > struct type_master < t_percent_l > : type_or_either_string < t_percent_l, t_percent, sz_l, sz_none >
{ using type_or_either_string < t_percent_l, t_percent, sz_l, sz_none > :: type_or_either_string; };

template < > struct type_master < t_percent_n > : type_or_string < t_percent_n, t_percent, sz_none >
{ using type_or_string < t_percent_n, t_percent, sz_none > :: type_or_string; };

template < > struct type_master < t_percent_s > : type_or_either_string < t_percent_s, t_percent, sz_s, sz_none >
{ using type_or_either_string < t_percent_s, t_percent, sz_s, sz_none > :: type_or_either_string; };

template < > struct type_master < t_percent_w > : type_or_either_string < t_percent_w, t_percent, sz_w, sz_none >
{ using type_or_either_string < t_percent_w, t_percent, sz_w, sz_none > :: type_or_either_string; };

template < > struct type_master < t_percents_flexible > : type_one_or_both < t_percents_flexible, t_percent_flexible, sz_space_char, t_percent_flexible >
{ using type_one_or_both < t_percents_flexible, t_percent_flexible, sz_space_char, t_percent_flexible > :: type_one_or_both; };

template < > struct type_master < t_percents_n > : type_or_string < t_percents_n, t_percents_flexible, sz_none >
{ using type_or_string < t_percents_n, t_percents_flexible, sz_none > :: type_or_string; };

template < > struct type_master < t_percent_or_neg > : type_either_or < t_percent_or_neg, t_percent, t_simple_neg >
{ using type_either_or < t_percent_or_neg, t_percent, t_simple_neg > :: type_either_or; };

template < > struct type_master < t_percents_nf > : type_or_either_string < t_percents_nf, t_percents_flexible, sz_from_font, sz_normal >
{ using type_or_either_string < t_percents_nf, t_percents_flexible, sz_from_font, sz_normal > :: type_or_either_string; };

template < > struct type_master < t_at_pos > : string_then_type < t_at_pos, t_css_background_0, sz_at >
{ using string_then_type < t_at_pos, t_css_background_0, sz_at > :: string_then_type; };

template < > struct type_master < t_position_tb_len > : type_opt_then_must < t_position_tb_len, t_tbalign, sz_space_char, t_css_length >
{ using type_opt_then_must < t_position_tb_len, t_tbalign, sz_space_char, t_css_length > :: type_opt_then_must; };

template < > struct type_master < t_position_lr_len > : type_opt_then_must < t_position_lr_len, t_lralign, sz_space_char, t_css_length >
{ using type_opt_then_must < t_position_lr_len, t_lralign, sz_space_char, t_css_length > :: type_opt_then_must; };

template < > struct type_master < t_position_lrtb_len > : type_ab_ba < t_position_lrtb_len, sz_space_char, t_position_lr_len, t_position_tb_len >
{ using type_ab_ba < t_position_lrtb_len, sz_space_char, t_position_lr_len, t_position_tb_len > :: type_ab_ba; };

template < > struct type_master < t_position_lcrtcb > : type_some_of < t_position_lcrtcb, sz_space_char, 1, 2, t_lcralign, t_tcbalign >
{ using type_some_of < t_position_lcrtcb, sz_space_char, 1, 2, t_lcralign, t_tcbalign > :: type_some_of; };

template < > struct type_master < t_position_lcrtcb_len > : public type_either_or_both < t_position_lcrtcb_len, t_position_lcrtcb, sz_space_char, t_css_length >
{   using type_either_or_both < t_position_lcrtcb_len, t_position_lcrtcb, sz_space_char, t_css_length > :: type_either_or_both; };

template < > struct type_master < t_position > : type_one_of < t_position, false, t_position_lcrtcb, t_position_lcrtcb_len, t_position_lrtb_len >
{ using type_one_of < t_position, false, t_position_lcrtcb, t_position_lcrtcb_len, t_position_lrtb_len > :: type_one_of; };

template < > struct type_master < t_position_tickleish > : type_some_of < t_position_tickleish, sz_space_char, 1, 0, t_lcralign, t_tcbalign, t_css_length >
{ using type_some_of < t_position_tickleish, sz_space_char, 1, 0, t_lcralign, t_tcbalign, t_css_length > :: type_some_of; };

template < > struct type_master < t_positions > : type_some_of < t_positions, sz_comma, 1, 999, t_position_tickleish >
{ using type_some_of < t_positions, sz_comma, 1, 999, t_position_tickleish > :: type_some_of; };

template < > struct type_master < t_positive_i > : type_or_string < t_positive_i, t_positive, sz_infinite >
{ using type_or_string < t_positive_i, t_positive, sz_infinite > :: type_or_string; };

template < > struct type_master < t_positive_n > : type_or_string < t_positive_n, t_positive, sz_none >
{ using type_or_string < t_positive_n, t_positive, sz_none > :: type_or_string; };

template < > struct type_master < t_radial_size > : type_one_or_both < t_radial_size, t_css_radial_size, sz_space_char, t_css_length >
{ using type_one_or_both < t_radial_size, t_css_radial_size, sz_space_char, t_css_length > :: type_one_or_both; };

template < > struct type_master < t_css_length_percent_inf > : either_type_or_string < t_css_length_percent_inf, t_percent, t_css_length_pos, sz_infinity >
{ using either_type_or_string < t_css_length_percent_inf, t_percent, t_css_length_pos, sz_infinity > :: either_type_or_string; };

template < > struct type_master < t_css_length_percent_inf_a > : either_type_or_either_string < t_css_length_percent_inf_a, t_percent, t_css_length_pos, sz_infinity, sz_auto >
{ using either_type_or_either_string < t_css_length_percent_inf_a, t_percent, t_css_length_pos, sz_infinity, sz_auto > :: either_type_or_either_string; };

template < > struct type_master < t_css_length_percent_inf_2 > : type_one_two < t_css_length_percent_inf_2, t_css_length_percent_inf_a, t_css_length_percent_inf_a, sz_space_char >
{ using type_one_two < t_css_length_percent_inf_2, t_css_length_percent_inf_a, t_css_length_percent_inf_a, sz_space_char > :: type_one_two; };

template < > struct type_master < t_css_length_inf > : type_or_string < t_css_length_inf, t_css_length_pos, sz_infinity >
{ using type_or_string < t_css_length_inf, t_css_length_pos, sz_infinity > :: type_or_string; };

template < > struct type_master < t_css_length_infs > : type_at_least_one < t_css_length_infs, sz_comma, t_css_length_inf >
{ using type_at_least_one < t_css_length_infs, sz_comma, t_css_length_inf > :: type_at_least_one; };

template < > struct type_master < t_css_length_inf_mtt > : either_type_or_string < t_css_length_inf_mtt, t_mtt, t_css_length_pos, sz_infinity >
{ using either_type_or_string < t_css_length_inf_mtt, t_mtt, t_css_length_pos, sz_infinity > :: either_type_or_string; };

template < > struct type_master < t_css_length_inf_n > : type_or_either_string < t_css_length_inf_n, t_css_length_pos, sz_infinity, sz_none >
{ using type_or_either_string < t_css_length_inf_n, t_css_length_pos, sz_infinity, sz_none > :: type_or_either_string; };

template < > struct type_master < t_css_length_inf_no > : type_or_either_string < t_css_length_inf_no, t_css_length_pos, sz_infinity, sz_normal >
{ using type_or_either_string < t_css_length_inf_no, t_css_length_pos, sz_infinity, sz_normal > :: type_or_either_string; };

template < > struct type_master < t_radial_ending > : type_one_of_three < t_radial_ending, t_css_radial_size, t_css_length_inf, t_css_length_percent_inf_2 >
{ using type_one_of_three < t_radial_ending, t_css_radial_size, t_css_length_inf, t_css_length_percent_inf_2 > :: type_one_of_three; };

template < > struct type_master < t_radial_start > : type_one_or_both < t_radial_start, t_circle_ellipse, sz_space_char, t_radial_ending >
{ using type_one_or_both < t_radial_start, t_circle_ellipse, sz_space_char, t_radial_ending > :: type_one_or_both; };

template < > struct type_master < t_ratio_a > : string_or_type_or_both < t_ratio_a, t_ratio, sz_auto >
{ using string_or_type_or_both < t_ratio_a, t_ratio, sz_auto > :: string_or_type_or_both; };

template < > struct type_master < t_rgbfn_3 > : type_function_3_4 < t_rgbfn_3, sz_rgb, t_real_percent_n, t_real_percent_n, t_real_percent_n, t_zero_to_one >
{ using type_function_3_4 < t_rgbfn_3, sz_rgb, t_real_percent_n, t_real_percent_n, t_real_percent_n, t_zero_to_one > :: type_function_3_4; };

template < > struct type_master < t_rgbfn_4 > : type_function_3_5 < t_rgbfn_4, sz_rgb, t_real_percent_n, t_real_percent_n, t_real_percent_n, t_slash, t_css_alpha >
{ using type_function_3_5 < t_rgbfn_4, sz_rgb, t_real_percent_n, t_real_percent_n, t_real_percent_n, t_slash, t_css_alpha > :: type_function_3_5; };

template < > struct type_master < t_rgbfn_5 > : type_function_5_7 < t_rgbfn_5, sz_rgb, t_from, t_css_col, t_real_percent_n_r, t_real_percent_n_g, t_real_percent_n_b, t_slash, t_css_alpha >
{ using type_function_5_7 < t_rgbfn_5, sz_rgb, t_from, t_css_col, t_real_percent_n_r, t_real_percent_n_g, t_real_percent_n_b, t_slash, t_css_alpha > :: type_function_5_7; };

template < > struct type_master < t_rgbfn > : type_one_of_three < t_rgbfn, t_rgbfn_3, t_rgbfn_4, t_rgbfn_5 >
{ using type_one_of_three < t_rgbfn,  t_rgbfn_3, t_rgbfn_4, t_rgbfn_5 > :: type_one_of_three; };

template < > struct type_master < t_real_angle_h > : either_type_or_either_string < t_real_angle_h, t_real_360, t_angle, sz_h, sz_none >
{ using either_type_or_either_string < t_real_angle_h, t_real_360, t_angle, sz_h, sz_none > :: either_type_or_either_string; };

template < > struct type_master < t_real_angle_n > : either_type_or_string < t_real_angle_n, t_real_360, t_angle, sz_none >
{ using either_type_or_string < t_real_angle_n, t_real_360, t_angle, sz_none > :: either_type_or_string; };

template < > struct type_master < t_refxs > : type_at_least_one < t_refxs, sz_comma, t_refx >
{ using type_at_least_one < t_refxs, sz_comma, t_refx > :: type_at_least_one; };

template < > struct type_master < t_refys > : type_at_least_one < t_refys, sz_comma, t_refy >
{ using type_at_least_one < t_refys, sz_comma, t_refy > :: type_at_least_one; };

template < > struct type_master < t_rgbafn > : type_function_all < t_rgbafn, sz_rgba, t_integer_or_percent, t_integer_or_percent, t_integer_or_percent, t_zero_to_one >
{ using type_function_all < t_rgbafn, sz_rgba, t_integer_or_percent, t_integer_or_percent, t_integer_or_percent, t_zero_to_one > :: type_function_all; };

template < > struct type_master < t_sensitivity > : public type_either_or < t_sensitivity, t_transp, t_percent >
{ using type_either_or < t_sensitivity, t_transp, t_percent > :: type_either_or; };

template < > struct type_master < t_smilclocki > : type_or_either_string < t_smilclocki, t_smilclock, sz_indefinite, sz_media >
{ using type_or_either_string < t_smilclocki, t_smilclock, sz_indefinite, sz_media > :: type_or_either_string; };

template < > struct type_master < t_snap > : type_string < t_snap, sz_snap >
{ using type_string < t_snap, sz_snap > :: type_string; };

template < > struct type_master < t_startends > : either_string_or_both < t_startends, sz_start, sz_end, sz_space_char >
{ using either_string_or_both < t_startends, sz_start, sz_end, sz_space_char > :: either_string_or_both; };

template < > struct type_master < t_stripe > : type_either_or_both < t_stripe, t_css_col, sz_space_char, t_frp >
{ using type_either_or_both < t_stripe, t_css_col, sz_space_char, t_frp > :: type_either_or_both; };

template < > struct type_master < t_svg_src > : public any_type_or_either_string < t_svg_src, t_css_local_url, t_svg_two_profile, t_css_colour_4, sz_srgb, sz_inherit >
{   using any_type_or_either_string < t_svg_src, t_css_local_url, t_svg_two_profile, t_css_colour_4, sz_srgb, sz_inherit > :: any_type_or_either_string; };

template < > struct type_master < t_text_2 > : type_one_or_both < t_text_2, t_text, sz_space_char, t_text >
{ using type_one_or_both < t_text_2, t_text, sz_space_char, t_text > :: type_one_or_both; };

template < > struct type_master < t_texts > : type_at_least_one < t_texts, sz_space_char, t_text >
{ using type_at_least_one < t_texts, sz_space_char, t_text > :: type_at_least_one; };

template < > struct type_master < t_texts_n > : type_or_string < t_texts_n, t_texts, sz_none >
{ using type_or_string < t_texts_n, t_texts, sz_none > :: type_or_string; };

template < > struct type_master < t_transparentsz > : type_string < t_transparentsz, sz_transparent >
{ using type_string < t_transparentsz, sz_transparent > :: type_string; };

template < > struct type_master < t_type_fn > : type_function < t_type_fn, sz_type, t_mime >
{ using type_function < t_type_fn, sz_type, t_mime > :: type_function; };

template < > struct type_master < t_under_ff > : public type_either_string < t_under_ff, sz_under, sz_from_font >
{   using type_either_string < t_under_ff, sz_under, sz_from_font > :: type_either_string; };

template < > struct type_master < t_unit_abs_per > : type_or_string < t_unit_abs_per, t_unit_abs_len, sz_per_cent >
{ using type_or_string < t_unit_abs_per, t_unit_abs_len, sz_per_cent > :: type_or_string; };

template < > struct type_master < t_unit_angle_per > : type_or_string < t_unit_angle_per, t_unit_angle, sz_per_cent >
{ using type_or_string < t_unit_angle_per, t_unit_angle, sz_per_cent > :: type_or_string; };

template < > struct type_master < t_unit_any > : type_one_of < t_unit_any, false, t_unit, t_unit_angle, t_unit_freq, t_unit_time >
{ using type_one_of < t_unit_any, false, t_unit, t_unit_angle, t_unit_freq, t_unit_time > :: type_one_of; };

template < > struct type_master < t_unit_freq_per > : type_or_string < t_unit_freq_per, t_unit_freq, sz_per_cent >
{ using type_or_string < t_unit_freq_per, t_unit_freq, sz_per_cent > :: type_or_string; };

template < > struct type_master < t_unit_rel_per > : type_or_string < t_unit_rel_per, t_unit_rel_len, sz_per_cent >
{ using type_or_string < t_unit_rel_per, t_unit_rel_len, sz_per_cent > :: type_or_string; };

template < > struct type_master < t_unit_res_per > : type_or_string < t_unit_res_per, t_unit_res, sz_per_cent >
{ using type_or_string < t_unit_res_per, t_unit_res, sz_per_cent > :: type_or_string; };

template < > struct type_master < t_unit_time_per > : type_or_string < t_unit_time_per, t_unit_time, sz_per_cent >
{ using type_or_string < t_unit_time_per, t_unit_time, sz_per_cent > :: type_or_string; };

template < > struct type_master < t_url_n > : type_or_string < t_url_n, t_url, sz_none >
{ using type_or_string < t_url_n, t_url, sz_none > :: type_or_string; };

template < > struct type_master < t_user_scalable > : type_or_either_string < t_user_scalable, t_m1_to_1, sz_no, sz_yes >
{ using type_or_either_string < t_user_scalable, t_m1_to_1, sz_no, sz_yes > :: type_or_either_string; };

template < > struct type_master < t_viewport_height > : type_a_eq_b < t_viewport_height, sz_height, t_device_or_height >
{ using type_a_eq_b < t_viewport_height, sz_height, t_device_or_height > :: type_a_eq_b; };

template < > struct type_master < t_viewport_scale > : public type_either_or < t_viewport_scale, t_ddny, t_p1_10 >
{ using type_either_or < t_viewport_scale, t_ddny, t_p1_10 > :: type_either_or; };

template < > struct type_master < t_viewport_initial_scale > : type_a_eq_b < t_viewport_initial_scale, sz_initial_scale, t_viewport_scale >
{ using type_a_eq_b < t_viewport_initial_scale, sz_initial_scale, t_viewport_scale > :: type_a_eq_b; };

template < > struct type_master < t_viewport_interactive_widget > : type_a_eq_b < t_viewport_interactive_widget, sz_interactive_widget, t_interactive_widget >
{ using type_a_eq_b < t_viewport_interactive_widget, sz_interactive_widget, t_interactive_widget > :: type_a_eq_b; };

template < > struct type_master < t_viewport_maximum_scale > : type_a_eq_b < t_viewport_maximum_scale, sz_maximum_scale, t_viewport_scale >
{ using type_a_eq_b < t_viewport_maximum_scale, sz_maximum_scale, t_viewport_scale > :: type_a_eq_b; };

template < > struct type_master < t_viewport_minimum_scale > : type_a_eq_b < t_viewport_minimum_scale, sz_minimum_scale, t_viewport_scale >
{ using type_a_eq_b < t_viewport_minimum_scale, sz_minimum_scale, t_viewport_scale > :: type_a_eq_b; };

template < > struct type_master < t_viewport_target_densitydpi > : type_a_eq_b < t_viewport_target_densitydpi, sz_target_densitydpi, t_generic >
{ using type_a_eq_b < t_viewport_target_densitydpi, sz_target_densitydpi, t_generic > :: type_a_eq_b; };

template < > struct type_master < t_viewport_user_scalable > : type_a_eq_b < t_viewport_user_scalable, sz_user_scalable, t_user_scalable >
{ using type_a_eq_b < t_viewport_user_scalable, sz_user_scalable, t_user_scalable > :: type_a_eq_b; };

template < > struct type_master < t_viewport_width > : type_a_eq_b < t_viewport_width, sz_width, t_device_or_width >
{ using type_a_eq_b < t_viewport_width, sz_width, t_device_or_width > :: type_a_eq_b; };

template < > struct type_master < t_viewport_setting > : type_one_of < t_viewport_setting, false, t_viewport_height, t_viewport_initial_scale, t_viewport_interactive_widget, t_viewport_maximum_scale, t_viewport_minimum_scale, t_viewport_target_densitydpi, t_viewport_user_scalable, t_viewport_width >
{ using type_one_of < t_viewport_setting, false, t_viewport_height, t_viewport_initial_scale, t_viewport_interactive_widget, t_viewport_maximum_scale, t_viewport_minimum_scale, t_viewport_target_densitydpi, t_viewport_user_scalable, t_viewport_width > :: type_one_of; };

template < > struct type_master < t_viewport_comma > : type_at_least_one < t_viewport_comma, sz_comma, t_viewport_setting >
{   using type_at_least_one < t_viewport_comma, sz_comma, t_viewport_setting > :: type_at_least_one; };

template < > struct type_master < t_viewport_semi > : type_at_least_one < t_viewport_semi, sz_semicolon, t_viewport_setting >
{   using type_at_least_one < t_viewport_semi, sz_semicolon, t_viewport_setting > :: type_at_least_one; };

template < > struct type_master < t_viewport > : public type_either_or < t_viewport, t_viewport_comma, t_viewport_semi >
{ using type_either_or < t_viewport, t_viewport_comma, t_viewport_semi > :: type_either_or; };

template < bool REQ > struct tnu_properties
{   static bool required (nitpick& , const ::std::string& )
    { return false; } }; 

template < > struct tnu_properties < true >
{   static bool required (nitpick& nits, const ::std::string& ss)
    {   nits.pick (nit_bad_units, es_error, ec_type, quote (ss), ": units required");
        return true; } }; 

template < > struct type_master < t_url_9309 > : public type_either_or < t_url_9309, t_wacky, t_url >
{ using type_either_or < t_url_9309, t_wacky, t_url > :: type_either_or; };

template < > struct type_master < t_url_9309s > : type_at_least_one < t_url_9309s, sz_comma, t_url_9309 >
{ using type_at_least_one < t_url_9309s, sz_comma, t_url_9309 > :: type_at_least_one; };
