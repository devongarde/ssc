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
#include "css/typed_property.h"

typedef typed_property < t_unknown, ec_unknown > prop_unknown;
typedef typed_property < t_generic, ec_context > prop_context;
typedef typed_property < t_css_colour_a, ec_accent_colour > prop_accent_colour;
typedef typed_property < t_css_addsyms, ec_additive_symbols > prop_additive_symbols;
typedef typed_property < t_css_box_content_n, ec_align_content > prop_align_content;
typedef typed_property < t_css_box_alignitems_ns, ec_align_items > prop_align_items;
typedef typed_property < t_css_box_alignself_acs, ec_align_self > prop_align_self;
typedef typed_property < t_generic, ec_align_tracks > prop_align_tracks;
typedef typed_property < t_alignment_baseline, ec_alignment_baseline > prop_alignment_baseline;
typedef typed_property < t_css_all_2, ec_all > prop_all;
typedef typed_property < t_generic, ec_all_space_treatment > prop_all_space_treatment;
typedef typed_property < t_generic, ec_altglyph > prop_altglyph;
typedef typed_property < t_generic, ec_anchor_default > prop_anchor_default;
typedef typed_property < t_css_anchor_none, ec_anchor_name > prop_anchor_name;
typedef typed_property < t_css_anchor_idref_na, ec_anchor_scope > prop_anchor_scope;
typedef typed_property < t_generic, ec_anchor_scroll > prop_anchor_scroll;
typedef typed_property < t_generic, ec_and > prop_and;
typedef typed_property < t_css_animations, ec_animation > prop_animation;
typedef typed_property < t_css_anim_comps, ec_animation_composition > prop_animation_composition;
typedef typed_property < t_datetime, ec_animation_delay > prop_animation_delay;
typedef typed_property < t_datetime, ec_animation_delay_end > prop_animation_delay_end;
typedef typed_property < t_datetime, ec_animation_delay_start > prop_animation_delay_start;
typedef typed_property < t_css_anim_dirs, ec_animation_direction > prop_animation_direction;
typedef typed_property < t_datetime_autos, ec_animation_duration > prop_animation_duration;
typedef typed_property < t_css_anim_fill_modes, ec_animation_fill_mode > prop_animation_fill_mode;
typedef typed_property < t_css_anim_iter_count, ec_animation_iteration_count > prop_animation_iteration_count;
typedef typed_property < t_css_anim_name, ec_animation_name > prop_animation_name;
typedef typed_property < t_css_anim_play_states, ec_animation_play_state > prop_animation_play_state;
typedef typed_property < t_css_anim_range_2s, ec_animation_range > prop_animation_range;
typedef typed_property < t_generic, ec_animation_range_centre > prop_animation_range_centre;
typedef typed_property < t_css_anim_ranges, ec_animation_range_end > prop_animation_range_end;
typedef typed_property < t_css_anim_ranges, ec_animation_range_start > prop_animation_range_start;
typedef typed_property < t_css_anim_timeline, ec_animation_timeline > prop_animation_timeline;
typedef typed_property < t_css_atfs, ec_animation_timing_function > prop_animation_timing_function;
typedef typed_property < t_css_atsns, ec_animation_trigger > prop_animation_trigger;
typedef typed_property < t_css_appearance, ec_appearance > prop_appearance;
typedef typed_property < t_css_bespoke, ec_apple_align_content > prop_apple_align_content;
typedef typed_property < t_css_bespoke, ec_apple_align_items > prop_apple_align_items;
typedef typed_property < t_css_bespoke, ec_apple_align_self > prop_apple_align_self;
typedef typed_property < t_css_bespoke, ec_apple_alt > prop_apple_alt;
typedef typed_property < t_css_animations, ec_apple_animation > prop_apple_animation;
typedef typed_property < t_datetime, ec_apple_animation_delay > prop_apple_animation_delay;
typedef typed_property < t_css_anim_dirs, ec_apple_animation_direction > prop_apple_animation_direction;
typedef typed_property < t_datetime_autos, ec_apple_animation_duration > prop_apple_animation_duration;
typedef typed_property < t_css_anim_fill_modes, ec_apple_animation_fill_mode > prop_apple_animation_fill_mode;
typedef typed_property < t_css_anim_iter_count, ec_apple_animation_iteration_count > prop_apple_animation_iteration_count;
typedef typed_property < t_css_anim_name, ec_apple_animation_name > prop_apple_animation_name;
typedef typed_property < t_css_anim_play_states, ec_apple_animation_play_state > prop_apple_animation_play_state;
typedef typed_property < t_css_atfs, ec_apple_animation_timing_function > prop_apple_animation_timing_function;
typedef typed_property < t_css_bespoke, ec_apple_animation_trigger > prop_apple_animation_trigger;
typedef typed_property < t_drag_nodrag, ec_apple_app_region > prop_apple_app_region;
typedef typed_property < t_css_appearance, ec_apple_appearance > prop_apple_appearance;
typedef typed_property < t_css_bespoke, ec_apple_aspect_ratio > prop_apple_aspect_ratio;
typedef typed_property < t_css_bespoke, ec_apple_backdrop_filter > prop_apple_backdrop_filter;
typedef typed_property < t_css_bespoke, ec_apple_backface_visibility > prop_apple_backface_visibility;
typedef typed_property < t_css_bespoke, ec_apple_background_clip > prop_apple_background_clip;
typedef typed_property < t_css_bespoke, ec_apple_background_composite > prop_apple_background_composite;
typedef typed_property < t_css_bespoke, ec_apple_background_origin > prop_apple_background_origin;
typedef typed_property < t_css_bespoke, ec_apple_background_size > prop_apple_background_size;
typedef typed_property < t_css_column_rules, ec_apple_border_after > prop_apple_border_after;
typedef typed_property < t_css_cols, ec_apple_border_after_colour > prop_apple_border_after_colour;
typedef typed_property < t_css_border_styles_l, ec_apple_border_after_style > prop_apple_border_after_style;
typedef typed_property < t_css_borders_measure_l, ec_apple_border_after_width > prop_apple_border_after_width;
typedef typed_property < t_css_column_rules, ec_apple_border_before > prop_apple_border_before;
typedef typed_property < t_css_cols, ec_apple_border_before_colour > prop_apple_border_before_colour;
typedef typed_property < t_css_border_styles_l, ec_apple_border_before_style > prop_apple_border_before_style;
typedef typed_property < t_css_borders_measure_l, ec_apple_border_before_width > prop_apple_border_before_width;
typedef typed_property < t_css_bespoke, ec_apple_border_bottom_left_radius > prop_apple_border_bottom_left_radius;
typedef typed_property < t_css_bespoke, ec_apple_border_bottom_right_radius > prop_apple_border_bottom_right_radius;
typedef typed_property < t_css_column_rules, ec_apple_border_end > prop_apple_border_end;
typedef typed_property < t_css_cols, ec_apple_border_end_colour > prop_apple_border_end_colour;
typedef typed_property < t_css_border_styles_l, ec_apple_border_end_style > prop_apple_border_end_style;
typedef typed_property < t_css_borders_measure_l, ec_apple_border_end_width > prop_apple_border_end_width;
typedef typed_property < t_css_bespoke, ec_apple_border_fit > prop_apple_border_fit;
typedef typed_property < t_css_bespoke, ec_apple_border_horizontal_spacing > prop_apple_border_horizontal_spacing;
typedef typed_property < t_css_bespoke, ec_apple_border_image > prop_apple_border_image;
typedef typed_property < t_css_bespoke, ec_apple_border_radius > prop_apple_border_radius;
typedef typed_property < t_css_column_rules, ec_apple_border_start > prop_apple_border_start;
typedef typed_property < t_css_cols, ec_apple_border_start_colour > prop_apple_border_start_colour;
typedef typed_property < t_css_border_styles_l, ec_apple_border_start_style > prop_apple_border_start_style;
typedef typed_property < t_css_borders_measure_l, ec_apple_border_start_width > prop_apple_border_start_width;
typedef typed_property < t_css_bespoke, ec_apple_border_top_left_radius > prop_apple_border_top_left_radius;
typedef typed_property < t_css_bespoke, ec_apple_border_top_right_radius > prop_apple_border_top_right_radius;
typedef typed_property < t_css_bespoke, ec_apple_border_vertical_spacing > prop_apple_border_vertical_spacing;
typedef typed_property < t_bcess, ec_apple_box_align > prop_apple_box_align;
typedef typed_property < t_css_bespoke, ec_apple_box_decoration_break > prop_apple_box_decoration_break;
typedef typed_property < t_css_box_direction, ec_apple_box_direction > prop_apple_box_direction;
typedef typed_property < t_fixedpoint, ec_apple_box_flex > prop_apple_box_flex;
typedef typed_property < t_integer, ec_apple_box_flex_group > prop_apple_box_flex_group;
typedef typed_property < t_multiple_single, ec_apple_box_lines > prop_apple_box_lines;
typedef typed_property < t_integer, ec_apple_box_ordinal_group > prop_apple_box_ordinal_group;
typedef typed_property < t_css_box_orient, ec_apple_box_orient > prop_apple_box_orient;
typedef typed_property < t_css_box_pack, ec_apple_box_pack > prop_apple_box_pack;
typedef typed_property < t_css_box_reflect, ec_apple_box_reflect > prop_apple_box_reflect;
typedef typed_property < t_css_bespoke, ec_apple_box_shadow > prop_apple_box_shadow;
typedef typed_property < t_css_bespoke, ec_apple_box_sizing > prop_apple_box_sizing;
typedef typed_property < t_css_bespoke, ec_apple_clip_path > prop_apple_clip_path;
typedef typed_property < t_css_bespoke, ec_apple_colour_correction > prop_apple_colour_correction;
typedef typed_property < t_css_bespoke, ec_apple_column_axis > prop_apple_column_axis;
typedef typed_property < t_css_break, ec_apple_column_break_after > prop_apple_column_break_after;
typedef typed_property < t_css_break, ec_apple_column_break_before > prop_apple_column_break_before;
typedef typed_property < t_css_break_inside, ec_apple_column_break_inside > prop_apple_column_break_inside;
typedef typed_property < t_css_bespoke, ec_apple_column_count > prop_apple_column_count;
typedef typed_property < t_css_bespoke, ec_apple_column_fill > prop_apple_column_fill;
typedef typed_property < t_css_bespoke, ec_apple_column_gap > prop_apple_column_gap;
typedef typed_property < t_css_bespoke, ec_apple_column_progression > prop_apple_column_progression;
typedef typed_property < t_css_bespoke, ec_apple_column_rule > prop_apple_column_rule;
typedef typed_property < t_css_bespoke, ec_apple_column_rule_colour > prop_apple_column_rule_colour;
typedef typed_property < t_css_bespoke, ec_apple_column_rule_style > prop_apple_column_rule_style;
typedef typed_property < t_css_bespoke, ec_apple_column_rule_width > prop_apple_column_rule_width;
typedef typed_property < t_css_bespoke, ec_apple_column_span > prop_apple_column_span;
typedef typed_property < t_css_bespoke, ec_apple_column_width > prop_apple_column_width;
typedef typed_property < t_css_bespoke, ec_apple_columns > prop_apple_columns;
typedef typed_property < t_css_bespoke, ec_apple_cursor_visibility > prop_apple_cursor_visibility;
typedef typed_property < t_css_bespoke, ec_apple_dashboard_region > prop_apple_dashboard_region;
typedef typed_property < t_css_bespoke, ec_apple_dashboard_region > prop_apple_dashboard_region;
typedef typed_property < t_css_bespoke, ec_apple_device_pixel_ratio > prop_apple_device_pixel_ratio;
typedef typed_property < t_css_bespoke, ec_apple_filter > prop_apple_filter;
typedef typed_property < t_css_bespoke, ec_apple_flex > prop_apple_flex;
typedef typed_property < t_css_bespoke, ec_apple_flex_basis > prop_apple_flex_basis;
typedef typed_property < t_css_bespoke, ec_apple_flex_direction > prop_apple_flex_direction;
typedef typed_property < t_css_bespoke, ec_apple_flex_flow > prop_apple_flex_flow;
typedef typed_property < t_css_bespoke, ec_apple_flex_grow > prop_apple_flex_grow;
typedef typed_property < t_css_bespoke, ec_apple_flex_shrink > prop_apple_flex_shrink;
typedef typed_property < t_css_bespoke, ec_apple_flex_wrap > prop_apple_flex_wrap;
typedef typed_property < t_css_bespoke, ec_apple_flow_from > prop_apple_flow_from;
typedef typed_property < t_css_bespoke, ec_apple_flow_into > prop_apple_flow_into;
typedef typed_property < t_css_font_feature_settings, ec_apple_font_feature_settings > prop_apple_font_feature_settings;
typedef typed_property < t_css_bespoke, ec_apple_font_kerning > prop_apple_font_kerning;
typedef typed_property < t_css_bespoke, ec_apple_font_size_delta > prop_apple_font_size_delta;
typedef typed_property < t_css_font_smooth, ec_apple_font_smoothing > prop_apple_font_smoothing;
typedef typed_property < t_css_bespoke, ec_apple_font_variant_ligatures > prop_apple_font_variant_ligatures;
typedef typed_property < t_css_bespoke, ec_apple_grid > prop_apple_grid;
typedef typed_property < t_css_bespoke, ec_apple_grid_area > prop_apple_grid_area;
typedef typed_property < t_css_bespoke, ec_apple_grid_auto_columns > prop_apple_grid_auto_columns;
typedef typed_property < t_css_bespoke, ec_apple_grid_auto_flow > prop_apple_grid_auto_flow;
typedef typed_property < t_css_bespoke, ec_apple_grid_auto_rows > prop_apple_grid_auto_rows;
typedef typed_property < t_css_bespoke, ec_apple_grid_column > prop_apple_grid_column;
typedef typed_property < t_css_bespoke, ec_apple_grid_column_end > prop_apple_grid_column_end;
typedef typed_property < t_css_bespoke, ec_apple_grid_column_gap > prop_apple_grid_column_gap;
typedef typed_property < t_css_bespoke, ec_apple_grid_column_start > prop_apple_grid_column_start;
typedef typed_property < t_css_bespoke, ec_apple_grid_columns > prop_apple_grid_columns;
typedef typed_property < t_css_bespoke, ec_apple_grid_gap > prop_apple_grid_gap;
typedef typed_property < t_css_bespoke, ec_apple_grid_row > prop_apple_grid_row;
typedef typed_property < t_css_bespoke, ec_apple_grid_row_end > prop_apple_grid_row_end;
typedef typed_property < t_css_bespoke, ec_apple_grid_row_gap > prop_apple_grid_row_gap;
typedef typed_property < t_css_bespoke, ec_apple_grid_row_start > prop_apple_grid_row_start;
typedef typed_property < t_css_bespoke, ec_apple_grid_rows > prop_apple_grid_rows;
typedef typed_property < t_css_bespoke, ec_apple_grid_template > prop_apple_grid_template;
typedef typed_property < t_css_bespoke, ec_apple_grid_template_areas > prop_apple_grid_template_areas;
typedef typed_property < t_css_bespoke, ec_apple_grid_template_columns > prop_apple_grid_template_columns;
typedef typed_property < t_css_bespoke, ec_apple_grid_template_rows > prop_apple_grid_template_rows;
typedef typed_property < t_css_bespoke, ec_apple_highlight > prop_apple_highlight;
typedef typed_property < t_text_a, ec_apple_hyphenate_character > prop_apple_hyphenate_character;
typedef typed_property < t_css_bespoke, ec_apple_hyphenate_charset > prop_apple_hyphenate_charset;
typedef typed_property < t_css_bespoke, ec_apple_hyphenate_limit_after > prop_apple_hyphenate_limit_after;
typedef typed_property < t_css_bespoke, ec_apple_hyphenate_limit_before > prop_apple_hyphenate_limit_before;
typedef typed_property < t_css_bespoke, ec_apple_hyphenate_limit_lines > prop_apple_hyphenate_limit_lines;
typedef typed_property < t_css_bespoke, ec_apple_hyphens > prop_apple_hyphens;
typedef typed_property < t_css_bespoke, ec_apple_image_set > prop_apple_image_set;
typedef typed_property < t_css_initial_letter_n, ec_apple_initial_letter > prop_apple_initial_letter;
typedef typed_property < t_css_bespoke, ec_apple_justify_content > prop_apple_justify_content;
typedef typed_property < t_css_bespoke, ec_apple_justify_items > prop_apple_justify_items;
typedef typed_property < t_css_bespoke, ec_apple_justify_self > prop_apple_justify_self;
typedef typed_property < t_css_bespoke, ec_apple_line_align > prop_apple_line_align;
typedef typed_property < t_css_bespoke, ec_apple_line_box_contain > prop_apple_line_box_contain;
typedef typed_property < t_css_bespoke, ec_apple_line_break > prop_apple_line_break;
typedef typed_property < t_positive_n, ec_apple_line_clamp > prop_apple_line_clamp;
typedef typed_property < t_css_bespoke, ec_apple_line_grid > prop_apple_line_grid;
typedef typed_property < t_css_bespoke, ec_apple_line_snap > prop_apple_line_snap;
typedef typed_property < t_css_bespoke, ec_apple_locale > prop_apple_locale;
typedef typed_property < t_css_bespoke, ec_apple_logical_height > prop_apple_logical_height;
typedef typed_property < t_css_bespoke, ec_apple_logical_width > prop_apple_logical_width;
typedef typed_property < t_css_bespoke, ec_apple_margin_after > prop_apple_margin_after;
typedef typed_property < t_css_bespoke, ec_apple_margin_after_collapse > prop_apple_margin_after_collapse;
typedef typed_property < t_css_bespoke, ec_apple_margin_before > prop_apple_margin_before;
typedef typed_property < t_css_bespoke, ec_apple_margin_before_collapse > prop_apple_margin_before_collapse;
typedef typed_property < t_css_bespoke, ec_apple_margin_bottom_collapse > prop_apple_margin_bottom_collapse;
typedef typed_property < t_css_bespoke, ec_apple_margin_collapse > prop_apple_margin_collapse;
typedef typed_property < t_measure_ai, ec_apple_margin_end > prop_apple_margin_end;
typedef typed_property < t_measure_ai, ec_apple_margin_start > prop_apple_margin_start;
typedef typed_property < t_css_bespoke, ec_apple_margin_top_collapse > prop_apple_margin_top_collapse;
typedef typed_property < t_css_bespoke, ec_apple_marquee > prop_apple_marquee;
typedef typed_property < t_css_bespoke, ec_apple_marquee_direction > prop_apple_marquee_direction;
typedef typed_property < t_css_bespoke, ec_apple_marquee_increment > prop_apple_marquee_increment;
typedef typed_property < t_css_bespoke, ec_apple_marquee_repetition > prop_apple_marquee_repetition;
typedef typed_property < t_css_bespoke, ec_apple_marquee_speed > prop_apple_marquee_speed;
typedef typed_property < t_css_bespoke, ec_apple_marquee_style > prop_apple_marquee_style;
typedef typed_property < t_css_bespoke, ec_apple_mask > prop_apple_mask;
typedef typed_property < t_css_bespoke, ec_apple_mask_attachment > prop_apple_mask_attachment;
typedef typed_property < t_css_mask_border_outsets, ec_apple_mask_border_outset > prop_apple_mask_border_outset;
typedef typed_property < t_css_mask_border_repeats, ec_apple_mask_border_repeat > prop_apple_mask_border_repeat;
typedef typed_property < t_css_val_fn_n, ec_apple_mask_border_source > prop_apple_mask_border_source;
typedef typed_property < t_css_bespoke, ec_apple_mask_box_image > prop_apple_mask_box_image;
typedef typed_property < t_css_bespoke, ec_apple_mask_box_image_outset > prop_apple_mask_box_image_outset;
typedef typed_property < t_css_bespoke, ec_apple_mask_box_image_repeat > prop_apple_mask_box_image_repeat;
typedef typed_property < t_css_bespoke, ec_apple_mask_box_image_slice > prop_apple_mask_box_image_slice;
typedef typed_property < t_css_bespoke, ec_apple_mask_box_image_source > prop_apple_mask_box_image_source;
typedef typed_property < t_css_bespoke, ec_apple_mask_box_image_width > prop_apple_mask_box_image_width;
typedef typed_property < t_css_bespoke, ec_apple_mask_clip > prop_apple_mask_clip;
typedef typed_property < t_css_mask_composites, ec_apple_mask_composite > prop_apple_mask_composite;
typedef typed_property < t_css_bespoke, ec_apple_mask_image > prop_apple_mask_image;
typedef typed_property < t_css_coord_boxen, ec_apple_mask_origin > prop_apple_mask_origin;
typedef typed_property < t_positions, ec_apple_mask_position > prop_apple_mask_position;
typedef typed_property < t_refxs, ec_apple_mask_position_x > prop_apple_mask_position_x;
typedef typed_property < t_refys, ec_apple_mask_position_y > prop_apple_mask_position_y;
typedef typed_property < t_css_background_repeats, ec_apple_mask_repeat > prop_apple_mask_repeat;
typedef typed_property < t_css_mask_repeats, ec_apple_mask_repeat_x > prop_apple_mask_repeat_x;
typedef typed_property < t_css_mask_repeats, ec_apple_mask_repeat_y > prop_apple_mask_repeat_y;
typedef typed_property < t_css_bespoke, ec_apple_mask_size > prop_apple_mask_size;
typedef typed_property < t_css_bespoke, ec_apple_mask_source_type > prop_apple_mask_source_type;
typedef typed_property < t_css_bespoke, ec_apple_match_nearest_mail_blockquote_colour > prop_apple_match_nearest_mail_blockquote_colour;
typedef typed_property < t_css_bespoke, ec_apple_max_logical_height > prop_apple_max_logical_height;
typedef typed_property < t_css_bespoke, ec_apple_max_logical_width > prop_apple_max_logical_width;
typedef typed_property < t_css_bespoke, ec_apple_media_text_track_container > prop_apple_media_text_track_container;
typedef typed_property < t_css_bespoke, ec_apple_min_logical_height > prop_apple_min_logical_height;
typedef typed_property < t_css_bespoke, ec_apple_min_logical_width > prop_apple_min_logical_width;
typedef typed_property < t_css_bespoke, ec_apple_nbsp_mode > prop_apple_nbsp_mode;
typedef typed_property < t_css_bespoke, ec_apple_opacity > prop_apple_opacity;
typedef typed_property < t_css_bespoke, ec_apple_order > prop_apple_order;
typedef typed_property < t_css_bespoke, ec_apple_overflow_scrolling > prop_apple_overflow_scrolling;
typedef typed_property < t_measure_i, ec_apple_padding_after > prop_apple_padding_after;
typedef typed_property < t_measure_i, ec_apple_padding_before > prop_apple_padding_before;
typedef typed_property < t_measure_i, ec_apple_padding_end > prop_apple_padding_end;
typedef typed_property < t_measure_i, ec_apple_padding_start > prop_apple_padding_start;
typedef typed_property < t_css_bespoke, ec_apple_perspective > prop_apple_perspective;
typedef typed_property < t_css_bespoke, ec_apple_perspective_origin > prop_apple_perspective_origin;
typedef typed_property < t_css_bespoke, ec_apple_perspective_origin_x > prop_apple_perspective_origin_x;
typedef typed_property < t_css_bespoke, ec_apple_perspective_origin_y > prop_apple_perspective_origin_y;
typedef typed_property < t_css_bespoke, ec_apple_print_colour_adjust > prop_apple_print_colour_adjust;
typedef typed_property < t_css_bespoke, ec_apple_region_break_after > prop_apple_region_break_after;
typedef typed_property < t_css_bespoke, ec_apple_region_break_before > prop_apple_region_break_before;
typedef typed_property < t_css_bespoke, ec_apple_region_break_inside > prop_apple_region_break_inside;
typedef typed_property < t_css_bespoke, ec_apple_region_fragment > prop_apple_region_fragment;
typedef typed_property < t_css_bespoke, ec_apple_rtl_ordering > prop_apple_rtl_ordering;
typedef typed_property < t_css_bespoke, ec_apple_ruby_position > prop_apple_ruby_position;
typedef typed_property < t_css_bespoke, ec_apple_scroll_snap_type > prop_apple_scroll_snap_type;
typedef typed_property < t_css_bespoke, ec_apple_shape_image_threshold > prop_apple_shape_image_threshold;
typedef typed_property < t_css_bespoke, ec_apple_shape_inside > prop_apple_shape_inside;
typedef typed_property < t_css_bespoke, ec_apple_shape_margin > prop_apple_shape_margin;
typedef typed_property < t_css_bespoke, ec_apple_shape_outside > prop_apple_shape_outside;
typedef typed_property < t_css_bespoke, ec_apple_svg_shadow > prop_apple_svg_shadow;
typedef typed_property < t_css_col, ec_apple_tap_highlight_colour > prop_apple_tap_highlight_colour;
typedef typed_property < t_css_bespoke, ec_apple_text_colour_decoration > prop_apple_text_colour_decoration;
typedef typed_property < t_css_bespoke, ec_apple_text_combine > prop_apple_text_combine;
typedef typed_property < t_css_bespoke, ec_apple_text_decoration_line > prop_apple_text_decoration_line;
typedef typed_property < t_css_bespoke, ec_apple_text_decoration_skip > prop_apple_text_decoration_skip;
typedef typed_property < t_css_bespoke, ec_apple_text_decoration_style > prop_apple_text_decoration_style;
typedef typed_property < t_css_bespoke, ec_apple_text_decorations_in_effect > prop_apple_text_decorations_in_effect;
typedef typed_property < t_css_bespoke, ec_apple_text_emphasis > prop_apple_text_emphasis;
typedef typed_property < t_css_bespoke, ec_apple_text_emphasis_colour > prop_apple_text_emphasis_colour;
typedef typed_property < t_css_bespoke, ec_apple_text_emphasis_position > prop_apple_text_emphasis_position;
typedef typed_property < t_css_bespoke, ec_apple_text_emphasis_style > prop_apple_text_emphasis_style;
typedef typed_property < t_css_col, ec_apple_text_fill_colour > prop_apple_text_fill_colour;
typedef typed_property < t_css_bespoke, ec_apple_text_justify > prop_apple_text_justify;
typedef typed_property < t_css_bespoke, ec_apple_text_orientation > prop_apple_text_orientation;
typedef typed_property < t_dsc2, ec_apple_text_security > prop_apple_text_security;
typedef typed_property < t_css_bespoke, ec_apple_text_size_adjust > prop_apple_text_size_adjust;
typedef typed_property < t_css_border_width_col, ec_apple_text_stroke > prop_apple_text_stroke;
typedef typed_property < t_css_col, ec_apple_text_stroke_colour > prop_apple_text_stroke_colour;
typedef typed_property < t_css_border_measure, ec_apple_text_stroke_width > prop_apple_text_stroke_width;
typedef typed_property < t_css_bespoke, ec_apple_text_underline_position > prop_apple_text_underline_position;
typedef typed_property < t_css_bespoke, ec_apple_text_zoom > prop_apple_text_zoom;
typedef typed_property < t_default_none, ec_apple_touch_callout > prop_apple_touch_callout;
typedef typed_property < t_css_transform_n, ec_apple_transform > prop_apple_transform;
typedef typed_property < t_css_bespoke, ec_apple_transform_2d > prop_apple_transform_2d;
typedef typed_property < t_css_bespoke, ec_apple_transform_3d > prop_apple_transform_3d;
typedef typed_property < t_css_bespoke, ec_apple_transform_origin > prop_apple_transform_origin;
typedef typed_property < t_css_bespoke, ec_apple_transform_origin_x > prop_apple_transform_origin_x;
typedef typed_property < t_css_bespoke, ec_apple_transform_origin_y > prop_apple_transform_origin_y;
typedef typed_property < t_css_bespoke, ec_apple_transform_origin_z > prop_apple_transform_origin_z;
typedef typed_property < t_css_bespoke, ec_apple_transform_style > prop_apple_transform_style;
typedef typed_property < t_css_bespoke, ec_apple_transition > prop_apple_transition;
typedef typed_property < t_css_bespoke, ec_apple_transition_delay > prop_apple_transition_delay;
typedef typed_property < t_css_bespoke, ec_apple_transition_duration > prop_apple_transition_duration;
typedef typed_property < t_css_bespoke, ec_apple_transition_property > prop_apple_transition_property;
typedef typed_property < t_css_bespoke, ec_apple_transition_timing_function > prop_apple_transition_timing_function;
typedef typed_property < t_css_bespoke, ec_apple_user_drag > prop_apple_user_drag;
typedef typed_property < t_css_bespoke, ec_apple_user_modify > prop_apple_user_modify;
typedef typed_property < t_css_bespoke, ec_apple_user_select > prop_apple_user_select;
typedef typed_property < t_real, ec_ascent > prop_ascent;
typedef typed_property < t_percent_flexible, ec_ascent_override > prop_ascent_override;
typedef typed_property < t_ratio_a, ec_aspect_ratio > prop_aspect_ratio;
typedef typed_property < t_real_i, ec_audio_level > prop_audio_level;
typedef typed_property < t_css_required_region, ec_available_content > prop_available_content;
typedef typed_property < t_css_azimuth, ec_azimuth > prop_azimuth;
typedef typed_property < t_generic, ec_backdrop_filter > prop_backdrop_filter;
typedef typed_property < t_visibility10, ec_backface_visibility > prop_backface_visibility;
typedef typed_property < t_css_background, ec_background > prop_background;
typedef typed_property < t_css_background_attachments, ec_background_attachment > prop_background_attachment;
typedef typed_property < t_css_blend_modes, ec_background_blend_mode > prop_background_blend_mode;
typedef typed_property < t_generic, ec_background_break > prop_background_break;
typedef typed_property < t_css_background_clips, ec_background_clip > prop_background_clip;
typedef typed_property < t_css_col, ec_background_colour > prop_background_colour;
typedef typed_property < t_css_image_background, ec_background_image > prop_background_image;
typedef typed_property < t_generic, ec_background_image_transform > prop_background_image_transform;
typedef typed_property < t_css_background_boxes, ec_background_origin > prop_background_origin;
typedef typed_property < t_css_bespoke, ec_background_origin_x > prop_background_origin_x;
typedef typed_property < t_css_bespoke, ec_background_origin_y > prop_background_origin_y;
typedef typed_property < t_css_background_position_3s, ec_background_position > prop_background_position;
typedef typed_property < t_css_background_position_rels, ec_background_position_block > prop_background_position_block;
typedef typed_property < t_css_background_position_rels, ec_background_position_inline > prop_background_position_inline;
typedef typed_property < t_css_background_position_3, ec_background_position_x > prop_background_position_x;
typedef typed_property < t_css_background_position_3, ec_background_position_y > prop_background_position_y;
typedef typed_property < t_generic, ec_background_quantity > prop_background_quantity;
typedef typed_property < t_css_background_repeat_3, ec_background_repeat > prop_background_repeat;
typedef typed_property < t_css_mask_repeats, ec_background_repeat_block > prop_background_repeat_block;
typedef typed_property < t_css_mask_repeats, ec_background_repeat_inline > prop_background_repeat_inline;
typedef typed_property < t_css_mask_repeats, ec_background_repeat_x > prop_background_repeat_x;
typedef typed_property < t_css_mask_repeats, ec_background_repeat_y > prop_background_repeat_y;
typedef typed_property < t_css_background_sizes, ec_background_size > prop_background_size;
typedef typed_property < t_generic, ec_background_spacing > prop_background_spacing;
typedef typed_property < t_css_background_tbd, ec_background_tbd > prop_background_tbd;
typedef typed_property < t_css_base_palette, ec_base_palette > prop_base_palette;
typedef typed_property < t_css_descriptor, ec_base_url > prop_base_url;
typedef typed_property < t_real, ec_baseline > prop_baseline;
typedef typed_property < t_svg_baselineshift, ec_baseline_shift > prop_baseline_shift;
typedef typed_property < t_auto_first_last, ec_baseline_source > prop_baseline_source;
typedef typed_property < t_generic, ec_bbox > prop_bbox;
typedef typed_property < t_generic, ec_bikeshedding > prop_bikeshedding;
typedef typed_property < t_generic, ec_bleed > prop_bleed;
typedef typed_property < t_text_na, ec_block_ellipsis > prop_block_ellipsis;
typedef typed_property < t_generic, ec_block_overflow > prop_block_overflow;
typedef typed_property < t_generic, ec_block_progression > prop_block_progression;
typedef typed_property < t_css_length_amm, ec_block_size > prop_block_size;
typedef typed_property < t_css_block_step, ec_block_step > prop_block_step;
typedef typed_property < t_aces, ec_block_step_align > prop_block_step_align;
typedef typed_property < t_margin_padding, ec_block_step_insert > prop_block_step_insert;
typedef typed_property < t_dnu, ec_block_step_round > prop_block_step_round;
typedef typed_property < t_css_length_n, ec_block_step_size > prop_block_step_size;
typedef typed_property < t_css_content_base, ec_bookmark_label > prop_bookmark_label;
typedef typed_property < t_integer_n, ec_bookmark_level > prop_bookmark_level;
typedef typed_property < t_closed_open, ec_bookmark_state > prop_bookmark_state;
typedef typed_property < t_generic, ec_bookmark_target > prop_bookmark_target;
typedef typed_property < t_css_border_juice_4, ec_border > prop_border;
typedef typed_property < t_css_border_juice_4, ec_border_block > prop_border_block;
typedef typed_property < t_css_border_clips, ec_border_block_clip > prop_border_block_clip;
typedef typed_property < t_css_cols_2, ec_border_block_colour > prop_border_block_colour;
typedef typed_property < t_css_border_juice, ec_border_block_end > prop_border_block_end;
typedef typed_property < t_css_border_clips, ec_border_block_end_clip > prop_border_block_end_clip;
typedef typed_property < t_css_col, ec_border_block_end_colour > prop_border_block_end_colour;
typedef typed_property < t_css_border_radius, ec_border_block_end_radius > prop_border_block_end_radius;
typedef typed_property < t_css_border_style, ec_border_block_end_style > prop_border_block_end_style;
typedef typed_property < t_css_line_width_border, ec_border_block_end_width > prop_border_block_end_width;
typedef typed_property < t_css_border_juice, ec_border_block_start > prop_border_block_start;
typedef typed_property < t_css_border_clips, ec_border_block_start_clip > prop_border_block_start_clip;
typedef typed_property < t_css_col, ec_border_block_start_colour > prop_border_block_start_colour;
typedef typed_property < t_css_border_radius, ec_border_block_start_radius > prop_border_block_start_radius;
typedef typed_property < t_css_border_style, ec_border_block_start_style > prop_border_block_start_style;
typedef typed_property < t_css_line_width_border, ec_border_block_start_width > prop_border_block_start_width;
typedef typed_property < t_css_border_styles_2, ec_border_block_style > prop_border_block_style;
typedef typed_property < t_css_line_width_border_2, ec_border_block_width > prop_border_block_width;
typedef typed_property < t_css_border_juice, ec_border_bottom > prop_border_bottom;
typedef typed_property < t_css_border_clips, ec_border_bottom_clip > prop_border_bottom_clip;
typedef typed_property < t_css_col, ec_border_bottom_colour > prop_border_bottom_colour;
typedef typed_property < t_css_border_radius, ec_border_bottom_left_radius > prop_border_bottom_left_radius;
typedef typed_property < t_css_border_radius, ec_border_bottom_radius > prop_border_bottom_radius;
typedef typed_property < t_css_border_radius, ec_border_bottom_right_radius > prop_border_bottom_right_radius;
typedef typed_property < t_css_border_style, ec_border_bottom_style > prop_border_bottom_style;
typedef typed_property < t_css_line_width_border, ec_border_bottom_width > prop_border_bottom_width;
typedef typed_property < t_display_none_parent, ec_border_boundary > prop_border_boundary;
typedef typed_property < t_generic, ec_border_break > prop_border_break;
typedef typed_property < t_css_border_clips, ec_border_clip > prop_border_clip;
typedef typed_property < t_css_border_collapse, ec_border_collapse > prop_border_collapse;
typedef typed_property < t_css_cols, ec_border_colour > prop_border_colour;
typedef typed_property < t_css_border_radius, ec_border_end_end_radius > prop_border_end_end_radius;
typedef typed_property < t_css_border_radius, ec_border_end_start_radius > prop_border_end_start_radius;
typedef typed_property < t_css_border_image, ec_border_image > prop_border_image;
typedef typed_property < t_css_length_reals, ec_border_image_outset > prop_border_image_outset;
typedef typed_property < t_css_border_images_repeat, ec_border_image_repeat > prop_border_image_repeat;
typedef typed_property < t_css_border_image_slice, ec_border_image_slice > prop_border_image_slice;
typedef typed_property < t_css_border_image_src, ec_border_image_source > prop_border_image_source;
typedef typed_property < t_generic, ec_border_image_transform > prop_border_image_transform;
typedef typed_property < t_css_border_image_width, ec_border_image_width > prop_border_image_width;
typedef typed_property < t_css_border_juice_4, ec_border_inline > prop_border_inline;
typedef typed_property < t_css_border_clips, ec_border_inline_clip > prop_border_inline_clip;
typedef typed_property < t_css_cols_2, ec_border_inline_colour > prop_border_inline_colour;
typedef typed_property < t_css_border_juice, ec_border_inline_end > prop_border_inline_end;
typedef typed_property < t_css_border_clips, ec_border_inline_end_clip > prop_border_inline_end_clip;
typedef typed_property < t_css_col, ec_border_inline_end_colour > prop_border_inline_end_colour;
typedef typed_property < t_css_border_radius, ec_border_inline_end_radius > prop_border_inline_end_radius;
typedef typed_property < t_css_border_style, ec_border_inline_end_style > prop_border_inline_end_style;
typedef typed_property < t_css_line_width_border, ec_border_inline_end_width > prop_border_inline_end_width;
typedef typed_property < t_css_border_juice, ec_border_inline_start > prop_border_inline_start;
typedef typed_property < t_css_border_clips, ec_border_inline_start_clip > prop_border_inline_start_clip;
typedef typed_property < t_css_col, ec_border_inline_start_colour > prop_border_inline_start_colour;
typedef typed_property < t_css_border_radius, ec_border_inline_start_radius > prop_border_inline_start_radius;
typedef typed_property < t_css_border_style, ec_border_inline_start_style > prop_border_inline_start_style;
typedef typed_property < t_css_line_width_border, ec_border_inline_start_width > prop_border_inline_start_width;
typedef typed_property < t_css_border_styles_2, ec_border_inline_style > prop_border_inline_style;
typedef typed_property < t_css_line_width_border_2, ec_border_inline_width > prop_border_inline_width;
typedef typed_property < t_css_border_juice, ec_border_left > prop_border_left;
typedef typed_property < t_css_border_clips, ec_border_left_clip > prop_border_left_clip;
typedef typed_property < t_css_col, ec_border_left_colour > prop_border_left_colour;
typedef typed_property < t_css_border_radius, ec_border_left_radius > prop_border_left_radius;
typedef typed_property < t_css_border_style, ec_border_left_style > prop_border_left_style;
typedef typed_property < t_css_line_width_border, ec_border_left_width > prop_border_left_width;
typedef typed_property < t_generic, ec_border_length > prop_border_length;
typedef typed_property < t_css_border_limit, ec_border_limit > prop_border_limit;
typedef typed_property < t_css_border_radius, ec_border_radius > prop_border_radius;
typedef typed_property < t_css_border_juice, ec_border_right > prop_border_right;
typedef typed_property < t_css_border_clips, ec_border_right_clip > prop_border_right_clip;
typedef typed_property < t_css_col, ec_border_right_colour > prop_border_right_colour;
typedef typed_property < t_css_border_radius, ec_border_right_radius > prop_border_right_radius;
typedef typed_property < t_css_border_style, ec_border_right_style > prop_border_right_style;
typedef typed_property < t_css_line_width_border, ec_border_right_width > prop_border_right_width;
typedef typed_property < t_generic, ec_border_shape > prop_border_shape;
typedef typed_property < t_css_border_spacing, ec_border_spacing > prop_border_spacing;
typedef typed_property < t_css_border_radius, ec_border_start_end_radius > prop_border_start_end_radius;
typedef typed_property < t_css_border_radius, ec_border_start_start_radius > prop_border_start_start_radius;
typedef typed_property < t_css_border_styles_l, ec_border_style > prop_border_style;
typedef typed_property < t_css_border_juice, ec_border_top > prop_border_top;
typedef typed_property < t_css_border_clips, ec_border_top_clip > prop_border_top_clip;
typedef typed_property < t_css_col, ec_border_top_colour > prop_border_top_colour;
typedef typed_property < t_css_border_radius, ec_border_top_left_radius > prop_border_top_left_radius;
typedef typed_property < t_css_border_radius, ec_border_top_radius > prop_border_top_radius;
typedef typed_property < t_css_border_radius, ec_border_top_right_radius > prop_border_top_right_radius;
typedef typed_property < t_css_border_style, ec_border_top_style > prop_border_top_style;
typedef typed_property < t_css_line_width_border, ec_border_top_width > prop_border_top_width;
typedef typed_property < t_css_line_width_border_4, ec_border_width > prop_border_width;
typedef typed_property < t_css_length_aia, ec_bottom > prop_bottom;
typedef typed_property < t_bcess, ec_box_align > prop_box_align;
typedef typed_property < t_generic, ec_box_break > prop_box_break;
typedef typed_property < t_css_break_box, ec_box_decoration_break > prop_box_decoration_break;
typedef typed_property < t_css_box_direction, ec_box_direction > prop_box_direction;
typedef typed_property < t_real, ec_box_flex > prop_box_flex;
typedef typed_property < t_integer, ec_box_flex_group > prop_box_flex_group;
typedef typed_property < t_generic, ec_box_height > prop_box_height;
typedef typed_property < t_multiple_single, ec_box_lines > prop_box_lines;
typedef typed_property < t_integer, ec_box_ordinal_group > prop_box_ordinal_group;
typedef typed_property < t_css_box_orient, ec_box_orient > prop_box_orient;
typedef typed_property < t_css_box_pack, ec_box_pack > prop_box_pack;
typedef typed_property < t_css_shadow_spread, ec_box_shadow > prop_box_shadow;
typedef typed_property < t_css_length_infs, ec_box_shadow_blur > prop_box_shadow_blur;
typedef typed_property < t_css_cols_comma, ec_box_shadow_colour > prop_box_shadow_colour;
typedef typed_property < t_css_lengths_n_comma, ec_box_shadow_offset > prop_box_shadow_offset;
typedef typed_property < t_ios, ec_box_shadow_position > prop_box_shadow_position;
typedef typed_property < t_css_lengths_comma, ec_box_shadow_spread > prop_box_shadow_spread;
typedef typed_property < t_css_box_sizing, ec_box_sizing > prop_box_sizing;
typedef typed_property < t_css_box_snap, ec_box_snap > prop_box_snap;
typedef typed_property < t_generic, ec_box_suppress > prop_box_suppress;
typedef typed_property < t_generic, ec_box_width > prop_box_width;
typedef typed_property < t_css_break, ec_break_after > prop_break_after;
typedef typed_property < t_css_break, ec_break_before > prop_break_before;
typedef typed_property < t_css_break_inside, ec_break_inside > prop_break_inside;
typedef typed_property < t_buffered_rendering, ec_buffered_rendering > prop_buffered_rendering;
typedef typed_property < t_real, ec_cap_height > prop_cap_height;
typedef typed_property < t_tblri, ec_caption_side > prop_caption_side;
typedef typed_property < t_css_caret, ec_caret > prop_caret;
typedef typed_property < t_auto_manual, ec_caret_animation > prop_caret_animation;
typedef typed_property < t_css_colour_a, ec_caret_colour > prop_caret_colour;
typedef typed_property < t_css_caret_shape, ec_caret_shape > prop_caret_shape;
typedef typed_property < t_real, ec_centre_line > prop_centre_line;
typedef typed_property < t_generic, ec_chains > prop_chains;
typedef typed_property < t_css_clear, ec_clear > prop_clear;
typedef typed_property < t_generic, ec_clear_after > prop_clear_after;
typedef typed_property < t_css_rect_ai, ec_clip > prop_clip;
typedef typed_property < t_css_clip_path, ec_clip_path > prop_clip_path;
typedef typed_property < t_fill_rule, ec_clip_rule > prop_clip_rule;
typedef typed_property < t_url_n, ec_clippath > prop_clippath;
typedef typed_property < t_fill_rule, ec_cliprule > prop_cliprule;
typedef typed_property < t_css_col, ec_colour > prop_colour;
typedef typed_property < t_economy_exact, ec_colour_adjust > prop_colour_adjust;
typedef typed_property < t_colour_interpolation, ec_colour_interpolation > prop_colour_interpolation;
typedef typed_property < t_colour_interpolation, ec_colour_interpolation_filters > prop_colour_interpolation_filters;
typedef typed_property < t_svg_colour_profile, ec_colour_profile > prop_colour_profile;
typedef typed_property < t_colour_rendering, ec_colour_rendering > prop_colour_rendering;
typedef typed_property < t_colour_schemes_n, ec_colour_scheme > prop_colour_scheme;
typedef typed_property < t_generic, ec_column_break_after > prop_column_break_after;
typedef typed_property < t_generic, ec_column_break_before > prop_column_break_before;
typedef typed_property < t_unsigned_1_more_a, ec_column_count > prop_column_count;
typedef typed_property < t_css_column_fill, ec_column_fill > prop_column_fill;
typedef typed_property < t_css_gap_2, ec_column_gap > prop_column_gap;
typedef typed_property < t_measure_a, ec_column_height > prop_column_height;
typedef typed_property < t_css_line_rules, ec_column_rule > prop_column_rule;
typedef typed_property < t_inn2, ec_column_rule_break > prop_column_rule_break;
typedef typed_property < t_css_line_colours, ec_column_rule_colour > prop_column_rule_colour;
typedef typed_property < t_css_rule_insets_sl, ec_column_rule_inset > prop_column_rule_inset;
typedef typed_property < t_css_rule_insets, ec_column_rule_inset_cap > prop_column_rule_inset_cap;
typedef typed_property < t_css_rule_inset, ec_column_rule_inset_cap_end > prop_column_rule_inset_cap_end;
typedef typed_property < t_css_rule_inset, ec_column_rule_inset_cap_start > prop_column_rule_inset_cap_start;
typedef typed_property < t_css_rule_inset, ec_column_rule_inset_end > prop_column_rule_inset_end;
typedef typed_property < t_css_rule_insets, ec_column_rule_inset_junction > prop_column_rule_inset_junction;
typedef typed_property < t_css_rule_inset, ec_column_rule_inset_junction_end > prop_column_rule_inset_junction_end;
typedef typed_property < t_css_rule_inset, ec_column_rule_inset_junction_start > prop_column_rule_inset_junction_start;
typedef typed_property < t_css_rule_inset, ec_column_rule_inset_start > prop_column_rule_inset_start;
typedef typed_property < t_css_line_styles, ec_column_rule_style > prop_column_rule_style;
typedef typed_property < t_aabn, ec_column_rule_visibility_items > prop_column_rule_visibility_items;
typedef typed_property < t_css_line_widths, ec_column_rule_width > prop_column_rule_width;
typedef typed_property < t_integer_1_up_inf_aan, ec_column_span > prop_column_span;
typedef typed_property < t_measure_a, ec_column_width > prop_column_width;
typedef typed_property < t_anw, ec_column_wrap > prop_column_wrap;
typedef typed_property < t_css_columns, ec_columns > prop_columns;
typedef typed_property < t_css_contain, ec_contain > prop_contain;
typedef typed_property < t_css_intrinsic, ec_contain_intrinsic_block_size > prop_contain_intrinsic_block_size;
typedef typed_property < t_css_intrinsic, ec_contain_intrinsic_height > prop_contain_intrinsic_height;
typedef typed_property < t_css_intrinsic, ec_contain_intrinsic_inline_size > prop_contain_intrinsic_inline_size;
typedef typed_property < t_css_intrinsic_2, ec_contain_intrinsic_size > prop_contain_intrinsic_size;
typedef typed_property < t_css_intrinsic, ec_contain_intrinsic_width > prop_contain_intrinsic_width;
typedef typed_property < t_css_container, ec_container > prop_container;
typedef typed_property < t_css_container_name, ec_container_name > prop_container_name;
typedef typed_property < t_css_container_type, ec_container_type > prop_container_type;
typedef typed_property < t_css_content_x, ec_content > prop_content;
typedef typed_property < t_generic, ec_content_order > prop_content_order;
typedef typed_property < t_auto_hidden_visible, ec_content_visibility > prop_content_visibility;
typedef typed_property < t_css_continue, ec_continue > prop_continue;
typedef typed_property < t_css_copy_intos_n, ec_copy_into > prop_copy_into;
typedef typed_property < t_css_corner_shapes, ec_corner_block_end_shape > prop_corner_block_end_shape;
typedef typed_property < t_css_corner_shapes, ec_corner_block_start_shape > prop_corner_block_start_shape;
typedef typed_property < t_css_corner_shape, ec_corner_bottom_left_shape > prop_corner_bottom_left_shape;
typedef typed_property < t_css_corner_shape, ec_corner_bottom_right_shape > prop_corner_bottom_right_shape;
typedef typed_property < t_css_corner_shapes, ec_corner_bottom_shape > prop_corner_bottom_shape;
typedef typed_property < t_css_corner_shape, ec_corner_end_end_shape > prop_corner_end_end_shape;
typedef typed_property < t_css_corner_shape, ec_corner_end_start_shape > prop_corner_end_start_shape;
typedef typed_property < t_css_corner_shapes, ec_corner_inline_end_shape > prop_corner_inline_end_shape;
typedef typed_property < t_css_corner_shapes, ec_corner_inline_start_shape > prop_corner_inline_start_shape;
typedef typed_property < t_css_corner_shapes, ec_corner_left_shape > prop_corner_left_shape;
typedef typed_property < t_css_corner_shapes, ec_corner_right_shape > prop_corner_right_shape;
typedef typed_property < t_css_corner_shapes4, ec_corner_shape > prop_corner_shape;
typedef typed_property < t_css_corner_shape, ec_corner_start_end_shape > prop_corner_start_end_shape;
typedef typed_property < t_css_corner_shape, ec_corner_start_start_shape > prop_corner_start_start_shape;
typedef typed_property < t_css_corner_shape, ec_corner_top_left_shape > prop_corner_top_left_shape;
typedef typed_property < t_css_corner_shape, ec_corner_top_right_shape > prop_corner_top_right_shape;
typedef typed_property < t_css_corner_shapes, ec_corner_top_shape > prop_corner_top_shape;
typedef typed_property < t_css_counter_set, ec_counter_increment > prop_counter_increment;
typedef typed_property < t_css_counter_set, ec_counter_reset > prop_counter_reset;
typedef typed_property < t_css_counter_set, ec_counter_set > prop_counter_set;
typedef typed_property < t_generic, ec_crop > prop_crop;
typedef typed_property < t_css_cues, ec_cue > prop_cue;
typedef typed_property < t_css_cue, ec_cue_after > prop_cue_after;
typedef typed_property < t_css_cue, ec_cue_before > prop_cue_before;
typedef typed_property < t_css_cursor, ec_cursor > prop_cursor;
typedef typed_property < t_custom_property, ec_custom > prop_custom;
typedef typed_property < t_measure, ec_cx > prop_cx;
typedef typed_property < t_measure, ec_cy > prop_cy;
typedef typed_property < t_measure_in, ec_d > prop_d;
typedef typed_property < t_css_url, ec_definition_src > prop_definition_src;
typedef typed_property < t_real, ec_descent > prop_descent;
typedef typed_property < t_percent_flexible, ec_descent_override > prop_descent_override;
typedef typed_property < t_svg_direction, ec_direction > prop_direction;
typedef typed_property < t_css_display_1, ec_display > prop_display;
typedef typed_property < t_display_align, ec_display_align > prop_display_align;
typedef typed_property < t_generic, ec_display_box > prop_display_box;
typedef typed_property < t_generic, ec_display_extras > prop_display_extras;
typedef typed_property < t_generic, ec_display_inside > prop_display_inside;
typedef typed_property < t_generic, ec_display_list > prop_display_list;
typedef typed_property < t_generic, ec_display_model > prop_display_model;
typedef typed_property < t_generic, ec_display_outside > prop_display_outside;
typedef typed_property < t_generic, ec_display_role > prop_display_role;
typedef typed_property < t_dominantbaseline, ec_dominant_baseline > prop_dominant_baseline;
typedef typed_property < t_css_dynamic_range_limit, ec_dynamic_range_limit > prop_dynamic_range_limit;
typedef typed_property < t_css_elevation, ec_elevation > prop_elevation;
typedef typed_property < t_generic, ec_else > prop_else;
typedef typed_property < t_css_empty_cells, ec_empty_cells > prop_empty_cells;
typedef typed_property < t_enable_background, ec_enable_background > prop_enable_background;
typedef typed_property < t_css_bespoke, ec_epub_caption_side > prop_epub_caption_side;
typedef typed_property < t_css_bespoke, ec_epub_hyphens > prop_epub_hyphens;
typedef typed_property < t_css_bespoke, ec_epub_text_combine > prop_epub_text_combine;
typedef typed_property < t_css_bespoke, ec_epub_text_decoration > prop_epub_text_decoration;
typedef typed_property < t_css_bespoke, ec_epub_text_emphasis > prop_epub_text_emphasis;
typedef typed_property < t_css_bespoke, ec_epub_text_emphasis_colour > prop_epub_text_emphasis_colour;
typedef typed_property < t_css_bespoke, ec_epub_text_emphasis_style > prop_epub_text_emphasis_style;
typedef typed_property < t_css_bespoke, ec_epub_text_orientation > prop_epub_text_orientation;
typedef typed_property < t_css_bespoke, ec_epub_text_transform > prop_epub_text_transform;
typedef typed_property < t_css_bespoke, ec_epub_word_break > prop_epub_word_break;
typedef typed_property < t_css_bespoke, ec_epub_writing_mode > prop_epub_writing_mode;
typedef typed_property < t_css_etnssn, ec_event_trigger > prop_event_trigger;
typedef typed_property < t_css_ids_n, ec_event_trigger_name > prop_event_trigger_name;
typedef typed_property < t_css_eteeks2ns, ec_event_trigger_source > prop_event_trigger_source;
typedef typed_property < t_generic, ec_expansion > prop_expansion;
typedef typed_property < t_generic, ec_extend_to_zoom > prop_extend_to_zoom;
typedef typed_property < t_fallback, ec_fallback > prop_fallback;
typedef typed_property < t_generic, ec_feBlend > prop_feBlend;
typedef typed_property < t_generic, ec_feColorMatrix > prop_feColorMatrix;
typedef typed_property < t_generic, ec_feComponentTransfer > prop_feComponentTransfer;
typedef typed_property < t_generic, ec_feComposite > prop_feComposite;
typedef typed_property < t_generic, ec_feConvolveMatrix > prop_feConvolveMatrix;
typedef typed_property < t_generic, ec_feCustom > prop_feCustom;
typedef typed_property < t_generic, ec_feCustomParam > prop_feCustomParam;
typedef typed_property < t_generic, ec_feCustomSource > prop_feCustomSource;
typedef typed_property < t_generic, ec_feDiffuseLighting > prop_feDiffuseLighting;
typedef typed_property < t_generic, ec_feDisplacementMap > prop_feDisplacementMap;
typedef typed_property < t_generic, ec_feDistantLight > prop_feDistantLight;
typedef typed_property < t_generic, ec_feDropShadow > prop_feDropShadow;
typedef typed_property < t_generic, ec_feFlood > prop_feFlood;
typedef typed_property < t_generic, ec_feFuncA > prop_feFuncA;
typedef typed_property < t_generic, ec_feFuncB > prop_feFuncB;
typedef typed_property < t_generic, ec_feFuncG > prop_feFuncG;
typedef typed_property < t_generic, ec_feFuncR > prop_feFuncR;
typedef typed_property < t_generic, ec_feGaussianBlur > prop_feGaussianBlur;
typedef typed_property < t_generic, ec_feImage > prop_feImage;
typedef typed_property < t_generic, ec_feMerge > prop_feMerge;
typedef typed_property < t_generic, ec_feMergeNode > prop_feMergeNode;
typedef typed_property < t_generic, ec_feMorphology > prop_feMorphology;
typedef typed_property < t_generic, ec_feOffset > prop_feOffset;
typedef typed_property < t_generic, ec_fePointLight > prop_fePointLight;
typedef typed_property < t_generic, ec_feSpecularLighting > prop_feSpecularLighting;
typedef typed_property < t_generic, ec_feSpotLight > prop_feSpotLight;
typedef typed_property < t_generic, ec_feTile > prop_feTile;
typedef typed_property < t_generic, ec_feTurbulence > prop_feTurbulence;
typedef typed_property < t_generic, ec_feUnsharpMask > prop_feUnsharpMask;
typedef typed_property < t_css_content_fixed, ec_field_sizing > prop_field_sizing;
typedef typed_property < t_fill_v, ec_fill > prop_fill;
typedef typed_property < t_bcs, ec_fill_break > prop_fill_break;
typedef typed_property < t_css_col, ec_fill_colour > prop_fill_colour;
typedef typed_property < t_css_images, ec_fill_image > prop_fill_image;
typedef typed_property < t_fill_opacity, ec_fill_opacity > prop_fill_opacity;
typedef typed_property < t_css_coord_box, ec_fill_origin > prop_fill_origin;
typedef typed_property < t_text, ec_fill_params > prop_fill_params;
typedef typed_property < t_css_background_position_3s, ec_fill_position > prop_fill_position;
typedef typed_property < t_css_background_repeats, ec_fill_repeat > prop_fill_repeat;
typedef typed_property < t_fill_rule, ec_fill_rule > prop_fill_rule;
typedef typed_property < t_css_background_sizes, ec_fill_size > prop_fill_size;
typedef typed_property < t_fill_rule, ec_fillrule > prop_fillrule;
typedef typed_property < t_css_filters_n, ec_filter > prop_filter;
typedef typed_property < t_css_margins_l, ec_filter_margin > prop_filter_margin;
typedef typed_property < t_measure_ai, ec_filter_margin_bottom > prop_filter_margin_bottom;
typedef typed_property < t_measure_ai, ec_filter_margin_left > prop_filter_margin_left;
typedef typed_property < t_measure_ai, ec_filter_margin_right > prop_filter_margin_right;
typedef typed_property < t_measure_ai, ec_filter_margin_top > prop_filter_margin_top;
typedef typed_property < t_css_fit, ec_fit > prop_fit;
typedef typed_property < t_css_fit_position, ec_fit_position > prop_fit_position;
typedef typed_property < t_css_flex_n, ec_flex > prop_flex;
typedef typed_property < t_generic, ec_flex_align > prop_flex_align;
typedef typed_property < t_css_flex_basis, ec_flex_basis > prop_flex_basis;
typedef typed_property < t_css_flex_direction, ec_flex_direction > prop_flex_direction;
typedef typed_property < t_css_flex_flow, ec_flex_flow > prop_flex_flow;
typedef typed_property < t_fixedpoint, ec_flex_grow > prop_flex_grow;
typedef typed_property < t_generic, ec_flex_item_align > prop_flex_item_align;
typedef typed_property < t_generic, ec_flex_line_pack > prop_flex_line_pack;
typedef typed_property < t_generic, ec_flex_order > prop_flex_order;
typedef typed_property < t_generic, ec_flex_pack > prop_flex_pack;
typedef typed_property < t_fixedpoint, ec_flex_shrink > prop_flex_shrink;
typedef typed_property < t_css_flex_wrap, ec_flex_wrap > prop_flex_wrap;
typedef typed_property < t_css_float_fn, ec_float > prop_float;
typedef typed_property < t_integer_ln, ec_float_defer > prop_float_defer;
typedef typed_property < t_generic, ec_float_displace > prop_float_displace;
typedef typed_property < t_generic, ec_float_displace_alternative_2 > prop_float_displace_alternative_2;
typedef typed_property < t_generic, ec_float_displace_alternative_3 > prop_float_displace_alternative_3;
typedef typed_property < t_css_length_percent, ec_float_offset > prop_float_offset;
typedef typed_property < t_cipr, ec_float_reference > prop_float_reference;
typedef typed_property < t_css_col, ec_flood_colour > prop_flood_colour;
typedef typed_property < t_css_opacity, ec_flood_opacity > prop_flood_opacity;
typedef typed_property < t_generic, ec_flow > prop_flow;
typedef typed_property < t_css_region_id_ni, ec_flow_from > prop_flow_from;
typedef typed_property < t_css_region_flow_into_n, ec_flow_into > prop_flow_into;
typedef typed_property < t_css_length_inf_no, ec_flow_tolerance > prop_flow_tolerance;
typedef typed_property < t_css_font, ec_font > prop_font;
typedef typed_property < t_css_font_display, ec_font_display > prop_font_display;
typedef typed_property < t_css_font_families, ec_font_family > prop_font_family;
typedef typed_property < t_css_font_feature_settings, ec_font_feature_settings > prop_font_feature_settings;
typedef typed_property < t_css_font_kerning, ec_font_kerning > prop_font_kerning;
typedef typed_property < t_lang_n, ec_font_language_override > prop_font_language_override;
typedef typed_property < t_generic, ec_font_max_size > prop_font_max_size;
typedef typed_property < t_generic, ec_font_min_size > prop_font_min_size;
typedef typed_property < t_generic, ec_font_named_instance > prop_font_named_instance;
typedef typed_property < t_auto_none, ec_font_optical_sizing > prop_font_optical_sizing;
typedef typed_property < t_css_palette_nld, ec_font_palette > prop_font_palette;
typedef typed_property < t_generic, ec_font_presentation > prop_font_presentation;
typedef typed_property < t_css_font_size_4, ec_font_size > prop_font_size;
typedef typed_property < t_css_font_size_adjust, ec_font_size_adjust > prop_font_size_adjust;
typedef typed_property < t_css_font_smooth, ec_font_smooth > prop_font_smooth;
typedef typed_property < t_css_font_width, ec_font_stretch > prop_font_stretch;
typedef typed_property < t_css_font_style_a, ec_font_style > prop_font_style;
typedef typed_property < t_font_synthesis_n, ec_font_synthesis > prop_font_synthesis;
typedef typed_property < t_auto_none, ec_font_synthesis_position > prop_font_synthesis_position;
typedef typed_property < t_auto_none, ec_font_synthesis_small_caps > prop_font_synthesis_small_caps;
typedef typed_property < t_auto_none_oblique, ec_font_synthesis_style > prop_font_synthesis_style;
typedef typed_property < t_auto_none, ec_font_synthesis_weight > prop_font_synthesis_weight;
typedef typed_property < t_css_font_variant_i, ec_font_variant > prop_font_variant;
typedef typed_property < t_font_variant_alternatives, ec_font_variant_alternatives > prop_font_variant_alternatives;
typedef typed_property < t_font_variant_caps, ec_font_variant_caps > prop_font_variant_caps;
typedef typed_property < t_font_variant_east_asians, ec_font_variant_east_asian > prop_font_variant_east_asian;
typedef typed_property < t_font_variant_emoji, ec_font_variant_emoji > prop_font_variant_emoji;
typedef typed_property < t_font_variant_ligatures, ec_font_variant_ligatures > prop_font_variant_ligatures;
typedef typed_property < t_font_variant_numerics, ec_font_variant_numeric > prop_font_variant_numeric;
typedef typed_property < t_font_variant_position, ec_font_variant_position > prop_font_variant_position;
typedef typed_property < t_css_font_variation_settings, ec_font_variation_settings > prop_font_variation_settings;
typedef typed_property < t_css_font_weights, ec_font_weight > prop_font_weight;
typedef typed_property < t_css_font_width, ec_font_width > prop_font_width;
typedef typed_property < t_generic, ec_footnote_display > prop_footnote_display;
typedef typed_property < t_generic, ec_footnote_policy > prop_footnote_policy;
typedef typed_property < t_css_fca, ec_forced_colour_adjust > prop_forced_colour_adjust;
typedef typed_property < t_css_gaps, ec_gap > prop_gap;
typedef typed_property < t_angle_i, ec_glyph_orientation_horizontal > prop_glyph_orientation_horizontal;
typedef typed_property < t_angle_ai, ec_glyph_orientation_vertical > prop_glyph_orientation_vertical;
typedef typed_property < t_css_grid, ec_grid > prop_grid;
typedef typed_property < t_generic, ec_grid_after > prop_grid_after;
typedef typed_property < t_css_grid_lines, ec_grid_area > prop_grid_area;
typedef typed_property < t_css_grid_track_sizes, ec_grid_auto_columns > prop_grid_auto_columns;
typedef typed_property < t_css_grid_auto_flow, ec_grid_auto_flow > prop_grid_auto_flow;
typedef typed_property < t_generic, ec_grid_auto_position > prop_grid_auto_position;
typedef typed_property < t_css_grid_track_sizes, ec_grid_auto_rows > prop_grid_auto_rows;
typedef typed_property < t_generic, ec_grid_before > prop_grid_before;
typedef typed_property < t_generic, ec_grid_cell > prop_grid_cell;
typedef typed_property < t_generic, ec_grid_cell_stacking > prop_grid_cell_stacking;
typedef typed_property < t_css_grid_lines, ec_grid_column > prop_grid_column;
typedef typed_property < t_generic, ec_grid_column_align > prop_grid_column_align;
typedef typed_property < t_css_grid_line, ec_grid_column_end > prop_grid_column_end;
typedef typed_property < t_css_gap_2, ec_grid_column_gap > prop_grid_column_gap;
typedef typed_property < t_generic, ec_grid_column_position > prop_grid_column_position;
typedef typed_property < t_generic, ec_grid_column_sizing > prop_grid_column_sizing;
typedef typed_property < t_generic, ec_grid_column_span > prop_grid_column_span;
typedef typed_property < t_css_grid_line, ec_grid_column_start > prop_grid_column_start;
typedef typed_property < t_generic, ec_grid_columns > prop_grid_columns;
typedef typed_property < t_generic, ec_grid_definition_columns > prop_grid_definition_columns;
typedef typed_property < t_generic, ec_grid_definition_rows > prop_grid_definition_rows;
typedef typed_property < t_generic, ec_grid_end > prop_grid_end;
typedef typed_property < t_generic, ec_grid_flow > prop_grid_flow;
typedef typed_property < t_css_gaps, ec_grid_gap > prop_grid_gap;
typedef typed_property < t_generic, ec_grid_position > prop_grid_position;
typedef typed_property < t_css_grid_lines, ec_grid_row > prop_grid_row;
typedef typed_property < t_generic, ec_grid_row_align > prop_grid_row_align;
typedef typed_property < t_css_grid_line, ec_grid_row_end > prop_grid_row_end;
typedef typed_property < t_css_gap_2, ec_grid_row_gap > prop_grid_row_gap;
typedef typed_property < t_generic, ec_grid_row_position > prop_grid_row_position;
typedef typed_property < t_generic, ec_grid_row_sizing > prop_grid_row_sizing;
typedef typed_property < t_generic, ec_grid_row_span > prop_grid_row_span;
typedef typed_property < t_css_grid_line, ec_grid_row_start > prop_grid_row_start;
typedef typed_property < t_generic, ec_grid_rows > prop_grid_rows;
typedef typed_property < t_generic, ec_grid_span > prop_grid_span;
typedef typed_property < t_generic, ec_grid_start > prop_grid_start;
typedef typed_property < t_css_grid_templates, ec_grid_template > prop_grid_template;
typedef typed_property < t_texts_n, ec_grid_template_areas > prop_grid_template_areas;
typedef typed_property < t_css_grid_template, ec_grid_template_columns > prop_grid_template_columns;
typedef typed_property < t_css_grid_template, ec_grid_template_rows > prop_grid_template_rows;
typedef typed_property < t_css_hang_punct_n, ec_hanging_punctuation > prop_hanging_punctuation;
typedef typed_property < t_css_descriptor, ec_hash > prop_hash;
typedef typed_property < t_css_length_amm, ec_height > prop_height;
typedef typed_property < t_css_descriptor, ec_hostname > prop_hostname;
typedef typed_property < t_generic, ec_hyphenate > prop_hyphenate;
typedef typed_property < t_generic, ec_hyphenate_after > prop_hyphenate_after;
typedef typed_property < t_generic, ec_hyphenate_before > prop_hyphenate_before;
typedef typed_property < t_text_a, ec_hyphenate_character > prop_hyphenate_character;
typedef typed_property < t_generic, ec_hyphenate_dictionary > prop_hyphenate_dictionary;
typedef typed_property < t_generic, ec_hyphenate_limit_after > prop_hyphenate_limit_after;
typedef typed_property < t_generic, ec_hyphenate_limit_before > prop_hyphenate_limit_before;
typedef typed_property < t_integers_a, ec_hyphenate_limit_chars > prop_hyphenate_limit_chars;
typedef typed_property < t_css_hll, ec_hyphenate_limit_last > prop_hyphenate_limit_last;
typedef typed_property < t_integer_nl, ec_hyphenate_limit_lines > prop_hyphenate_limit_lines;
typedef typed_property < t_css_length, ec_hyphenate_limit_zone > prop_hyphenate_limit_zone;
typedef typed_property < t_generic, ec_hyphenate_lines > prop_hyphenate_lines;
typedef typed_property < t_generic, ec_hyphenate_resource > prop_hyphenate_resource;
typedef typed_property < t_auto_manual_none, ec_hyphens > prop_hyphens;
typedef typed_property < t_svg_colour_profile, ec_icc_profile > prop_icc_profile;
typedef typed_property < t_generic, ec_icon > prop_icon;
typedef typed_property < t_generic, ec_if > prop_if;
typedef typed_property < t_css_image_animation, ec_image_animation > prop_image_animation;
typedef typed_property < t_css_image_processing, ec_image_orientation > prop_image_orientation;
typedef typed_property < t_image_rendering, ec_image_rendering > prop_image_rendering;
typedef typed_property < t_css_image_resolution, ec_image_resolution > prop_image_resolution;
typedef typed_property < t_generic, ec_ime_mode > prop_ime_mode;
typedef typed_property < t_generic, ec_indent_edge_reset > prop_indent_edge_reset;
typedef typed_property < t_generic, ec_inherit > prop_inherit;
typedef typed_property < t_generic, ec_initial > prop_initial;
typedef typed_property < t_css_initial_letter_n, ec_initial_letter > prop_initial_letter;
typedef typed_property < t_css_initial_letter_align_bb, ec_initial_letter_align > prop_initial_letter_align;
typedef typed_property < t_css_initial_letter_wrap, ec_initial_letter_wrap > prop_initial_letter_wrap;
typedef typed_property < t_generic, ec_initial_letters > prop_initial_letters;
typedef typed_property < t_generic, ec_initial_letters_align > prop_initial_letters_align;
typedef typed_property < t_generic, ec_initial_letters_wrap > prop_initial_letters_wrap;
typedef typed_property < t_css_length_amm, ec_inline_size > prop_inline_size;
typedef typed_property < t_normal_stretch, ec_inline_sizing > prop_inline_sizing;
typedef typed_property < t_auto_none, ec_input_security > prop_input_security;
typedef typed_property < t_css_lengths_aa_l, ec_inset > prop_inset;
typedef typed_property < t_css_length_aa2, ec_inset_block > prop_inset_block;
typedef typed_property < t_css_length_aia, ec_inset_block_end > prop_inset_block_end;
typedef typed_property < t_css_length_aia, ec_inset_block_start > prop_inset_block_start;
typedef typed_property < t_css_length_aa2, ec_inset_inline > prop_inset_inline;
typedef typed_property < t_css_length_aia, ec_inset_inline_end > prop_inset_inline_end;
typedef typed_property < t_css_length_aia, ec_inset_inline_start > prop_inset_inline_start;
typedef typed_property < t_generic, ec_interactive_widget > prop_interactive_widget;
typedef typed_property < t_auto_inert, ec_interactivity > prop_interactivity;
typedef typed_property < t_css_duration_n, ec_interest_delay > prop_interest_delay;
typedef typed_property < t_css_duration_n, ec_interest_delay_end > prop_interest_delay_end;
typedef typed_property < t_css_duration_n, ec_interest_delay_start > prop_interest_delay_start;
typedef typed_property < t_allow_numeric, ec_interpolate_size > prop_interpolate_size;
typedef typed_property < t_css_isolation, ec_isolation > prop_isolation;
typedef typed_property < t_css_anw_nr_wr, ec_item_cross > prop_item_cross;
typedef typed_property < t_css_flex_direction_a, ec_item_direction > prop_item_direction;
typedef typed_property < t_css_item_flow, ec_item_flow > prop_item_flow;
typedef typed_property < t_bdns, ec_item_pack > prop_item_pack;
typedef typed_property < t_css_flex_direction_a, ec_item_track > prop_item_track;
typedef typed_property < t_css_anw_nr_wr, ec_item_wrap > prop_item_wrap;
typedef typed_property < t_css_box_justify_n, ec_justify_content > prop_justify_content;
typedef typed_property < t_css_box_justitems_ns, ec_justify_items > prop_justify_items;
typedef typed_property < t_css_box_justself, ec_justify_self > prop_justify_self;
typedef typed_property < t_measure_ai, ec_kerning > prop_kerning;
typedef typed_property < t_generic, ec_kerning_mode > prop_kerning_mode;
typedef typed_property < t_generic, ec_kerning_pair_threshold > prop_kerning_pair_threshold;
typedef typed_property < t_generic, ec_key_equivalent > prop_key_equivalent;
typedef typed_property < t_css_bespoke, ec_khtml_align_content > prop_khtml_align_content;
typedef typed_property < t_css_bespoke, ec_khtml_align_items > prop_khtml_align_items;
typedef typed_property < t_css_bespoke, ec_khtml_align_self > prop_khtml_align_self;
typedef typed_property < t_css_bespoke, ec_khtml_alt > prop_khtml_alt;
typedef typed_property < t_css_animations, ec_khtml_animation > prop_khtml_animation;
typedef typed_property < t_datetime, ec_khtml_animation_delay > prop_khtml_animation_delay;
typedef typed_property < t_css_anim_dirs, ec_khtml_animation_direction > prop_khtml_animation_direction;
typedef typed_property < t_datetime_autos, ec_khtml_animation_duration > prop_khtml_animation_duration;
typedef typed_property < t_css_anim_fill_modes, ec_khtml_animation_fill_mode > prop_khtml_animation_fill_mode;
typedef typed_property < t_css_anim_iter_count, ec_khtml_animation_iteration_count > prop_khtml_animation_iteration_count;
typedef typed_property < t_css_anim_name, ec_khtml_animation_name > prop_khtml_animation_name;
typedef typed_property < t_css_anim_play_states, ec_khtml_animation_play_state > prop_khtml_animation_play_state;
typedef typed_property < t_css_atfs, ec_khtml_animation_timing_function > prop_khtml_animation_timing_function;
typedef typed_property < t_css_bespoke, ec_khtml_animation_trigger > prop_khtml_animation_trigger;
typedef typed_property < t_drag_nodrag, ec_khtml_app_region > prop_khtml_app_region;
typedef typed_property < t_css_appearance, ec_khtml_appearance > prop_khtml_appearance;
typedef typed_property < t_css_bespoke, ec_khtml_aspect_ratio > prop_khtml_aspect_ratio;
typedef typed_property < t_css_bespoke, ec_khtml_backdrop_filter > prop_khtml_backdrop_filter;
typedef typed_property < t_css_bespoke, ec_khtml_backface_visibility > prop_khtml_backface_visibility;
typedef typed_property < t_css_bespoke, ec_khtml_background_clip > prop_khtml_background_clip;
typedef typed_property < t_css_bespoke, ec_khtml_background_composite > prop_khtml_background_composite;
typedef typed_property < t_css_bespoke, ec_khtml_background_origin > prop_khtml_background_origin;
typedef typed_property < t_css_bespoke, ec_khtml_background_size > prop_khtml_background_size;
typedef typed_property < t_css_column_rules, ec_khtml_border_after > prop_khtml_border_after;
typedef typed_property < t_css_cols, ec_khtml_border_after_colour > prop_khtml_border_after_colour;
typedef typed_property < t_css_border_styles_l, ec_khtml_border_after_style > prop_khtml_border_after_style;
typedef typed_property < t_css_borders_measure_l, ec_khtml_border_after_width > prop_khtml_border_after_width;
typedef typed_property < t_css_column_rules, ec_khtml_border_before > prop_khtml_border_before;
typedef typed_property < t_css_cols, ec_khtml_border_before_colour > prop_khtml_border_before_colour;
typedef typed_property < t_css_border_styles_l, ec_khtml_border_before_style > prop_khtml_border_before_style;
typedef typed_property < t_css_borders_measure_l, ec_khtml_border_before_width > prop_khtml_border_before_width;
typedef typed_property < t_css_bespoke, ec_khtml_border_bottom_left_radius > prop_khtml_border_bottom_left_radius;
typedef typed_property < t_css_bespoke, ec_khtml_border_bottom_right_radius > prop_khtml_border_bottom_right_radius;
typedef typed_property < t_css_column_rules, ec_khtml_border_end > prop_khtml_border_end;
typedef typed_property < t_css_cols, ec_khtml_border_end_colour > prop_khtml_border_end_colour;
typedef typed_property < t_css_border_styles_l, ec_khtml_border_end_style > prop_khtml_border_end_style;
typedef typed_property < t_css_borders_measure_l, ec_khtml_border_end_width > prop_khtml_border_end_width;
typedef typed_property < t_css_bespoke, ec_khtml_border_fit > prop_khtml_border_fit;
typedef typed_property < t_css_bespoke, ec_khtml_border_horizontal_spacing > prop_khtml_border_horizontal_spacing;
typedef typed_property < t_css_bespoke, ec_khtml_border_image > prop_khtml_border_image;
typedef typed_property < t_css_bespoke, ec_khtml_border_radius > prop_khtml_border_radius;
typedef typed_property < t_css_bespoke, ec_khtml_border_radius_bottomleft > prop_khtml_border_radius_bottomleft;
typedef typed_property < t_css_bespoke, ec_khtml_border_radius_bottomright > prop_khtml_border_radius_bottomright;
typedef typed_property < t_css_bespoke, ec_khtml_border_radius_topleft > prop_khtml_border_radius_topleft;
typedef typed_property < t_css_bespoke, ec_khtml_border_radius_topright > prop_khtml_border_radius_topright;
typedef typed_property < t_css_column_rules, ec_khtml_border_start > prop_khtml_border_start;
typedef typed_property < t_css_cols, ec_khtml_border_start_colour > prop_khtml_border_start_colour;
typedef typed_property < t_css_border_styles_l, ec_khtml_border_start_style > prop_khtml_border_start_style;
typedef typed_property < t_css_borders_measure_l, ec_khtml_border_start_width > prop_khtml_border_start_width;
typedef typed_property < t_css_bespoke, ec_khtml_border_top_left_radius > prop_khtml_border_top_left_radius;
typedef typed_property < t_css_bespoke, ec_khtml_border_top_right_radius > prop_khtml_border_top_right_radius;
typedef typed_property < t_css_bespoke, ec_khtml_border_vertical_spacing > prop_khtml_border_vertical_spacing;
typedef typed_property < t_bcess, ec_khtml_box_align > prop_khtml_box_align;
typedef typed_property < t_css_bespoke, ec_khtml_box_decoration_break > prop_khtml_box_decoration_break;
typedef typed_property < t_css_box_direction, ec_khtml_box_direction > prop_khtml_box_direction;
typedef typed_property < t_fixedpoint, ec_khtml_box_flex > prop_khtml_box_flex;
typedef typed_property < t_integer, ec_khtml_box_flex_group > prop_khtml_box_flex_group;
typedef typed_property < t_multiple_single, ec_khtml_box_lines > prop_khtml_box_lines;
typedef typed_property < t_integer, ec_khtml_box_ordinal_group > prop_khtml_box_ordinal_group;
typedef typed_property < t_css_box_orient, ec_khtml_box_orient > prop_khtml_box_orient;
typedef typed_property < t_css_box_pack, ec_khtml_box_pack > prop_khtml_box_pack;
typedef typed_property < t_css_box_reflect, ec_khtml_box_reflect > prop_khtml_box_reflect;
typedef typed_property < t_css_bespoke, ec_khtml_box_shadow > prop_khtml_box_shadow;
typedef typed_property < t_css_bespoke, ec_khtml_box_sizing > prop_khtml_box_sizing;
typedef typed_property < t_css_bespoke, ec_khtml_clip_path > prop_khtml_clip_path;
typedef typed_property < t_css_bespoke, ec_khtml_colour_correction > prop_khtml_colour_correction;
typedef typed_property < t_css_bespoke, ec_khtml_column_axis > prop_khtml_column_axis;
typedef typed_property < t_css_break, ec_khtml_column_break_after > prop_khtml_column_break_after;
typedef typed_property < t_css_break, ec_khtml_column_break_before > prop_khtml_column_break_before;
typedef typed_property < t_css_break_inside, ec_khtml_column_break_inside > prop_khtml_column_break_inside;
typedef typed_property < t_css_bespoke, ec_khtml_column_count > prop_khtml_column_count;
typedef typed_property < t_css_bespoke, ec_khtml_column_fill > prop_khtml_column_fill;
typedef typed_property < t_css_bespoke, ec_khtml_column_gap > prop_khtml_column_gap;
typedef typed_property < t_css_bespoke, ec_khtml_column_progression > prop_khtml_column_progression;
typedef typed_property < t_css_bespoke, ec_khtml_column_rule > prop_khtml_column_rule;
typedef typed_property < t_css_bespoke, ec_khtml_column_rule_colour > prop_khtml_column_rule_colour;
typedef typed_property < t_css_bespoke, ec_khtml_column_rule_style > prop_khtml_column_rule_style;
typedef typed_property < t_css_bespoke, ec_khtml_column_rule_width > prop_khtml_column_rule_width;
typedef typed_property < t_css_bespoke, ec_khtml_column_span > prop_khtml_column_span;
typedef typed_property < t_css_bespoke, ec_khtml_column_width > prop_khtml_column_width;
typedef typed_property < t_css_bespoke, ec_khtml_columns > prop_khtml_columns;
typedef typed_property < t_css_bespoke, ec_khtml_cursor_visibility > prop_khtml_cursor_visibility;
typedef typed_property < t_css_bespoke, ec_khtml_dashboard_region > prop_khtml_dashboard_region;
typedef typed_property < t_css_bespoke, ec_khtml_device_pixel_ratio > prop_khtml_device_pixel_ratio;
typedef typed_property < t_css_bespoke, ec_khtml_filter > prop_khtml_filter;
typedef typed_property < t_css_bespoke, ec_khtml_flex > prop_khtml_flex;
typedef typed_property < t_css_bespoke, ec_khtml_flex_basis > prop_khtml_flex_basis;
typedef typed_property < t_css_bespoke, ec_khtml_flex_direction > prop_khtml_flex_direction;
typedef typed_property < t_css_bespoke, ec_khtml_flex_flow > prop_khtml_flex_flow;
typedef typed_property < t_css_bespoke, ec_khtml_flex_grow > prop_khtml_flex_grow;
typedef typed_property < t_css_bespoke, ec_khtml_flex_shrink > prop_khtml_flex_shrink;
typedef typed_property < t_css_bespoke, ec_khtml_flex_wrap > prop_khtml_flex_wrap;
typedef typed_property < t_css_bespoke, ec_khtml_flow_from > prop_khtml_flow_from;
typedef typed_property < t_css_bespoke, ec_khtml_flow_into > prop_khtml_flow_into;
typedef typed_property < t_css_font_feature_settings, ec_khtml_font_feature_settings > prop_khtml_font_feature_settings;
typedef typed_property < t_css_bespoke, ec_khtml_font_kerning > prop_khtml_font_kerning;
typedef typed_property < t_css_bespoke, ec_khtml_font_size_delta > prop_khtml_font_size_delta;
typedef typed_property < t_css_font_smooth, ec_khtml_font_smoothing > prop_khtml_font_smoothing;
typedef typed_property < t_css_bespoke, ec_khtml_font_variant_ligatures > prop_khtml_font_variant_ligatures;
typedef typed_property < t_css_bespoke, ec_khtml_grid > prop_khtml_grid;
typedef typed_property < t_css_bespoke, ec_khtml_grid_area > prop_khtml_grid_area;
typedef typed_property < t_css_bespoke, ec_khtml_grid_auto_columns > prop_khtml_grid_auto_columns;
typedef typed_property < t_css_bespoke, ec_khtml_grid_auto_flow > prop_khtml_grid_auto_flow;
typedef typed_property < t_css_bespoke, ec_khtml_grid_auto_rows > prop_khtml_grid_auto_rows;
typedef typed_property < t_css_bespoke, ec_khtml_grid_column > prop_khtml_grid_column;
typedef typed_property < t_css_bespoke, ec_khtml_grid_column_end > prop_khtml_grid_column_end;
typedef typed_property < t_css_bespoke, ec_khtml_grid_column_gap > prop_khtml_grid_column_gap;
typedef typed_property < t_css_bespoke, ec_khtml_grid_column_start > prop_khtml_grid_column_start;
typedef typed_property < t_css_bespoke, ec_khtml_grid_columns > prop_khtml_grid_columns;
typedef typed_property < t_css_bespoke, ec_khtml_grid_gap > prop_khtml_grid_gap;
typedef typed_property < t_css_bespoke, ec_khtml_grid_row > prop_khtml_grid_row;
typedef typed_property < t_css_bespoke, ec_khtml_grid_row_end > prop_khtml_grid_row_end;
typedef typed_property < t_css_bespoke, ec_khtml_grid_row_gap > prop_khtml_grid_row_gap;
typedef typed_property < t_css_bespoke, ec_khtml_grid_row_start > prop_khtml_grid_row_start;
typedef typed_property < t_css_bespoke, ec_khtml_grid_rows > prop_khtml_grid_rows;
typedef typed_property < t_css_bespoke, ec_khtml_grid_template > prop_khtml_grid_template;
typedef typed_property < t_css_bespoke, ec_khtml_grid_template_areas > prop_khtml_grid_template_areas;
typedef typed_property < t_css_bespoke, ec_khtml_grid_template_columns > prop_khtml_grid_template_columns;
typedef typed_property < t_css_bespoke, ec_khtml_grid_template_rows > prop_khtml_grid_template_rows;
typedef typed_property < t_css_bespoke, ec_khtml_highlight > prop_khtml_highlight;
typedef typed_property < t_text_a, ec_khtml_hyphenate_character > prop_khtml_hyphenate_character;
typedef typed_property < t_css_bespoke, ec_khtml_hyphenate_charset > prop_khtml_hyphenate_charset;
typedef typed_property < t_css_bespoke, ec_khtml_hyphenate_limit_after > prop_khtml_hyphenate_limit_after;
typedef typed_property < t_css_bespoke, ec_khtml_hyphenate_limit_before > prop_khtml_hyphenate_limit_before;
typedef typed_property < t_css_bespoke, ec_khtml_hyphenate_limit_lines > prop_khtml_hyphenate_limit_lines;
typedef typed_property < t_css_bespoke, ec_khtml_hyphens > prop_khtml_hyphens;
typedef typed_property < t_css_bespoke, ec_khtml_image_set > prop_khtml_image_set;
typedef typed_property < t_css_initial_letter_n, ec_khtml_initial_letter > prop_khtml_initial_letter;
typedef typed_property < t_css_bespoke, ec_khtml_justify_content > prop_khtml_justify_content;
typedef typed_property < t_css_bespoke, ec_khtml_justify_items > prop_khtml_justify_items;
typedef typed_property < t_css_bespoke, ec_khtml_justify_self > prop_khtml_justify_self;
typedef typed_property < t_css_bespoke, ec_khtml_line_align > prop_khtml_line_align;
typedef typed_property < t_css_bespoke, ec_khtml_line_box_contain > prop_khtml_line_box_contain;
typedef typed_property < t_css_bespoke, ec_khtml_line_break > prop_khtml_line_break;
typedef typed_property < t_positive_n, ec_khtml_line_clamp > prop_khtml_line_clamp;
typedef typed_property < t_css_bespoke, ec_khtml_line_grid > prop_khtml_line_grid;
typedef typed_property < t_css_bespoke, ec_khtml_line_snap > prop_khtml_line_snap;
typedef typed_property < t_css_bespoke, ec_khtml_locale > prop_khtml_locale;
typedef typed_property < t_css_bespoke, ec_khtml_logical_height > prop_khtml_logical_height;
typedef typed_property < t_css_bespoke, ec_khtml_logical_width > prop_khtml_logical_width;
typedef typed_property < t_css_bespoke, ec_khtml_margin_after > prop_khtml_margin_after;
typedef typed_property < t_css_bespoke, ec_khtml_margin_after_collapse > prop_khtml_margin_after_collapse;
typedef typed_property < t_css_bespoke, ec_khtml_margin_before > prop_khtml_margin_before;
typedef typed_property < t_css_bespoke, ec_khtml_margin_before_collapse > prop_khtml_margin_before_collapse;
typedef typed_property < t_css_bespoke, ec_khtml_margin_bottom_collapse > prop_khtml_margin_bottom_collapse;
typedef typed_property < t_css_bespoke, ec_khtml_margin_collapse > prop_khtml_margin_collapse;
typedef typed_property < t_measure_ai, ec_khtml_margin_end > prop_khtml_margin_end;
typedef typed_property < t_measure_ai, ec_khtml_margin_start > prop_khtml_margin_start;
typedef typed_property < t_css_bespoke, ec_khtml_margin_top_collapse > prop_khtml_margin_top_collapse;
typedef typed_property < t_css_bespoke, ec_khtml_marquee > prop_khtml_marquee;
typedef typed_property < t_css_bespoke, ec_khtml_marquee_direction > prop_khtml_marquee_direction;
typedef typed_property < t_css_bespoke, ec_khtml_marquee_increment > prop_khtml_marquee_increment;
typedef typed_property < t_css_bespoke, ec_khtml_marquee_repetition > prop_khtml_marquee_repetition;
typedef typed_property < t_css_bespoke, ec_khtml_marquee_speed > prop_khtml_marquee_speed;
typedef typed_property < t_css_bespoke, ec_khtml_marquee_style > prop_khtml_marquee_style;
typedef typed_property < t_css_bespoke, ec_khtml_mask > prop_khtml_mask;
typedef typed_property < t_css_bespoke, ec_khtml_mask_attachment > prop_khtml_mask_attachment;
typedef typed_property < t_css_mask_border_outsets, ec_khtml_mask_border_outset > prop_khtml_mask_border_outset;
typedef typed_property < t_css_mask_border_repeats, ec_khtml_mask_border_repeat > prop_khtml_mask_border_repeat;
typedef typed_property < t_css_val_fn_n, ec_khtml_mask_border_source > prop_khtml_mask_border_source;
typedef typed_property < t_css_bespoke, ec_khtml_mask_box_image > prop_khtml_mask_box_image;
typedef typed_property < t_css_bespoke, ec_khtml_mask_box_image_outset > prop_khtml_mask_box_image_outset;
typedef typed_property < t_css_bespoke, ec_khtml_mask_box_image_repeat > prop_khtml_mask_box_image_repeat;
typedef typed_property < t_css_bespoke, ec_khtml_mask_box_image_slice > prop_khtml_mask_box_image_slice;
typedef typed_property < t_css_bespoke, ec_khtml_mask_box_image_source > prop_khtml_mask_box_image_source;
typedef typed_property < t_css_bespoke, ec_khtml_mask_box_image_width > prop_khtml_mask_box_image_width;
typedef typed_property < t_css_bespoke, ec_khtml_mask_clip > prop_khtml_mask_clip;
typedef typed_property < t_css_mask_composites, ec_khtml_mask_composite > prop_khtml_mask_composite;
typedef typed_property < t_css_bespoke, ec_khtml_mask_image > prop_khtml_mask_image;
typedef typed_property < t_css_coord_boxen, ec_khtml_mask_origin > prop_khtml_mask_origin;
typedef typed_property < t_positions, ec_khtml_mask_position > prop_khtml_mask_position;
typedef typed_property < t_refxs, ec_khtml_mask_position_x > prop_khtml_mask_position_x;
typedef typed_property < t_refys, ec_khtml_mask_position_y > prop_khtml_mask_position_y;
typedef typed_property < t_css_background_repeats, ec_khtml_mask_repeat > prop_khtml_mask_repeat;
typedef typed_property < t_css_mask_repeats, ec_khtml_mask_repeat_x > prop_khtml_mask_repeat_x;
typedef typed_property < t_css_mask_repeats, ec_khtml_mask_repeat_y > prop_khtml_mask_repeat_y;
typedef typed_property < t_css_bespoke, ec_khtml_mask_size > prop_khtml_mask_size;
typedef typed_property < t_css_bespoke, ec_khtml_mask_source_type > prop_khtml_mask_source_type;
typedef typed_property < t_css_bespoke, ec_khtml_match_nearest_mail_blockquote_colour > prop_khtml_match_nearest_mail_blockquote_colour;
typedef typed_property < t_css_bespoke, ec_khtml_max_logical_height > prop_khtml_max_logical_height;
typedef typed_property < t_css_bespoke, ec_khtml_max_logical_width > prop_khtml_max_logical_width;
typedef typed_property < t_css_bespoke, ec_khtml_media_text_track_container > prop_khtml_media_text_track_container;
typedef typed_property < t_css_bespoke, ec_khtml_min_logical_height > prop_khtml_min_logical_height;
typedef typed_property < t_css_bespoke, ec_khtml_min_logical_width > prop_khtml_min_logical_width;
typedef typed_property < t_css_bespoke, ec_khtml_nbsp_mode > prop_khtml_nbsp_mode;
typedef typed_property < t_css_bespoke, ec_khtml_opacity > prop_khtml_opacity;
typedef typed_property < t_css_bespoke, ec_khtml_order > prop_khtml_order;
typedef typed_property < t_css_bespoke, ec_khtml_overflow_scrolling > prop_khtml_overflow_scrolling;
typedef typed_property < t_measure_i, ec_khtml_padding_after > prop_khtml_padding_after;
typedef typed_property < t_measure_i, ec_khtml_padding_before > prop_khtml_padding_before;
typedef typed_property < t_measure_i, ec_khtml_padding_end > prop_khtml_padding_end;
typedef typed_property < t_measure_i, ec_khtml_padding_start > prop_khtml_padding_start;
typedef typed_property < t_css_bespoke, ec_khtml_perspective > prop_khtml_perspective;
typedef typed_property < t_css_bespoke, ec_khtml_perspective_origin > prop_khtml_perspective_origin;
typedef typed_property < t_css_bespoke, ec_khtml_perspective_origin_x > prop_khtml_perspective_origin_x;
typedef typed_property < t_css_bespoke, ec_khtml_perspective_origin_y > prop_khtml_perspective_origin_y;
typedef typed_property < t_css_bespoke, ec_khtml_print_colour_adjust > prop_khtml_print_colour_adjust;
typedef typed_property < t_css_bespoke, ec_khtml_region_break_after > prop_khtml_region_break_after;
typedef typed_property < t_css_bespoke, ec_khtml_region_break_before > prop_khtml_region_break_before;
typedef typed_property < t_css_bespoke, ec_khtml_region_break_inside > prop_khtml_region_break_inside;
typedef typed_property < t_css_bespoke, ec_khtml_region_fragment > prop_khtml_region_fragment;
typedef typed_property < t_css_bespoke, ec_khtml_rtl_ordering > prop_khtml_rtl_ordering;
typedef typed_property < t_css_bespoke, ec_khtml_ruby_position > prop_khtml_ruby_position;
typedef typed_property < t_css_bespoke, ec_khtml_scroll_snap_type > prop_khtml_scroll_snap_type;
typedef typed_property < t_css_bespoke, ec_khtml_shape_image_threshold > prop_khtml_shape_image_threshold;
typedef typed_property < t_css_bespoke, ec_khtml_shape_inside > prop_khtml_shape_inside;
typedef typed_property < t_css_bespoke, ec_khtml_shape_margin > prop_khtml_shape_margin;
typedef typed_property < t_css_bespoke, ec_khtml_shape_outside > prop_khtml_shape_outside;
typedef typed_property < t_css_bespoke, ec_khtml_svg_shadow > prop_khtml_svg_shadow;
typedef typed_property < t_css_col, ec_khtml_tap_highlight_colour > prop_khtml_tap_highlight_colour;
typedef typed_property < t_css_bespoke, ec_khtml_text_colour_decoration > prop_khtml_text_colour_decoration;
typedef typed_property < t_css_bespoke, ec_khtml_text_combine > prop_khtml_text_combine;
typedef typed_property < t_css_bespoke, ec_khtml_text_decoration_line > prop_khtml_text_decoration_line;
typedef typed_property < t_css_bespoke, ec_khtml_text_decoration_skip > prop_khtml_text_decoration_skip;
typedef typed_property < t_css_bespoke, ec_khtml_text_decoration_style > prop_khtml_text_decoration_style;
typedef typed_property < t_css_bespoke, ec_khtml_text_decorations_in_effect > prop_khtml_text_decorations_in_effect;
typedef typed_property < t_css_bespoke, ec_khtml_text_emphasis > prop_khtml_text_emphasis;
typedef typed_property < t_css_bespoke, ec_khtml_text_emphasis_colour > prop_khtml_text_emphasis_colour;
typedef typed_property < t_css_bespoke, ec_khtml_text_emphasis_position > prop_khtml_text_emphasis_position;
typedef typed_property < t_css_bespoke, ec_khtml_text_emphasis_style > prop_khtml_text_emphasis_style;
typedef typed_property < t_css_col, ec_khtml_text_fill_colour > prop_khtml_text_fill_colour;
typedef typed_property < t_css_bespoke, ec_khtml_text_justify > prop_khtml_text_justify;
typedef typed_property < t_css_bespoke, ec_khtml_text_orientation > prop_khtml_text_orientation;
typedef typed_property < t_dsc2, ec_khtml_text_security > prop_khtml_text_security;
typedef typed_property < t_css_bespoke, ec_khtml_text_size_adjust > prop_khtml_text_size_adjust;
typedef typed_property < t_css_border_width_col, ec_khtml_text_stroke > prop_khtml_text_stroke;
typedef typed_property < t_css_col, ec_khtml_text_stroke_colour > prop_khtml_text_stroke_colour;
typedef typed_property < t_css_border_measure, ec_khtml_text_stroke_width > prop_khtml_text_stroke_width;
typedef typed_property < t_css_bespoke, ec_khtml_text_underline_position > prop_khtml_text_underline_position;
typedef typed_property < t_css_bespoke, ec_khtml_text_zoom > prop_khtml_text_zoom;
typedef typed_property < t_default_none, ec_khtml_touch_callout > prop_khtml_touch_callout;
typedef typed_property < t_css_transform_n, ec_khtml_transform > prop_khtml_transform;
typedef typed_property < t_css_bespoke, ec_khtml_transform_2d > prop_khtml_transform_2d;
typedef typed_property < t_css_bespoke, ec_khtml_transform_3d > prop_khtml_transform_3d;
typedef typed_property < t_css_bespoke, ec_khtml_transform_origin > prop_khtml_transform_origin;
typedef typed_property < t_css_bespoke, ec_khtml_transform_origin_x > prop_khtml_transform_origin_x;
typedef typed_property < t_css_bespoke, ec_khtml_transform_origin_y > prop_khtml_transform_origin_y;
typedef typed_property < t_css_bespoke, ec_khtml_transform_origin_z > prop_khtml_transform_origin_z;
typedef typed_property < t_css_bespoke, ec_khtml_transform_style > prop_khtml_transform_style;
typedef typed_property < t_css_bespoke, ec_khtml_transition > prop_khtml_transition;
typedef typed_property < t_css_bespoke, ec_khtml_transition_delay > prop_khtml_transition_delay;
typedef typed_property < t_css_bespoke, ec_khtml_transition_duration > prop_khtml_transition_duration;
typedef typed_property < t_css_bespoke, ec_khtml_transition_property > prop_khtml_transition_property;
typedef typed_property < t_css_bespoke, ec_khtml_transition_timing_function > prop_khtml_transition_timing_function;
typedef typed_property < t_css_bespoke, ec_khtml_user_drag > prop_khtml_user_drag;
typedef typed_property < t_css_bespoke, ec_khtml_user_modify > prop_khtml_user_modify;
typedef typed_property < t_css_bespoke, ec_khtml_user_select > prop_khtml_user_select;
typedef typed_property < t_benrs, ec_leading_trim > prop_leading_trim;
typedef typed_property < t_generic, ec_leading_trim_over > prop_leading_trim_over;
typedef typed_property < t_generic, ec_leading_trim_under > prop_leading_trim_under;
typedef typed_property < t_css_length_aia, ec_left > prop_left;
typedef typed_property < t_css_length_norm, ec_letter_spacing > prop_letter_spacing;
typedef typed_property < t_css_col, ec_lighting_colour > prop_lighting_colour;
typedef typed_property < t_css_line_break, ec_line_break > prop_line_break;
typedef typed_property < t_css_line_clamp_n, ec_line_clamp > prop_line_clamp;
typedef typed_property < t_percent_flexible, ec_line_gap_override > prop_line_gap_override;
typedef typed_property < t_create_parent, ec_line_grid > prop_line_grid;
typedef typed_property < t_generic, ec_line_grid_mode > prop_line_grid_mode;
typedef typed_property < t_generic, ec_line_grid_progression > prop_line_grid_progression;
typedef typed_property < t_css_line_height, ec_line_height > prop_line_height;
typedef typed_property < t_css_length_n, ec_line_height_step > prop_line_height_step;
typedef typed_property < t_real_ai, ec_line_increment > prop_line_increment;
typedef typed_property < t_css_length, ec_line_padding > prop_line_padding;
typedef typed_property < t_generic, ec_line_sizing > prop_line_sizing;
typedef typed_property < t_generic, ec_line_slack > prop_line_slack;
typedef typed_property < t_baseline_contain_none, ec_line_snap > prop_line_snap;
typedef typed_property < t_generic, ec_linefeed_treatment > prop_linefeed_treatment;
typedef typed_property < t_css_link_params_n, ec_link_parameters > prop_link_parameters;
typedef typed_property < t_css_list_style, ec_list_style > prop_list_style;
typedef typed_property < t_css_image, ec_list_style_image > prop_list_style_image;
typedef typed_property < t_css_list_style_position, ec_list_style_position > prop_list_style_position;
typedef typed_property < t_css_list_style_type_cs, ec_list_style_type > prop_list_style_type;
typedef typed_property < t_css_margins_l, ec_margin > prop_margin;
typedef typed_property < t_measure_ai_2, ec_margin_block > prop_margin_block;
typedef typed_property < t_measure_ai, ec_margin_block_end > prop_margin_block_end;
typedef typed_property < t_measure_ai, ec_margin_block_start > prop_margin_block_start;
typedef typed_property < t_measure_ai, ec_margin_bottom > prop_margin_bottom;
typedef typed_property < t_css_margin_break, ec_margin_break > prop_margin_break;
typedef typed_property < t_measure_ai_2, ec_margin_inline > prop_margin_inline;
typedef typed_property < t_measure_ai, ec_margin_inline_end > prop_margin_inline_end;
typedef typed_property < t_measure_ai, ec_margin_inline_start > prop_margin_inline_start;
typedef typed_property < t_measure_ai, ec_margin_left > prop_margin_left;
typedef typed_property < t_measure_ai, ec_margin_right > prop_margin_right;
typedef typed_property < t_measure_ai, ec_margin_top > prop_margin_top;
typedef typed_property < t_css_margin_trim, ec_margin_trim > prop_margin_trim;
typedef typed_property < t_generic, ec_mark > prop_mark;
typedef typed_property < t_generic, ec_mark_after > prop_mark_after;
typedef typed_property < t_generic, ec_mark_before > prop_mark_before;
typedef typed_property < t_marker, ec_marker > prop_marker;
typedef typed_property < t_marker, ec_marker_end > prop_marker_end;
typedef typed_property < t_generic, ec_marker_knockout_left > prop_marker_knockout_left;
typedef typed_property < t_generic, ec_marker_knockout_right > prop_marker_knockout_right;
typedef typed_property < t_marker, ec_marker_mid > prop_marker_mid;
typedef typed_property < t_css_length_a, ec_marker_offset > prop_marker_offset;
typedef typed_property < t_generic, ec_marker_pattern > prop_marker_pattern;
typedef typed_property < t_generic, ec_marker_segment > prop_marker_segment;
typedef typed_property < t_match_self_parent, ec_marker_side > prop_marker_side;
typedef typed_property < t_marker, ec_marker_start > prop_marker_start;
typedef typed_property < t_css_marx, ec_marks > prop_marks;
typedef typed_property < t_generic, ec_marquee > prop_marquee;
typedef typed_property < t_forrev, ec_marquee_direction > prop_marquee_direction;
typedef typed_property < t_generic, ec_marquee_loop > prop_marquee_loop;
typedef typed_property < t_positive_i, ec_marquee_play_count > prop_marquee_play_count;
typedef typed_property < t_generic, ec_marquee_repetition > prop_marquee_repetition;
typedef typed_property < t_fnrs, ec_marquee_speed > prop_marquee_speed;
typedef typed_property < t_ass, ec_marquee_style > prop_marquee_style;
typedef typed_property < t_css_mask, ec_mask > prop_mask;
typedef typed_property < t_css_mask_border, ec_mask_border > prop_mask_border;
typedef typed_property < t_css_mask_border_mode, ec_mask_border_mode > prop_mask_border_mode;
typedef typed_property < t_css_mask_border_outsets, ec_mask_border_outset > prop_mask_border_outset;
typedef typed_property < t_css_mask_border_repeats, ec_mask_border_repeat > prop_mask_border_repeat;
typedef typed_property < t_css_mask_border_slice, ec_mask_border_slice > prop_mask_border_slice;
typedef typed_property < t_css_val_fn_n, ec_mask_border_source > prop_mask_border_source;
typedef typed_property < t_css_mask_border_widths, ec_mask_border_width > prop_mask_border_width;
typedef typed_property < t_generic, ec_mask_box > prop_mask_box;
typedef typed_property < t_generic, ec_mask_box_image > prop_mask_box_image;
typedef typed_property < t_generic, ec_mask_box_image_outset > prop_mask_box_image_outset;
typedef typed_property < t_generic, ec_mask_box_image_repeat > prop_mask_box_image_repeat;
typedef typed_property < t_generic, ec_mask_box_image_slice > prop_mask_box_image_slice;
typedef typed_property < t_generic, ec_mask_box_image_source > prop_mask_box_image_source;
typedef typed_property < t_generic, ec_mask_box_image_width > prop_mask_box_image_width;
typedef typed_property < t_generic, ec_mask_box_outset > prop_mask_box_outset;
typedef typed_property < t_generic, ec_mask_box_repeat > prop_mask_box_repeat;
typedef typed_property < t_generic, ec_mask_box_slice > prop_mask_box_slice;
typedef typed_property < t_generic, ec_mask_box_source > prop_mask_box_source;
typedef typed_property < t_generic, ec_mask_box_width > prop_mask_box_width;
typedef typed_property < t_css_clip_coord_boxen, ec_mask_clip > prop_mask_clip;
typedef typed_property < t_css_composites, ec_mask_composite > prop_mask_composite;
typedef typed_property < t_css_mask_refs, ec_mask_image > prop_mask_image;
typedef typed_property < t_css_masking_modes, ec_mask_mode > prop_mask_mode;
typedef typed_property < t_css_coord_boxen, ec_mask_origin > prop_mask_origin;
typedef typed_property < t_positions, ec_mask_position > prop_mask_position;
typedef typed_property < t_css_background_repeats, ec_mask_repeat > prop_mask_repeat;
typedef typed_property < t_css_background_sizes, ec_mask_size > prop_mask_size;
typedef typed_property < t_generic, ec_mask_source_type > prop_mask_source_type;
typedef typed_property < t_css_mask_border_mode, ec_mask_type > prop_mask_type;
typedef typed_property < t_generic, ec_math_depth > prop_math_depth;
typedef typed_property < t_compact_normal, ec_math_shift > prop_math_shift;
typedef typed_property < t_compact_normal, ec_math_style > prop_math_style;
typedef typed_property < t_real, ec_mathline > prop_mathline;
typedef typed_property < t_css_length_amm, ec_max_block_size > prop_max_block_size;
typedef typed_property < t_generic, ec_max_font_size > prop_max_font_size;
typedef typed_property < t_css_length_amm, ec_max_height > prop_max_height;
typedef typed_property < t_css_length_amm, ec_max_inline_size > prop_max_inline_size;
typedef typed_property < t_positive_n, ec_max_lines > prop_max_lines;
typedef typed_property < t_css_length_amm, ec_max_width > prop_max_width;
typedef typed_property < t_generic, ec_max_zoom > prop_max_zoom;
typedef typed_property < t_generic, ec_media > prop_media;
typedef typed_property < t_css_length_amm, ec_min_block_size > prop_min_block_size;
typedef typed_property < t_generic, ec_min_font_size > prop_min_font_size;
typedef typed_property < t_css_length_amm, ec_min_height > prop_min_height;
typedef typed_property < t_css_length_amm, ec_min_inline_size > prop_min_inline_size;
typedef typed_property < t_lzz, ec_min_intrinsic_sizing > prop_min_intrinsic_sizing;
typedef typed_property < t_css_length_amm, ec_min_width > prop_min_width;
typedef typed_property < t_generic, ec_min_zoom > prop_min_zoom;
typedef typed_property < t_css_mix_blend_mode, ec_mix_blend_mode > prop_mix_blend_mode;
typedef typed_property < t_generic, ec_motion > prop_motion;
typedef typed_property < t_generic, ec_motion_offset > prop_motion_offset;
typedef typed_property < t_generic, ec_motion_path > prop_motion_path;
typedef typed_property < t_generic, ec_motion_rotation > prop_motion_rotation;
typedef typed_property < t_generic, ec_move_to > prop_move_to;
typedef typed_property < t_css_animations, ec_moz_animation > prop_moz_animation;
typedef typed_property < t_datetime, ec_moz_animation_delay > prop_moz_animation_delay;
typedef typed_property < t_css_anim_dirs, ec_moz_animation_direction > prop_moz_animation_direction;
typedef typed_property < t_datetime_autos, ec_moz_animation_duration > prop_moz_animation_duration;
typedef typed_property < t_css_anim_fill_modes, ec_moz_animation_fill_mode > prop_moz_animation_fill_mode;
typedef typed_property < t_css_anim_iter_count, ec_moz_animation_iteration_count > prop_moz_animation_iteration_count;
typedef typed_property < t_css_anim_name, ec_moz_animation_name > prop_moz_animation_name;
typedef typed_property < t_css_anim_play_states, ec_moz_animation_play_state > prop_moz_animation_play_state;
typedef typed_property < t_css_atfs, ec_moz_animation_timing_function > prop_moz_animation_timing_function;
typedef typed_property < t_css_appearance, ec_moz_appearance > prop_moz_appearance;
typedef typed_property < t_visibility10, ec_moz_backface_visibility > prop_moz_backface_visibility;
typedef typed_property < t_css_background_boxes, ec_moz_background_clip > prop_moz_background_clip;
typedef typed_property < t_css_break_box, ec_moz_background_inline_policy > prop_moz_background_inline_policy;
typedef typed_property < t_css_background_boxes, ec_moz_background_origin > prop_moz_background_origin;
typedef typed_property < t_css_background_sizes, ec_moz_background_size > prop_moz_background_size;
typedef typed_property < t_css_url, ec_moz_binding > prop_moz_binding;
typedef typed_property < t_css_cols, ec_moz_border_bottom_colours > prop_moz_border_bottom_colours;
typedef typed_property < t_css_column_rule, ec_moz_border_end > prop_moz_border_end;
typedef typed_property < t_css_col, ec_moz_border_end_colour > prop_moz_border_end_colour;
typedef typed_property < t_css_border_style, ec_moz_border_end_style > prop_moz_border_end_style;
typedef typed_property < t_css_border_measure, ec_moz_border_end_width > prop_moz_border_end_width;
typedef typed_property < t_css_border_measure, ec_moz_border_image > prop_moz_border_image;
typedef typed_property < t_css_cols, ec_moz_border_left_colours > prop_moz_border_left_colours;
typedef typed_property < t_css_bespoke, ec_moz_border_radius > prop_moz_border_radius;
typedef typed_property < t_css_bespoke, ec_moz_border_radius_bottomleft > prop_moz_border_radius_bottomleft;
typedef typed_property < t_css_bespoke, ec_moz_border_radius_bottomright > prop_moz_border_radius_bottomright;
typedef typed_property < t_css_bespoke, ec_moz_border_radius_topleft > prop_moz_border_radius_topleft;
typedef typed_property < t_css_bespoke, ec_moz_border_radius_topright > prop_moz_border_radius_topright;
typedef typed_property < t_css_cols, ec_moz_border_right_colours > prop_moz_border_right_colours;
typedef typed_property < t_css_column_rule, ec_moz_border_start > prop_moz_border_start;
typedef typed_property < t_css_col, ec_moz_border_start_colour > prop_moz_border_start_colour;
typedef typed_property < t_css_border_style, ec_moz_border_start_style > prop_moz_border_start_style;
typedef typed_property < t_css_border_measure, ec_moz_border_start_width > prop_moz_border_start_width;
typedef typed_property < t_css_cols, ec_moz_border_top_colours > prop_moz_border_top_colours;
typedef typed_property < t_bcess, ec_moz_box_align > prop_moz_box_align;
typedef typed_property < t_css_box_direction, ec_moz_box_direction > prop_moz_box_direction;
typedef typed_property < t_fixedpoint, ec_moz_box_flex > prop_moz_box_flex;
typedef typed_property < t_integer, ec_moz_box_ordinal_group > prop_moz_box_ordinal_group;
typedef typed_property < t_css_box_orient, ec_moz_box_orient > prop_moz_box_orient;
typedef typed_property < t_css_box_pack, ec_moz_box_pack > prop_moz_box_pack;
typedef typed_property < t_css_bespoke, ec_moz_box_shadow > prop_moz_box_shadow;
typedef typed_property < t_css_box_sizing, ec_moz_box_sizing > prop_moz_box_sizing;
typedef typed_property < t_unsigned_1_more_a, ec_moz_column_count > prop_moz_column_count;
typedef typed_property < t_css_column_fill, ec_moz_column_fill > prop_moz_column_fill;
typedef typed_property < t_measure_ni, ec_moz_column_gap > prop_moz_column_gap;
typedef typed_property < t_css_column_rule, ec_moz_column_rule > prop_moz_column_rule;
typedef typed_property < t_css_col, ec_moz_column_rule_colour > prop_moz_column_rule_colour;
typedef typed_property < t_css_border_style, ec_moz_column_rule_style > prop_moz_column_rule_style;
typedef typed_property < t_css_border_measure, ec_moz_column_rule_width > prop_moz_column_rule_width;
typedef typed_property < t_measure_a, ec_moz_column_width > prop_moz_column_width;
typedef typed_property < t_css_context_properties, ec_moz_context_properties > prop_moz_context_properties;
typedef typed_property < t_css_content_cm_box, ec_moz_float_edge > prop_moz_float_edge;
typedef typed_property < t_css_font_feature_settings, ec_moz_font_feature_settings > prop_moz_font_feature_settings;
typedef typed_property < t_lang_n, ec_moz_font_language_override > prop_moz_font_language_override;
typedef typed_property < t_0_to_1, ec_moz_force_broken_image_icon > prop_moz_force_broken_image_icon;
typedef typed_property < t_auto_manual_none, ec_moz_hyphens > prop_moz_hyphens;
typedef typed_property < t_css_rect_ai, ec_moz_image_region > prop_moz_image_region;
typedef typed_property < t_measure_ai, ec_moz_margin_end > prop_moz_margin_end;
typedef typed_property < t_measure_ai, ec_moz_margin_start > prop_moz_margin_start;
typedef typed_property < t_opacity, ec_moz_opacity > prop_moz_opacity;
typedef typed_property < t_bihv, ec_moz_orient > prop_moz_orient;
typedef typed_property < t_css_font_smooth, ec_moz_osx_font_smoothing > prop_moz_osx_font_smoothing;
typedef typed_property < t_css_outline_i, ec_moz_outline > prop_moz_outline;
typedef typed_property < t_css_col, ec_moz_outline_colour > prop_moz_outline_colour;
typedef typed_property < t_measure_i, ec_moz_outline_offset > prop_moz_outline_offset;
typedef typed_property < t_css_length_4, ec_moz_outline_radius > prop_moz_outline_radius;
typedef typed_property < t_css_length, ec_moz_outline_radius_bottomleft > prop_moz_outline_radius_bottomleft;
typedef typed_property < t_css_length, ec_moz_outline_radius_bottomright > prop_moz_outline_radius_bottomright;
typedef typed_property < t_css_length, ec_moz_outline_radius_topleft > prop_moz_outline_radius_topleft;
typedef typed_property < t_css_length, ec_moz_outline_radius_topright > prop_moz_outline_radius_topright;
typedef typed_property < t_css_outline_style, ec_moz_outline_style > prop_moz_outline_style;
typedef typed_property < t_css_border_width_i, ec_moz_outline_width > prop_moz_outline_width;
typedef typed_property < t_measure_i, ec_moz_padding_end > prop_moz_padding_end;
typedef typed_property < t_measure_i, ec_moz_padding_start > prop_moz_padding_start;
typedef typed_property < t_css_length_n, ec_moz_perspective > prop_moz_perspective;
typedef typed_property < t_position, ec_moz_perspective_origin > prop_moz_perspective_origin;
typedef typed_property < t_ign_stf, ec_moz_stack_sizing > prop_moz_stack_sizing;
typedef typed_property < t_css_length_abs_r, ec_moz_tab_size > prop_moz_tab_size;
typedef typed_property < t_css_text_align_last, ec_moz_text_align_last > prop_moz_text_align_last;
typedef typed_property < t_blink_none, ec_moz_text_blink > prop_moz_text_blink;
typedef typed_property < t_css_col, ec_moz_text_decoration_colour > prop_moz_text_decoration_colour;
typedef typed_property < t_css_textdec_line, ec_moz_text_decoration_line > prop_moz_text_decoration_line;
typedef typed_property < t_css_textdec_style, ec_moz_text_decoration_style > prop_moz_text_decoration_style;
typedef typed_property < t_css_length_an, ec_moz_text_size_adjust > prop_moz_text_size_adjust;
typedef typed_property < t_css_transform_n, ec_moz_transform > prop_moz_transform;
typedef typed_property < t_css_transform_origins, ec_moz_transform_origin > prop_moz_transform_origin;
typedef typed_property < t_css_transform_style, ec_moz_transform_style > prop_moz_transform_style;
typedef typed_property < t_css_transitions, ec_moz_transition > prop_moz_transition;
typedef typed_property < t_css_durations, ec_moz_transition_delay > prop_moz_transition_delay;
typedef typed_property < t_css_durations, ec_moz_transition_duration > prop_moz_transition_duration;
typedef typed_property < t_css_trans_props_n, ec_moz_transition_property > prop_moz_transition_property;
typedef typed_property < t_css_easing_fns, ec_moz_transition_timing_function > prop_moz_transition_timing_function;
typedef typed_property < t_inn, ec_moz_user_focus > prop_moz_user_focus;
typedef typed_property < t_auto_none, ec_moz_user_input > prop_moz_user_input;
typedef typed_property < t_user_modify, ec_moz_user_modify > prop_moz_user_modify;
typedef typed_property < t_css_user_select, ec_moz_user_select > prop_moz_user_select;
typedef typed_property < t_drag_nodrag, ec_moz_window_dragging > prop_moz_window_dragging;
typedef typed_property < t_css_win_shad, ec_moz_window_shadow > prop_moz_window_shadow;
typedef typed_property < t_css_animations, ec_ms_animation > prop_ms_animation;
typedef typed_property < t_datetime, ec_ms_animation_delay > prop_ms_animation_delay;
typedef typed_property < t_css_anim_dirs, ec_ms_animation_direction > prop_ms_animation_direction;
typedef typed_property < t_datetime_autos, ec_ms_animation_duration > prop_ms_animation_duration;
typedef typed_property < t_css_anim_fill_modes, ec_ms_animation_fill_mode > prop_ms_animation_fill_mode;
typedef typed_property < t_css_anim_iter_count, ec_ms_animation_iteration_count > prop_ms_animation_iteration_count;
typedef typed_property < t_css_anim_name, ec_ms_animation_name > prop_ms_animation_name;
typedef typed_property < t_css_anim_play_states, ec_ms_animation_play_state > prop_ms_animation_play_state;
typedef typed_property < t_css_atfs, ec_ms_animation_timing_function > prop_ms_animation_timing_function;
typedef typed_property < t_css_bespoke, ec_ms_block_progression > prop_ms_block_progression;
typedef typed_property < t_css_bespoke, ec_ms_content_zoom_chaining > prop_ms_content_zoom_chaining;
typedef typed_property < t_css_bespoke, ec_ms_content_zoom_limit > prop_ms_content_zoom_limit;
typedef typed_property < t_css_bespoke, ec_ms_content_zoom_limit_max > prop_ms_content_zoom_limit_max;
typedef typed_property < t_css_bespoke, ec_ms_content_zoom_limit_min > prop_ms_content_zoom_limit_min;
typedef typed_property < t_css_bespoke, ec_ms_content_zoom_snap > prop_ms_content_zoom_snap;
typedef typed_property < t_css_bespoke, ec_ms_content_zoom_snap_points > prop_ms_content_zoom_snap_points;
typedef typed_property < t_css_bespoke, ec_ms_content_zoom_snap_type > prop_ms_content_zoom_snap_type;
typedef typed_property < t_css_bespoke, ec_ms_content_zooming > prop_ms_content_zooming;
typedef typed_property < t_css_bespoke, ec_ms_flex_align > prop_ms_flex_align;
typedef typed_property < t_css_bespoke, ec_ms_flex_item_align > prop_ms_flex_item_align;
typedef typed_property < t_css_bespoke, ec_ms_flex_line_pack > prop_ms_flex_line_pack;
typedef typed_property < t_css_bespoke, ec_ms_flex_negative > prop_ms_flex_negative;
typedef typed_property < t_css_bespoke, ec_ms_flex_order > prop_ms_flex_order;
typedef typed_property < t_css_bespoke, ec_ms_flex_pack > prop_ms_flex_pack;
typedef typed_property < t_css_bespoke, ec_ms_flex_positive > prop_ms_flex_positive;
typedef typed_property < t_css_bespoke, ec_ms_flex_preferred_size > prop_ms_flex_preferred_size;
typedef typed_property < t_css_bespoke, ec_ms_font_feature_settings > prop_ms_font_feature_settings;
typedef typed_property < t_css_bespoke, ec_ms_grid_columns > prop_ms_grid_columns;
typedef typed_property < t_css_bespoke, ec_ms_grid_rows > prop_ms_grid_rows;
typedef typed_property < t_css_bespoke, ec_ms_high_contrast_adjust > prop_ms_high_contrast_adjust;
typedef typed_property < t_css_bespoke, ec_ms_hyphenate_limit_chars > prop_ms_hyphenate_limit_chars;
typedef typed_property < t_css_bespoke, ec_ms_hyphenate_limit_lines > prop_ms_hyphenate_limit_lines;
typedef typed_property < t_css_bespoke, ec_ms_hyphenate_limit_zone > prop_ms_hyphenate_limit_zone;
typedef typed_property < t_css_bespoke, ec_ms_ime_align > prop_ms_ime_align;
typedef typed_property < t_css_bespoke, ec_ms_interpolation_mode > prop_ms_interpolation_mode;
typedef typed_property < t_css_bespoke, ec_ms_scroll_chaining > prop_ms_scroll_chaining;
typedef typed_property < t_css_bespoke, ec_ms_scroll_limit > prop_ms_scroll_limit;
typedef typed_property < t_css_bespoke, ec_ms_scroll_limit_x_max > prop_ms_scroll_limit_x_max;
typedef typed_property < t_css_bespoke, ec_ms_scroll_limit_x_min > prop_ms_scroll_limit_x_min;
typedef typed_property < t_css_bespoke, ec_ms_scroll_limit_y_max > prop_ms_scroll_limit_y_max;
typedef typed_property < t_css_bespoke, ec_ms_scroll_limit_y_min > prop_ms_scroll_limit_y_min;
typedef typed_property < t_css_bespoke, ec_ms_scroll_rails > prop_ms_scroll_rails;
typedef typed_property < t_css_bespoke, ec_ms_scroll_snap_points_x > prop_ms_scroll_snap_points_x;
typedef typed_property < t_css_bespoke, ec_ms_scroll_snap_points_y > prop_ms_scroll_snap_points_y;
typedef typed_property < t_css_bespoke, ec_ms_scroll_snap_type > prop_ms_scroll_snap_type;
typedef typed_property < t_css_bespoke, ec_ms_scroll_snap_x > prop_ms_scroll_snap_x;
typedef typed_property < t_css_bespoke, ec_ms_scroll_snap_y > prop_ms_scroll_snap_y;
typedef typed_property < t_css_bespoke, ec_ms_scroll_translation > prop_ms_scroll_translation;
typedef typed_property < t_css_bespoke, ec_ms_text_combine_horizontal > prop_ms_text_combine_horizontal;
typedef typed_property < t_css_bespoke, ec_ms_touch_action > prop_ms_touch_action;
typedef typed_property < t_css_bespoke, ec_ms_touch_select > prop_ms_touch_select;
typedef typed_property < t_css_bespoke, ec_ms_transition > prop_ms_transition;
typedef typed_property < t_css_bespoke, ec_ms_transition_delay > prop_ms_transition_delay;
typedef typed_property < t_css_bespoke, ec_ms_transition_duration > prop_ms_transition_duration;
typedef typed_property < t_css_bespoke, ec_ms_transition_property > prop_ms_transition_property;
typedef typed_property < t_css_bespoke, ec_ms_transition_timing_function > prop_ms_transition_timing_function;
typedef typed_property < t_css_bespoke, ec_ms_wrap_margin > prop_ms_wrap_margin;
typedef typed_property < t_css_bespoke, ec_mso_ansi_font_size > prop_mso_ansi_font_size;
typedef typed_property < t_css_bespoke, ec_mso_ansi_font_style > prop_mso_ansi_font_style;
typedef typed_property < t_css_bespoke, ec_mso_ansi_font_weight > prop_mso_ansi_font_weight;
typedef typed_property < t_css_bespoke, ec_mso_ansi_language > prop_mso_ansi_language;
typedef typed_property < t_css_bespoke, ec_mso_arabic_font_family > prop_mso_arabic_font_family;
typedef typed_property < t_css_bespoke, ec_mso_armenian_font_family > prop_mso_armenian_font_family;
typedef typed_property < t_css_bespoke, ec_mso_ascii_font_family > prop_mso_ascii_font_family;
typedef typed_property < t_css_bespoke, ec_mso_ascii_theme_font > prop_mso_ascii_theme_font;
typedef typed_property < t_css_bespoke, ec_mso_background_source > prop_mso_background_source;
typedef typed_property < t_css_bespoke, ec_mso_bengali_font_family > prop_mso_bengali_font_family;
typedef typed_property < t_css_bespoke, ec_mso_bidi_font_family > prop_mso_bidi_font_family;
typedef typed_property < t_css_bespoke, ec_mso_bidi_font_size > prop_mso_bidi_font_size;
typedef typed_property < t_css_bespoke, ec_mso_bidi_font_style > prop_mso_bidi_font_style;
typedef typed_property < t_css_bespoke, ec_mso_bidi_font_weight > prop_mso_bidi_font_weight;
typedef typed_property < t_css_bespoke, ec_mso_bidi_language > prop_mso_bidi_language;
typedef typed_property < t_css_bespoke, ec_mso_bidi_theme_font > prop_mso_bidi_theme_font;
typedef typed_property < t_css_bespoke, ec_mso_bookmark > prop_mso_bookmark;
typedef typed_property < t_css_bespoke, ec_mso_bopomofo_font_family > prop_mso_bopomofo_font_family;
typedef typed_property < t_css_bespoke, ec_mso_border_alt > prop_mso_border_alt;
typedef typed_property < t_css_bespoke, ec_mso_border_bottom_alt > prop_mso_border_bottom_alt;
typedef typed_property < t_css_bespoke, ec_mso_border_colour_alt > prop_mso_border_colour_alt;
typedef typed_property < t_css_bespoke, ec_mso_border_insideh > prop_mso_border_insideh;
typedef typed_property < t_css_bespoke, ec_mso_border_insidev > prop_mso_border_insidev;
typedef typed_property < t_css_bespoke, ec_mso_border_left_alt > prop_mso_border_left_alt;
typedef typed_property < t_css_bespoke, ec_mso_border_right_alt > prop_mso_border_right_alt;
typedef typed_property < t_css_bespoke, ec_mso_border_shadow > prop_mso_border_shadow;
typedef typed_property < t_css_bespoke, ec_mso_border_style_alt > prop_mso_border_style_alt;
typedef typed_property < t_css_bespoke, ec_mso_border_top_alt > prop_mso_border_top_alt;
typedef typed_property < t_css_bespoke, ec_mso_border_width_alt > prop_mso_border_width_alt;
typedef typed_property < t_css_bespoke, ec_mso_break_type > prop_mso_break_type;
typedef typed_property < t_css_bespoke, ec_mso_cell_special > prop_mso_cell_special;
typedef typed_property < t_css_bespoke, ec_mso_cellspacing > prop_mso_cellspacing;
typedef typed_property < t_css_bespoke, ec_mso_char_indent_count > prop_mso_char_indent_count;
typedef typed_property < t_css_bespoke, ec_mso_char_indent_size > prop_mso_char_indent_size;
typedef typed_property < t_css_bespoke, ec_mso_char_tracking > prop_mso_char_tracking;
typedef typed_property < t_css_bespoke, ec_mso_char_type > prop_mso_char_type;
typedef typed_property < t_css_bespoke, ec_mso_char_wrap > prop_mso_char_wrap;
typedef typed_property < t_css_bespoke, ec_mso_colour_alt > prop_mso_colour_alt;
typedef typed_property < t_css_bespoke, ec_mso_colour_index > prop_mso_colour_index;
typedef typed_property < t_css_bespoke, ec_mso_column_margin > prop_mso_column_margin;
typedef typed_property < t_css_bespoke, ec_mso_currency_font_family > prop_mso_currency_font_family;
typedef typed_property < t_css_bespoke, ec_mso_cyrillic_font_family > prop_mso_cyrillic_font_family;
typedef typed_property < t_css_bespoke, ec_mso_data_placement > prop_mso_data_placement;
typedef typed_property < t_css_bespoke, ec_mso_default_font_family > prop_mso_default_font_family;
typedef typed_property < t_css_bespoke, ec_mso_default_props > prop_mso_default_props;
typedef typed_property < t_css_bespoke, ec_mso_devanagari_font_family > prop_mso_devanagari_font_family;
typedef typed_property < t_css_bespoke, ec_mso_displayed_decimal_separator > prop_mso_displayed_decimal_separator;
typedef typed_property < t_css_bespoke, ec_mso_displayed_thousand_separator > prop_mso_displayed_thousand_separator;
typedef typed_property < t_css_bespoke, ec_mso_element > prop_mso_element;
typedef typed_property < t_css_bespoke, ec_mso_element_anchor_horizontal > prop_mso_element_anchor_horizontal;
typedef typed_property < t_css_bespoke, ec_mso_element_anchor_vertical > prop_mso_element_anchor_vertical;
typedef typed_property < t_css_bespoke, ec_mso_element_frame_height > prop_mso_element_frame_height;
typedef typed_property < t_css_bespoke, ec_mso_element_frame_hspace > prop_mso_element_frame_hspace;
typedef typed_property < t_css_bespoke, ec_mso_element_frame_width > prop_mso_element_frame_width;
typedef typed_property < t_css_bespoke, ec_mso_element_left > prop_mso_element_left;
typedef typed_property < t_css_bespoke, ec_mso_element_top > prop_mso_element_top;
typedef typed_property < t_css_bespoke, ec_mso_element_wrap > prop_mso_element_wrap;
typedef typed_property < t_css_bespoke, ec_mso_endnote_continuation_separator > prop_mso_endnote_continuation_separator;
typedef typed_property < t_css_bespoke, ec_mso_endnote_numbering_style > prop_mso_endnote_numbering_style;
typedef typed_property < t_css_bespoke, ec_mso_endnote_separator > prop_mso_endnote_separator;
typedef typed_property < t_css_bespoke, ec_mso_eudc_font_family > prop_mso_eudc_font_family;
typedef typed_property < t_css_bespoke, ec_mso_even_footer > prop_mso_even_footer;
typedef typed_property < t_css_bespoke, ec_mso_fareast_font_family > prop_mso_fareast_font_family;
typedef typed_property < t_css_bespoke, ec_mso_fareast_language > prop_mso_fareast_language;
typedef typed_property < t_css_bespoke, ec_mso_fareast_theme_font > prop_mso_fareast_theme_font;
typedef typed_property < t_css_bespoke, ec_mso_field_code > prop_mso_field_code;
typedef typed_property < t_css_bespoke, ec_mso_font_alt > prop_mso_font_alt;
typedef typed_property < t_css_bespoke, ec_mso_font_charset > prop_mso_font_charset;
typedef typed_property < t_css_bespoke, ec_mso_font_format > prop_mso_font_format;
typedef typed_property < t_css_bespoke, ec_mso_font_kerning > prop_mso_font_kerning;
typedef typed_property < t_css_bespoke, ec_mso_font_pitch > prop_mso_font_pitch;
typedef typed_property < t_css_bespoke, ec_mso_font_signature > prop_mso_font_signature;
typedef typed_property < t_css_bespoke, ec_mso_font_width > prop_mso_font_width;
typedef typed_property < t_css_bespoke, ec_mso_footer > prop_mso_footer;
typedef typed_property < t_css_bespoke, ec_mso_footer_margin > prop_mso_footer_margin;
typedef typed_property < t_css_bespoke, ec_mso_footnote_continuation_separator > prop_mso_footnote_continuation_separator;
typedef typed_property < t_css_bespoke, ec_mso_footnote_id > prop_mso_footnote_id;
typedef typed_property < t_css_bespoke, ec_mso_footnote_separator > prop_mso_footnote_separator;
typedef typed_property < t_css_bespoke, ec_mso_generic_font_family > prop_mso_generic_font_family;
typedef typed_property < t_css_bespoke, ec_mso_georgian_font_family > prop_mso_georgian_font_family;
typedef typed_property < t_css_bespoke, ec_mso_gram_e > prop_mso_gram_e;
typedef typed_property < t_css_bespoke, ec_mso_greek_font_family > prop_mso_greek_font_family;
typedef typed_property < t_css_bespoke, ec_mso_gurmukhi_font_family > prop_mso_gurmukhi_font_family;
typedef typed_property < t_css_bespoke, ec_mso_halfwidthkana_font_family > prop_mso_halfwidthkana_font_family;
typedef typed_property < t_css_bespoke, ec_mso_han_font_family > prop_mso_han_font_family;
typedef typed_property < t_css_bespoke, ec_mso_hangul_font_family > prop_mso_hangul_font_family;
typedef typed_property < t_css_bespoke, ec_mso_hansi_font_family > prop_mso_hansi_font_family;
typedef typed_property < t_css_bespoke, ec_mso_hansi_theme_font > prop_mso_hansi_theme_font;
typedef typed_property < t_css_bespoke, ec_mso_header > prop_mso_header;
typedef typed_property < t_css_bespoke, ec_mso_header_margin > prop_mso_header_margin;
typedef typed_property < t_css_bespoke, ec_mso_hebrew_font_family > prop_mso_hebrew_font_family;
typedef typed_property < t_css_bespoke, ec_mso_height_rule > prop_mso_height_rule;
typedef typed_property < t_css_bespoke, ec_mso_height_source > prop_mso_height_source;
typedef typed_property < t_css_bespoke, ec_mso_hide > prop_mso_hide;
typedef typed_property < t_css_bespoke, ec_mso_highlight > prop_mso_highlight;
typedef typed_property < t_css_bespoke, ec_mso_hyphenate > prop_mso_hyphenate;
typedef typed_property < t_css_bespoke, ec_mso_ignore > prop_mso_ignore;
typedef typed_property < t_css_bespoke, ec_mso_kana_font_family > prop_mso_kana_font_family;
typedef typed_property < t_css_bespoke, ec_mso_kannada_font_family > prop_mso_kannada_font_family;
typedef typed_property < t_css_bespoke, ec_mso_kinsoku_overflow > prop_mso_kinsoku_overflow;
typedef typed_property < t_css_bespoke, ec_mso_lao_font_family > prop_mso_lao_font_family;
typedef typed_property < t_css_bespoke, ec_mso_latin_font_family > prop_mso_latin_font_family;
typedef typed_property < t_css_bespoke, ec_mso_latinext_font_family > prop_mso_latinext_font_family;
typedef typed_property < t_css_bespoke, ec_mso_layout_grid_align > prop_mso_layout_grid_align;
typedef typed_property < t_css_bespoke, ec_mso_level_font_family > prop_mso_level_font_family;
typedef typed_property < t_css_bespoke, ec_mso_level_indent > prop_mso_level_indent;
typedef typed_property < t_css_bespoke, ec_mso_level_legacy > prop_mso_level_legacy;
typedef typed_property < t_css_bespoke, ec_mso_level_legacy_indent > prop_mso_level_legacy_indent;
typedef typed_property < t_css_bespoke, ec_mso_level_legacy_space > prop_mso_level_legacy_space;
typedef typed_property < t_css_bespoke, ec_mso_level_number_format > prop_mso_level_number_format;
typedef typed_property < t_css_bespoke, ec_mso_level_number_position > prop_mso_level_number_position;
typedef typed_property < t_css_bespoke, ec_mso_level_size > prop_mso_level_size;
typedef typed_property < t_css_bespoke, ec_mso_level_start_at > prop_mso_level_start_at;
typedef typed_property < t_css_bespoke, ec_mso_level_style_link > prop_mso_level_style_link;
typedef typed_property < t_css_bespoke, ec_mso_level_tab_stop > prop_mso_level_tab_stop;
typedef typed_property < t_css_bespoke, ec_mso_level_text > prop_mso_level_text;
typedef typed_property < t_css_bespoke, ec_mso_line_height_alt > prop_mso_line_height_alt;
typedef typed_property < t_css_bespoke, ec_mso_line_height_rule > prop_mso_line_height_rule;
typedef typed_property < t_css_bespoke, ec_mso_line_spacing > prop_mso_line_spacing;
typedef typed_property < t_css_bespoke, ec_mso_linked_frame > prop_mso_linked_frame;
typedef typed_property < t_css_bespoke, ec_mso_list > prop_mso_list;
typedef typed_property < t_css_bespoke, ec_mso_list_id > prop_mso_list_id;
typedef typed_property < t_css_bespoke, ec_mso_list_template_ids > prop_mso_list_template_ids;
typedef typed_property < t_css_bespoke, ec_mso_list_type > prop_mso_list_type;
typedef typed_property < t_css_bespoke, ec_mso_malayalam_font_family > prop_mso_malayalam_font_family;
typedef typed_property < t_css_bespoke, ec_mso_margin_bottom_alt > prop_mso_margin_bottom_alt;
typedef typed_property < t_css_bespoke, ec_mso_margin_left_alt > prop_mso_margin_left_alt;
typedef typed_property < t_css_bespoke, ec_mso_margin_top_alt > prop_mso_margin_top_alt;
typedef typed_property < t_css_bespoke, ec_mso_no_proof > prop_mso_no_proof;
typedef typed_property < t_css_bespoke, ec_mso_number_format > prop_mso_number_format;
typedef typed_property < t_css_bespoke, ec_mso_oriya_font_family > prop_mso_oriya_font_family;
typedef typed_property < t_css_bespoke, ec_mso_outline_level > prop_mso_outline_level;
typedef typed_property < t_css_bespoke, ec_mso_padding_alt > prop_mso_padding_alt;
typedef typed_property < t_css_bespoke, ec_mso_page_border_surround_footer > prop_mso_page_border_surround_footer;
typedef typed_property < t_css_bespoke, ec_mso_page_border_surround_header > prop_mso_page_border_surround_header;
typedef typed_property < t_css_bespoke, ec_mso_page_orientation > prop_mso_page_orientation;
typedef typed_property < t_css_bespoke, ec_mso_pagination > prop_mso_pagination;
typedef typed_property < t_css_bespoke, ec_mso_paper_source > prop_mso_paper_source;
typedef typed_property < t_css_bespoke, ec_mso_para_margin > prop_mso_para_margin;
typedef typed_property < t_css_bespoke, ec_mso_para_margin_bottom > prop_mso_para_margin_bottom;
typedef typed_property < t_css_bespoke, ec_mso_para_margin_left > prop_mso_para_margin_left;
typedef typed_property < t_css_bespoke, ec_mso_para_margin_right > prop_mso_para_margin_right;
typedef typed_property < t_css_bespoke, ec_mso_para_margin_top > prop_mso_para_margin_top;
typedef typed_property < t_css_bespoke, ec_mso_pattern > prop_mso_pattern;
typedef typed_property < t_css_bespoke, ec_mso_position_horizontal > prop_mso_position_horizontal;
typedef typed_property < t_css_bespoke, ec_mso_position_horizontal_relative > prop_mso_position_horizontal_relative;
typedef typed_property < t_css_bespoke, ec_mso_position_vertical > prop_mso_position_vertical;
typedef typed_property < t_css_bespoke, ec_mso_position_vertical_relative > prop_mso_position_vertical_relative;
typedef typed_property < t_css_bespoke, ec_mso_protection > prop_mso_protection;
typedef typed_property < t_css_bespoke, ec_mso_rotate > prop_mso_rotate;
typedef typed_property < t_css_bespoke, ec_mso_row_margin_left > prop_mso_row_margin_left;
typedef typed_property < t_css_bespoke, ec_mso_row_margin_right > prop_mso_row_margin_right;
typedef typed_property < t_css_bespoke, ec_mso_shading > prop_mso_shading;
typedef typed_property < t_css_bespoke, ec_mso_spacerun > prop_mso_spacerun;
typedef typed_property < t_css_bespoke, ec_mso_special_character > prop_mso_special_character;
typedef typed_property < t_css_bespoke, ec_mso_special_format > prop_mso_special_format;
typedef typed_property < t_css_bespoke, ec_mso_spl_e > prop_mso_spl_e;
typedef typed_property < t_css_bespoke, ec_mso_style_id > prop_mso_style_id;
typedef typed_property < t_css_bespoke, ec_mso_style_link > prop_mso_style_link;
typedef typed_property < t_css_bespoke, ec_mso_style_locked > prop_mso_style_locked;
typedef typed_property < t_css_bespoke, ec_mso_style_name > prop_mso_style_name;
typedef typed_property < t_css_bespoke, ec_mso_style_next > prop_mso_style_next;
typedef typed_property < t_css_bespoke, ec_mso_style_noshow > prop_mso_style_noshow;
typedef typed_property < t_css_bespoke, ec_mso_style_parent > prop_mso_style_parent;
typedef typed_property < t_css_bespoke, ec_mso_style_priority > prop_mso_style_priority;
typedef typed_property < t_css_bespoke, ec_mso_style_qformat > prop_mso_style_qformat;
typedef typed_property < t_css_bespoke, ec_mso_style_type > prop_mso_style_type;
typedef typed_property < t_css_bespoke, ec_mso_style_unhide > prop_mso_style_unhide;
typedef typed_property < t_css_bespoke, ec_mso_style_update > prop_mso_style_update;
typedef typed_property < t_css_bespoke, ec_mso_symbol_font_family > prop_mso_symbol_font_family;
typedef typed_property < t_css_bespoke, ec_mso_syriac_font_family > prop_mso_syriac_font_family;
typedef typed_property < t_css_bespoke, ec_mso_tab_count > prop_mso_tab_count;
typedef typed_property < t_css_bespoke, ec_mso_table_anchor_horizontal > prop_mso_table_anchor_horizontal;
typedef typed_property < t_css_bespoke, ec_mso_table_anchor_vertical > prop_mso_table_anchor_vertical;
typedef typed_property < t_css_bespoke, ec_mso_table_layout_alt > prop_mso_table_layout_alt;
typedef typed_property < t_css_bespoke, ec_mso_table_left > prop_mso_table_left;
typedef typed_property < t_css_bespoke, ec_mso_table_lspace > prop_mso_table_lspace;
typedef typed_property < t_css_bespoke, ec_mso_table_overlap > prop_mso_table_overlap;
typedef typed_property < t_css_bespoke, ec_mso_table_rspace > prop_mso_table_rspace;
typedef typed_property < t_css_bespoke, ec_mso_table_top > prop_mso_table_top;
typedef typed_property < t_css_bespoke, ec_mso_tamil_font_family > prop_mso_tamil_font_family;
typedef typed_property < t_css_bespoke, ec_mso_telugu_font_family > prop_mso_telugu_font_family;
typedef typed_property < t_css_bespoke, ec_mso_text_animation > prop_mso_text_animation;
typedef typed_property < t_css_bespoke, ec_mso_text_raise > prop_mso_text_raise;
typedef typed_property < t_css_bespoke, ec_mso_thaana_font_family > prop_mso_thaana_font_family;
typedef typed_property < t_css_bespoke, ec_mso_thai_font_family > prop_mso_thai_font_family;
typedef typed_property < t_css_bespoke, ec_mso_themecolour > prop_mso_themecolour;
typedef typed_property < t_css_bespoke, ec_mso_themeshade > prop_mso_themeshade;
typedef typed_property < t_css_bespoke, ec_mso_title_page > prop_mso_title_page;
typedef typed_property < t_css_bespoke, ec_mso_tstyle_colband_size > prop_mso_tstyle_colband_size;
typedef typed_property < t_css_bespoke, ec_mso_tstyle_rowband_size > prop_mso_tstyle_rowband_size;
typedef typed_property < t_css_bespoke, ec_mso_width_alt > prop_mso_width_alt;
typedef typed_property < t_css_bespoke, ec_mso_width_source > prop_mso_width_source;
typedef typed_property < t_css_bespoke, ec_mso_wrap_distance_bottom > prop_mso_wrap_distance_bottom;
typedef typed_property < t_css_bespoke, ec_mso_wrap_distance_left > prop_mso_wrap_distance_left;
typedef typed_property < t_css_bespoke, ec_mso_wrap_distance_right > prop_mso_wrap_distance_right;
typedef typed_property < t_css_bespoke, ec_mso_wrap_distance_top > prop_mso_wrap_distance_top;
typedef typed_property < t_css_bespoke, ec_mso_wrap_edited > prop_mso_wrap_edited;
typedef typed_property < t_css_bespoke, ec_mso_yfti_firstrow > prop_mso_yfti_firstrow;
typedef typed_property < t_css_bespoke, ec_mso_yfti_irow > prop_mso_yfti_irow;
typedef typed_property < t_css_bespoke, ec_mso_yfti_lastrow > prop_mso_yfti_lastrow;
typedef typed_property < t_css_bespoke, ec_mso_yfti_tbllook > prop_mso_yfti_tbllook;
typedef typed_property < t_text, ec_name > prop_name;
typedef typed_property < t_css_kdb_nav, ec_nav_down > prop_nav_down;
typedef typed_property < t_generic, ec_nav_index > prop_nav_index;
typedef typed_property < t_css_kdb_nav, ec_nav_left > prop_nav_left;
typedef typed_property < t_css_kdb_nav, ec_nav_right > prop_nav_right;
typedef typed_property < t_css_kdb_nav, ec_nav_up > prop_nav_up;
typedef typed_property < t_css_descriptor, ec_navigation > prop_navigation;
typedef typed_property < t_text_2, ec_negative > prop_negative;
typedef typed_property < t_generic, ec_not > prop_not;
typedef typed_property < t_css_animations, ec_o_animation > prop_o_animation;
typedef typed_property < t_css_bespoke, ec_o_border_image > prop_o_border_image;
typedef typed_property < t_css_bespoke, ec_o_box_shadow > prop_o_box_shadow;
typedef typed_property < t_css_bespoke, ec_o_device_pixel_ratio > prop_o_device_pixel_ratio;
typedef typed_property < t_css_bespoke, ec_o_focus_opacity > prop_o_focus_opacity;
typedef typed_property < t_css_bespoke, ec_o_link > prop_o_link;
typedef typed_property < t_css_bespoke, ec_o_link_source > prop_o_link_source;
typedef typed_property < t_css_bespoke, ec_o_mini_fold > prop_o_mini_fold;
typedef typed_property < t_css_bespoke, ec_o_object_fit > prop_o_object_fit;
typedef typed_property < t_css_bespoke, ec_o_object_position > prop_o_object_position;
typedef typed_property < t_css_bespoke, ec_o_tab_size > prop_o_tab_size;
typedef typed_property < t_css_bespoke, ec_o_table_baseline > prop_o_table_baseline;
typedef typed_property < t_css_bespoke, ec_o_text_overflow > prop_o_text_overflow;
typedef typed_property < t_css_transform_n, ec_o_transform > prop_o_transform;
typedef typed_property < t_css_bespoke, ec_o_transform_origin > prop_o_transform_origin;
typedef typed_property < t_css_bespoke, ec_o_transition > prop_o_transition;
typedef typed_property < t_css_bespoke, ec_o_transition_delay > prop_o_transition_delay;
typedef typed_property < t_css_bespoke, ec_o_transition_duration > prop_o_transition_duration;
typedef typed_property < t_css_bespoke, ec_o_transition_property > prop_o_transition_property;
typedef typed_property < t_css_bespoke, ec_o_transition_timing_function > prop_o_transition_timing_function;
typedef typed_property < t_css_object_fit, ec_object_fit > prop_object_fit;
typedef typed_property < t_css_background_0, ec_object_position > prop_object_position;
typedef typed_property < t_css_object_view_box_n, ec_object_view_box > prop_object_view_box;
typedef typed_property < t_css_offset, ec_offset > prop_offset;
typedef typed_property < t_generic, ec_offset_after > prop_offset_after;
typedef typed_property < t_css_position_a, ec_offset_anchor > prop_offset_anchor;
typedef typed_property < t_generic, ec_offset_before > prop_offset_before;
typedef typed_property < t_css_length, ec_offset_distance > prop_offset_distance;
typedef typed_property < t_generic, ec_offset_end > prop_offset_end;
typedef typed_property < t_css_offset_path_n, ec_offset_path > prop_offset_path;
typedef typed_property < t_css_position_na, ec_offset_position > prop_offset_position;
typedef typed_property < t_angle_ars, ec_offset_rotate > prop_offset_rotate;
typedef typed_property < t_generic, ec_offset_start > prop_offset_start;
typedef typed_property < t_css_opacity, ec_opacity > prop_opacity;
typedef typed_property < t_generic, ec_or > prop_or;
typedef typed_property < t_integer, ec_order > prop_order;
typedef typed_property < t_generic, ec_orientation > prop_orientation;
typedef typed_property < t_integer_1_up, ec_orphans > prop_orphans;
typedef typed_property < t_css_outline_i, ec_outline > prop_outline;
typedef typed_property < t_css_col, ec_outline_colour > prop_outline_colour;
typedef typed_property < t_measure_i, ec_outline_offset > prop_outline_offset;
typedef typed_property < t_css_outline_style, ec_outline_style > prop_outline_style;
typedef typed_property < t_css_border_width_i, ec_outline_width > prop_outline_width;
typedef typed_property < t_css_overflows, ec_overflow > prop_overflow;
typedef typed_property < t_auto_none, ec_overflow_anchor > prop_overflow_anchor;
typedef typed_property < t_css_overflow, ec_overflow_block > prop_overflow_block;
typedef typed_property < t_generic, ec_overflow_clip > prop_overflow_clip;
typedef typed_property < t_css_bespoke, ec_overflow_clip_box > prop_overflow_clip_box;
typedef typed_property < t_css_bespoke, ec_overflow_clip_box_block > prop_overflow_clip_box_block;
typedef typed_property < t_css_bespoke, ec_overflow_clip_box_inline > prop_overflow_clip_box_inline;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin > prop_overflow_clip_margin;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_block > prop_overflow_clip_margin_block;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_block_end > prop_overflow_clip_margin_block_end;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_block_start > prop_overflow_clip_margin_block_start;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_bottom > prop_overflow_clip_margin_bottom;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_inline > prop_overflow_clip_margin_inline;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_inline_end > prop_overflow_clip_margin_inline_end;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_inline_start > prop_overflow_clip_margin_inline_start;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_left > prop_overflow_clip_margin_left;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_right > prop_overflow_clip_margin_right;
typedef typed_property < t_css_vbl_len, ec_overflow_clip_margin_top > prop_overflow_clip_margin_top;
typedef typed_property < t_css_overflow, ec_overflow_inline > prop_overflow_inline;
typedef typed_property < t_css_overflow_style, ec_overflow_style > prop_overflow_style;
typedef typed_property < t_anywhere_break_normal, ec_overflow_wrap > prop_overflow_wrap;
typedef typed_property < t_css_overflow, ec_overflow_x > prop_overflow_x;
typedef typed_property < t_css_overflow, ec_overflow_y > prop_overflow_y;
typedef typed_property < t_auto_none, ec_overlay > prop_overlay;
typedef typed_property < t_css_override_colours, ec_override_colours > prop_override_colours;
typedef typed_property < t_acn_2, ec_overscroll_behaviour > prop_overscroll_behaviour;
typedef typed_property < t_acn, ec_overscroll_behaviour_block > prop_overscroll_behaviour_block;
typedef typed_property < t_acn, ec_overscroll_behaviour_inline > prop_overscroll_behaviour_inline;
typedef typed_property < t_acn, ec_overscroll_behaviour_x > prop_overscroll_behaviour_x;
typedef typed_property < t_acn, ec_overscroll_behaviour_y > prop_overscroll_behaviour_y;
typedef typed_property < t_css_addsym, ec_pad > prop_pad;
typedef typed_property < t_measures_l, ec_padding > prop_padding;
typedef typed_property < t_measure_2, ec_padding_block > prop_padding_block;
typedef typed_property < t_measure_i, ec_padding_block_end > prop_padding_block_end;
typedef typed_property < t_measure_i, ec_padding_block_start > prop_padding_block_start;
typedef typed_property < t_measure_i, ec_padding_bottom > prop_padding_bottom;
typedef typed_property < t_measure_2, ec_padding_inline > prop_padding_inline;
typedef typed_property < t_measure_i, ec_padding_inline_end > prop_padding_inline_end;
typedef typed_property < t_measure_i, ec_padding_inline_start > prop_padding_inline_start;
typedef typed_property < t_measure_i, ec_padding_left > prop_padding_left;
typedef typed_property < t_measure_i, ec_padding_right > prop_padding_right;
typedef typed_property < t_measure_i, ec_padding_top > prop_padding_top;
typedef typed_property < t_generic, ec_page_property > prop_page; // in code
typedef typed_property < t_css_aaalri, ec_page_break_after > prop_page_break_after;
typedef typed_property < t_css_aaalri, ec_page_break_before > prop_page_break_before;
typedef typed_property < t_css_aai, ec_page_break_inside > prop_page_break_inside;
typedef typed_property < t_generic, ec_page_orientation > prop_page_orientation;
typedef typed_property < t_generic, ec_page_policy > prop_page_policy;
typedef typed_property < t_generic, ec_page_property > prop_page_property;
typedef typed_property < t_generic, ec_page_transition_tag > prop_page_transition_tag;
typedef typed_property < t_paint_orders, ec_paint_order > prop_paint_order;
typedef typed_property < t_10_int, ec_panose_1 > prop_panose_1;
typedef typed_property < t_css_length_inf_n, ec_path_length > prop_path_length;
typedef typed_property < t_css_descriptor, ec_pathname > prop_pathname;
typedef typed_property < t_css_descriptor, ec_pattern > prop_pattern;
typedef typed_property < t_css_pauses, ec_pause > prop_pause;
typedef typed_property < t_css_pause, ec_pause_after > prop_pause_after;
typedef typed_property < t_css_pause, ec_pause_before > prop_pause_before;
typedef typed_property < t_css_length_n, ec_perspective > prop_perspective;
typedef typed_property < t_positions, ec_perspective_origin > prop_perspective_origin;
typedef typed_property < t_generic, ec_phonemes > prop_phonemes;
typedef typed_property < t_css_pitch, ec_pitch > prop_pitch;
typedef typed_property < t_real_i, ec_pitch_range > prop_pitch_range;
typedef typed_property < t_css_place_content, ec_place_content > prop_place_content;
typedef typed_property < t_css_place_items, ec_place_items > prop_place_items;
typedef typed_property < t_css_place_self, ec_place_self > prop_place_self;
typedef typed_property < t_css_play_during, ec_play_during > prop_play_during;
typedef typed_property < t_pointer_events, ec_pointer_events > prop_pointer_events;
typedef typed_property < t_css_pointer_timelines, ec_pointer_timeline > prop_pointer_timeline;
typedef typed_property < t_bixies, ec_pointer_timeline_axis > prop_pointer_timeline_axis;
typedef typed_property < t_custom_ids_n, ec_pointer_timeline_name > prop_pointer_timeline_name;
typedef typed_property < t_generic, ec_polar_anchor > prop_polar_anchor;
typedef typed_property < t_generic, ec_polar_angle > prop_polar_angle;
typedef typed_property < t_generic, ec_polar_distance > prop_polar_distance;
typedef typed_property < t_generic, ec_polar_origin > prop_polar_origin;
typedef typed_property < t_css_descriptor, ec_port > prop_port;
typedef typed_property < t_css_position, ec_position > prop_position;
typedef typed_property < t_css_anchor_idref_na, ec_position_anchor > prop_position_anchor;
typedef typed_property < t_css_position_area_n, ec_position_area > prop_position_area;
typedef typed_property < t_generic, ec_position_fallback > prop_position_fallback;
typedef typed_property < t_generic, ec_position_fallback_bounds > prop_position_fallback_bounds;
typedef typed_property < t_css_position_try, ec_position_try > prop_position_try;
typedef typed_property < t_css_try_fallbacks, ec_position_try_fallbacks > prop_position_try_fallbacks;
typedef typed_property < t_css_try_size, ec_position_try_order > prop_position_try_order;
typedef typed_property < t_css_position_visibility, ec_position_visibility > prop_position_visibility;
typedef typed_property < t_text, ec_prefix > prop_prefix;
typedef typed_property < t_integer_is, ec_presentation_level > prop_presentation_level;
typedef typed_property < t_economy_exact, ec_print_colour_adjust > prop_print_colour_adjust;
typedef typed_property < t_css_descriptor, ec_protocol > prop_protocol;
typedef typed_property < t_generic, ec_punctuation_trim > prop_punctuation_trim;
typedef typed_property < t_css_quotes_3, ec_quotes > prop_quotes;
typedef typed_property < t_measure, ec_r > prop_r;
typedef typed_property < t_css_range_a, ec_range > prop_range;
typedef typed_property < t_css_reading_flow, ec_reading_flow > prop_reading_flow;
typedef typed_property < t_integer, ec_reading_order > prop_reading_order;
typedef typed_property < t_auto_break, ec_region_fragment > prop_region_fragment;
typedef typed_property < t_generic, ec_region_overflow > prop_region_overflow;
typedef typed_property < t_svg_rendering_intent, ec_rendering_intent > prop_rendering_intent;
typedef typed_property < t_css_required_region, ec_required_flow > prop_required_flow;
typedef typed_property < t_css_resize, ec_resize > prop_resize;
typedef typed_property < t_generic, ec_resizer > prop_resizer;
typedef typed_property < t_generic, ec_resolution > prop_resolution;
typedef typed_property < t_css_pauses, ec_rest > prop_rest;
typedef typed_property < t_css_pause, ec_rest_after > prop_rest_after;
typedef typed_property < t_css_pause, ec_rest_before > prop_rest_before;
typedef typed_property < t_naughty, ec_result > prop_result;
typedef typed_property < t_real_i, ec_richness > prop_richness;
typedef typed_property < t_css_length_aia, ec_right > prop_right;
typedef typed_property < t_css_rotate, ec_rotate > prop_rotate;
typedef typed_property < t_generic, ec_rotation > prop_rotation;
typedef typed_property < t_generic, ec_rotation_point > prop_rotation_point;
typedef typed_property < t_css_gap_2, ec_row_gap > prop_row_gap;
typedef typed_property < t_css_line_rules, ec_row_rule > prop_row_rule;
typedef typed_property < t_inn2, ec_row_rule_break > prop_row_rule_break;
typedef typed_property < t_css_line_colours, ec_row_rule_colour > prop_row_rule_colour;
typedef typed_property < t_css_rule_insets_sl, ec_row_rule_inset > prop_row_rule_inset;
typedef typed_property < t_css_rule_insets, ec_row_rule_inset_cap > prop_row_rule_inset_cap;
typedef typed_property < t_css_rule_inset, ec_row_rule_inset_cap_end > prop_row_rule_inset_cap_end;
typedef typed_property < t_css_rule_inset, ec_row_rule_inset_cap_start > prop_row_rule_inset_cap_start;
typedef typed_property < t_css_rule_inset, ec_row_rule_inset_end > prop_row_rule_inset_end;
typedef typed_property < t_css_rule_insets, ec_row_rule_inset_junction > prop_row_rule_inset_junction;
typedef typed_property < t_css_rule_inset, ec_row_rule_inset_junction_end > prop_row_rule_inset_junction_end;
typedef typed_property < t_css_rule_inset, ec_row_rule_inset_junction_start > prop_row_rule_inset_junction_start;
typedef typed_property < t_css_rule_inset, ec_row_rule_inset_start > prop_row_rule_inset_start;
typedef typed_property < t_css_line_styles, ec_row_rule_style > prop_row_rule_style;
typedef typed_property < t_aabn, ec_row_rule_visibility_items > prop_row_rule_visibility_items;
typedef typed_property < t_css_line_widths, ec_row_rule_width > prop_row_rule_width;
typedef typed_property < t_centre_space, ec_ruby_align > prop_ruby_align;
typedef typed_property < t_auto_merge_separate, ec_ruby_merge > prop_ruby_merge;
typedef typed_property < t_auto_none, ec_ruby_overhang > prop_ruby_overhang;
typedef typed_property < t_css_ruby_pos, ec_ruby_position > prop_ruby_position;
typedef typed_property < t_css_line_rules, ec_rule > prop_rule;
typedef typed_property < t_inn2, ec_rule_break > prop_rule_break;
typedef typed_property < t_css_line_colours, ec_rule_colour > prop_rule_colour;
typedef typed_property < t_css_rule_insets_sl, ec_rule_inset > prop_rule_inset;
typedef typed_property < t_css_rule_insets, ec_rule_inset_cap > prop_rule_inset_cap;
typedef typed_property < t_css_rule_insets, ec_rule_inset_junction > prop_rule_inset_junction;
typedef typed_property < t_rule_over, ec_rule_overlap > prop_rule_overlap;
typedef typed_property < t_css_line_styles, ec_rule_style > prop_rule_style;
typedef typed_property < t_aabn, ec_rule_visibility_items > prop_rule_visibility_items;
typedef typed_property < t_css_line_widths, ec_rule_width > prop_rule_width;
typedef typed_property < t_generic, ec_running > prop_running;
typedef typed_property < t_measure_a, ec_rx > prop_rx;
typedef typed_property < t_measure_a, ec_ry > prop_ry;
typedef typed_property < t_css_scale, ec_scale > prop_scale;
typedef typed_property < t_generic, ec_scope > prop_scope;
typedef typed_property < t_auto_smooth, ec_scroll_behaviour > prop_scroll_behaviour;
typedef typed_property < t_nearest_none, ec_scroll_initial_target > prop_scroll_initial_target;
typedef typed_property < t_css_lengths_l, ec_scroll_margin > prop_scroll_margin;
typedef typed_property < t_css_length_a2, ec_scroll_margin_block > prop_scroll_margin_block;
typedef typed_property < t_css_length_a, ec_scroll_margin_block_end > prop_scroll_margin_block_end;
typedef typed_property < t_css_length_a, ec_scroll_margin_block_start > prop_scroll_margin_block_start;
typedef typed_property < t_css_length_a, ec_scroll_margin_bottom > prop_scroll_margin_bottom;
typedef typed_property < t_css_length_a2, ec_scroll_margin_inline > prop_scroll_margin_inline;
typedef typed_property < t_css_length_a, ec_scroll_margin_inline_end > prop_scroll_margin_inline_end;
typedef typed_property < t_css_length_a, ec_scroll_margin_inline_start > prop_scroll_margin_inline_start;
typedef typed_property < t_css_length_a, ec_scroll_margin_left > prop_scroll_margin_left;
typedef typed_property < t_css_length_a, ec_scroll_margin_right > prop_scroll_margin_right;
typedef typed_property < t_css_length_a, ec_scroll_margin_top > prop_scroll_margin_top;
typedef typed_property < t_abn, ec_scroll_marker_group > prop_scroll_marker_group;
typedef typed_property < t_css_lengths_a_l, ec_scroll_padding > prop_scroll_padding;
typedef typed_property < t_css_length_a2, ec_scroll_padding_block > prop_scroll_padding_block;
typedef typed_property < t_css_length_a, ec_scroll_padding_block_end > prop_scroll_padding_block_end;
typedef typed_property < t_css_length_a, ec_scroll_padding_block_start > prop_scroll_padding_block_start;
typedef typed_property < t_css_length_a, ec_scroll_padding_bottom > prop_scroll_padding_bottom;
typedef typed_property < t_css_length_a2, ec_scroll_padding_inline > prop_scroll_padding_inline;
typedef typed_property < t_css_length_a, ec_scroll_padding_inline_end > prop_scroll_padding_inline_end;
typedef typed_property < t_css_length_a, ec_scroll_padding_inline_start > prop_scroll_padding_inline_start;
typedef typed_property < t_css_length_a, ec_scroll_padding_left > prop_scroll_padding_left;
typedef typed_property < t_css_length_a, ec_scroll_padding_right > prop_scroll_padding_right;
typedef typed_property < t_css_length_a, ec_scroll_padding_top > prop_scroll_padding_top;
typedef typed_property < t_css_ss_align, ec_scroll_snap_align > prop_scroll_snap_align;
typedef typed_property < t_generic, ec_scroll_snap_coordinate > prop_scroll_snap_coordinate;
typedef typed_property < t_generic, ec_scroll_snap_destination > prop_scroll_snap_destination;
typedef typed_property < t_generic, ec_scroll_snap_margin > prop_scroll_snap_margin;
typedef typed_property < t_generic, ec_scroll_snap_margin_block > prop_scroll_snap_margin_block;
typedef typed_property < t_generic, ec_scroll_snap_margin_block_end > prop_scroll_snap_margin_block_end;
typedef typed_property < t_generic, ec_scroll_snap_margin_block_start > prop_scroll_snap_margin_block_start;
typedef typed_property < t_generic, ec_scroll_snap_margin_bottom > prop_scroll_snap_margin_bottom;
typedef typed_property < t_generic, ec_scroll_snap_margin_inline > prop_scroll_snap_margin_inline;
typedef typed_property < t_generic, ec_scroll_snap_margin_inline_end > prop_scroll_snap_margin_inline_end;
typedef typed_property < t_generic, ec_scroll_snap_margin_inline_start > prop_scroll_snap_margin_inline_start;
typedef typed_property < t_generic, ec_scroll_snap_margin_left > prop_scroll_snap_margin_left;
typedef typed_property < t_generic, ec_scroll_snap_margin_right > prop_scroll_snap_margin_right;
typedef typed_property < t_generic, ec_scroll_snap_margin_top > prop_scroll_snap_margin_top;
typedef typed_property < t_generic, ec_scroll_snap_padding > prop_scroll_snap_padding;
typedef typed_property < t_generic, ec_scroll_snap_padding_block > prop_scroll_snap_padding_block;
typedef typed_property < t_generic, ec_scroll_snap_padding_block_end > prop_scroll_snap_padding_block_end;
typedef typed_property < t_generic, ec_scroll_snap_padding_block_start > prop_scroll_snap_padding_block_start;
typedef typed_property < t_generic, ec_scroll_snap_padding_bottom > prop_scroll_snap_padding_bottom;
typedef typed_property < t_generic, ec_scroll_snap_padding_inline > prop_scroll_snap_padding_inline;
typedef typed_property < t_generic, ec_scroll_snap_padding_inline_end > prop_scroll_snap_padding_inline_end;
typedef typed_property < t_generic, ec_scroll_snap_padding_inline_start > prop_scroll_snap_padding_inline_start;
typedef typed_property < t_generic, ec_scroll_snap_padding_left > prop_scroll_snap_padding_left;
typedef typed_property < t_generic, ec_scroll_snap_padding_right > prop_scroll_snap_padding_right;
typedef typed_property < t_generic, ec_scroll_snap_padding_top > prop_scroll_snap_padding_top;
typedef typed_property < t_generic, ec_scroll_snap_points_x > prop_scroll_snap_points_x;
typedef typed_property < t_generic, ec_scroll_snap_points_y > prop_scroll_snap_points_y;
typedef typed_property < t_always_normal, ec_scroll_snap_stop > prop_scroll_snap_stop;
typedef typed_property < t_css_ss_type_n, ec_scroll_snap_type > prop_scroll_snap_type;
typedef typed_property < t_auto_none, ec_scroll_target_group > prop_scroll_target_group;
typedef typed_property < t_css_stss_n, ec_scroll_timeline > prop_scroll_timeline;
typedef typed_property < t_generic, ec_scroll_timeline_attachment > prop_scroll_timeline_attachment;
typedef typed_property < t_bixys, ec_scroll_timeline_axis > prop_scroll_timeline_axis;
typedef typed_property < t_css_stn_n, ec_scroll_timeline_name > prop_scroll_timeline_name;
typedef typed_property < t_css_cols_2_a, ec_scrollbar_colour > prop_scrollbar_colour;
typedef typed_property < t_css_scrollbar_gutter, ec_scrollbar_gutter > prop_scrollbar_gutter;
typedef typed_property < t_auto_none_thin, ec_scrollbar_width > prop_scrollbar_width;
typedef typed_property < t_css_descriptor, ec_search > prop_search;
typedef typed_property < t_zero_to_one, ec_shape_image_threshold > prop_shape_image_threshold;
typedef typed_property < t_css_shape_inside, ec_shape_inside > prop_shape_inside;
typedef typed_property < t_css_length_percent, ec_shape_margin > prop_shape_margin;
typedef typed_property < t_css_shape_outside, ec_shape_outside > prop_shape_outside;
typedef typed_property < t_measure, ec_shape_padding > prop_shape_padding;
typedef typed_property < t_shape_rendering, ec_shape_rendering > prop_shape_rendering;
typedef typed_property < t_shape_none_uri, ec_shape_subtract > prop_shape_subtract;
typedef typed_property < t_css_size, ec_size > prop_size;
typedef typed_property < t_percent, ec_size_adjust > prop_size_adjust;
typedef typed_property < t_css_slider_orientation, ec_slider_orientation > prop_slider_orientation;
typedef typed_property < t_real, ec_slope > prop_slope;
typedef typed_property < t_colour_i, ec_solid_colour > prop_solid_colour;
typedef typed_property < t_real_i, ec_solid_opacity > prop_solid_opacity;
typedef typed_property < t_generic, ec_something_or_other > prop_something_or_other;
typedef typed_property < t_auto_focus_scroll, ec_spatial_navigation_action > prop_spatial_navigation_action;
typedef typed_property < t_auto_contain, ec_spatial_navigation_contain > prop_spatial_navigation_contain;
typedef typed_property < t_grid_normal, ec_spatial_navigation_function > prop_spatial_navigation_function;
typedef typed_property < t_css_speak, ec_speak > prop_speak;
typedef typed_property < t_css_speak_as, ec_speak_as > prop_speak_as;
typedef typed_property < t_css_speak_header, ec_speak_header > prop_speak_header;
typedef typed_property < t_css_speak_numeral, ec_speak_numeral > prop_speak_numeral;
typedef typed_property < t_css_speak_punctuation, ec_speak_punctuation > prop_speak_punctuation;
typedef typed_property < t_generic, ec_speakability > prop_speakability;
typedef typed_property < t_generic, ec_specificity > prop_specificity;
typedef typed_property < t_css_speech_rate, ec_speech_rate > prop_speech_rate;
typedef typed_property < t_css_srcs, ec_src > prop_src;
typedef typed_property < t_real, ec_stemh > prop_stemh;
typedef typed_property < t_real, ec_stemv > prop_stemv;
typedef typed_property < t_css_col, ec_stop_colour > prop_stop_colour;
typedef typed_property < t_opacity_percent, ec_stop_opacity > prop_stop_opacity;
typedef typed_property < t_real_i, ec_stress > prop_stress;
typedef typed_property < t_css_str_sets_n, ec_string_set > prop_string_set;
typedef typed_property < t_css_background, ec_stroke > prop_stroke;
typedef typed_property < t_cio, ec_stroke_align > prop_stroke_align;
typedef typed_property < t_generic, ec_stroke_alignment > prop_stroke_alignment;
typedef typed_property < t_bcs, ec_stroke_break > prop_stroke_break;
typedef typed_property < t_css_cols, ec_stroke_colour > prop_stroke_colour;
typedef typed_property < t_css_length_n, ec_stroke_dash_corner > prop_stroke_dash_corner;
typedef typed_property < t_css_djs_n, ec_stroke_dash_justify > prop_stroke_dash_justify;
typedef typed_property < t_generic, ec_stroke_dashadjust > prop_stroke_dashadjust;
typedef typed_property < t_dashes, ec_stroke_dasharray > prop_stroke_dasharray;
typedef typed_property < t_generic, ec_stroke_dashcorner > prop_stroke_dashcorner;
typedef typed_property < t_css_length_n, ec_stroke_dashoffset > prop_stroke_dashoffset;
typedef typed_property < t_css_images, ec_stroke_image > prop_stroke_image;
typedef typed_property < t_linecap, ec_stroke_linecap > prop_stroke_linecap;
typedef typed_property < t_css_stroke_linejoin, ec_stroke_linejoin > prop_stroke_linejoin;
typedef typed_property < t_1_more_i, ec_stroke_miterlimit > prop_stroke_miterlimit;
typedef typed_property < t_opacity_percent, ec_stroke_opacity > prop_stroke_opacity;
typedef typed_property < t_css_coord_box, ec_stroke_origin > prop_stroke_origin;
typedef typed_property < t_text, ec_stroke_params > prop_stroke_params;
typedef typed_property < t_css_background_position_3s, ec_stroke_position > prop_stroke_position;
typedef typed_property < t_css_background_repeats, ec_stroke_repeat > prop_stroke_repeat;
typedef typed_property < t_css_background_sizes, ec_stroke_size > prop_stroke_size;
typedef typed_property < t_css_lengths, ec_stroke_width > prop_stroke_width;
typedef typed_property < t_generic, ec_style > prop_style;
typedef typed_property < t_percents_nf, ec_subscript_position_override > prop_subscript_position_override;
typedef typed_property < t_percents_nf, ec_subscript_size_override > prop_subscript_size_override;
typedef typed_property < t_text, ec_suffix > prop_suffix;
typedef typed_property < t_percents_nf, ec_superscript_position_override > prop_superscript_position_override;
typedef typed_property < t_percents_nf, ec_superscript_size_override > prop_superscript_size_override;
typedef typed_property < t_generic, ec_supports > prop_supports;
typedef typed_property < t_texts, ec_symbols > prop_symbols;
typedef typed_property < t_css_system, ec_system > prop_system;
typedef typed_property < t_generic, ec_tab_side > prop_tab_side;
typedef typed_property < t_css_length_abs_r, ec_tab_size > prop_tab_size;
typedef typed_property < t_css_table_layout, ec_table_layout > prop_table_layout;
typedef typed_property < t_generic, ec_target > prop_target;
typedef typed_property < t_generic, ec_target_name > prop_target_name;
typedef typed_property < t_generic, ec_target_new > prop_target_new;
typedef typed_property < t_generic, ec_target_position > prop_target_position;
typedef typed_property < t_css_template_set, ec_template_set > prop_template_set;
typedef typed_property < t_css_text_align_4, ec_text_align > prop_text_align;
typedef typed_property < t_css_text_align_all, ec_text_align_all > prop_text_align_all;
typedef typed_property < t_generic, ec_text_align_first > prop_text_align_first;
typedef typed_property < t_css_text_align_last, ec_text_align_last > prop_text_align_last;
typedef typed_property < t_smei, ec_text_anchor > prop_text_anchor;
typedef typed_property < t_generic, ec_text_autospace > prop_text_autospace;
typedef typed_property < t_blink_none, ec_text_blink > prop_text_blink;
typedef typed_property < t_generic, ec_text_block_indent > prop_text_block_indent;
typedef typed_property < t_generic, ec_text_box > prop_text_box;
typedef typed_property < t_generic, ec_text_box_edge > prop_text_box_edge;
typedef typed_property < t_bens, ec_text_box_trim > prop_text_box_trim;
typedef typed_property < t_generic, ec_text_combine > prop_text_combine;
typedef typed_property < t_generic, ec_text_combine_horizontal > prop_text_combine_horizontal;
typedef typed_property < t_generic, ec_text_combine_mode > prop_text_combine_mode;
typedef typed_property < t_css_text_combine_upright, ec_text_combine_upright > prop_text_combine_upright;
typedef typed_property < t_css_textdec_short, ec_text_decoration > prop_text_decoration;
typedef typed_property < t_css_col, ec_text_decoration_colour > prop_text_decoration_colour;
typedef typed_property < t_css_length_2, ec_text_decoration_inset > prop_text_decoration_inset;
typedef typed_property < t_css_textdec_line, ec_text_decoration_line > prop_text_decoration_line;
typedef typed_property < t_css_textdec_skips, ec_text_decoration_skip > prop_text_decoration_skip;
typedef typed_property < t_all_none, ec_text_decoration_skip_box > prop_text_decoration_skip_box;
typedef typed_property < t_css_length_2, ec_text_decoration_skip_edges > prop_text_decoration_skip_edges;
typedef typed_property < t_all_auto_none, ec_text_decoration_skip_ink > prop_text_decoration_skip_ink;
typedef typed_property < t_auto_none, ec_text_decoration_skip_inset > prop_text_decoration_skip_inset;
typedef typed_property < t_css_skip_self, ec_text_decoration_skip_self > prop_text_decoration_skip_self;
typedef typed_property < t_css_textdec_skip_space, ec_text_decoration_skip_spaces > prop_text_decoration_skip_spaces;
typedef typed_property < t_css_textdec_style, ec_text_decoration_style > prop_text_decoration_style;
typedef typed_property < t_css_textdec_thickness, ec_text_decoration_thickness > prop_text_decoration_thickness;
typedef typed_property < t_generic, ec_text_decoration_width > prop_text_decoration_width;
typedef typed_property < t_generic, ec_text_definition > prop_text_definition;
typedef typed_property < t_generic, ec_text_edge > prop_text_edge;
typedef typed_property < t_css_textemph_string, ec_text_emphasis > prop_text_emphasis;
typedef typed_property < t_css_col, ec_text_emphasis_colour > prop_text_emphasis_colour;
typedef typed_property < t_css_textemph_pos, ec_text_emphasis_position > prop_text_emphasis_position;
typedef typed_property < t_css_textemph_skip, ec_text_emphasis_skip > prop_text_emphasis_skip;
typedef typed_property < t_css_textemph_style, ec_text_emphasis_style > prop_text_emphasis_style;
typedef typed_property < t_generic, ec_text_first_indent > prop_text_first_indent;
typedef typed_property < t_css_text_fit, ec_text_fit > prop_text_fit;
typedef typed_property < t_celnrs, ec_text_group_align > prop_text_group_align;
typedef typed_property < t_css_texts_indent, ec_text_indent > prop_text_indent;
typedef typed_property < t_css_text_justify_nc, ec_text_justify > prop_text_justify;
typedef typed_property < t_generic, ec_text_justify_trim > prop_text_justify_trim;
typedef typed_property < t_generic, ec_text_kashida_space > prop_text_kashida_space;
typedef typed_property < t_generic, ec_text_line_through > prop_text_line_through;
typedef typed_property < t_generic, ec_text_line_through_colour > prop_text_line_through_colour;
typedef typed_property < t_generic, ec_text_line_through_mode > prop_text_line_through_mode;
typedef typed_property < t_generic, ec_text_line_through_style > prop_text_line_through_style;
typedef typed_property < t_generic, ec_text_line_through_width > prop_text_line_through_width;
typedef typed_property < t_generic, ec_text_orientation > prop_text_orientation;
typedef typed_property < t_generic, ec_text_outline > prop_text_outline;
typedef typed_property < t_css_text_resizes, ec_text_overflow > prop_text_overflow;
typedef typed_property < t_generic, ec_text_overflow_ellipsis > prop_text_overflow_ellipsis;
typedef typed_property < t_generic, ec_text_overflow_mode > prop_text_overflow_mode;
typedef typed_property < t_generic, ec_text_overline > prop_text_overline;
typedef typed_property < t_generic, ec_text_overline_colour > prop_text_overline_colour;
typedef typed_property < t_generic, ec_text_overline_mode > prop_text_overline_mode;
typedef typed_property < t_generic, ec_text_overline_style > prop_text_overline_style;
typedef typed_property < t_generic, ec_text_overline_width > prop_text_overline_width;
typedef typed_property < t_text_rendering, ec_text_rendering > prop_text_rendering;
typedef typed_property < t_generic, ec_text_replace > prop_text_replace;
typedef typed_property < t_css_text_resize, ec_text_resize > prop_text_resize;
typedef typed_property < t_generic, ec_text_script > prop_text_script;
typedef typed_property < t_css_box_shadows_n, ec_text_shadow > prop_text_shadow;
typedef typed_property < t_css_length_an, ec_text_size_adjust > prop_text_size_adjust;
typedef typed_property < t_generic, ec_text_space_collapse > prop_text_space_collapse;
typedef typed_property < t_generic, ec_text_space_trim > prop_text_space_trim;
typedef typed_property < t_css_text_spacing_nan, ec_text_spacing > prop_text_spacing;
typedef typed_property < t_css_text_spacing_trim, ec_text_spacing_trim > prop_text_spacing_trim;
typedef typed_property < t_css_text_transform_n, ec_text_transform > prop_text_transform;
typedef typed_property < t_generic, ec_text_trim > prop_text_trim;
typedef typed_property < t_generic, ec_text_underline > prop_text_underline;
typedef typed_property < t_generic, ec_text_underline_colour > prop_text_underline_colour;
typedef typed_property < t_generic, ec_text_underline_mode > prop_text_underline_mode;
typedef typed_property < t_css_textdec_underline_offset, ec_text_underline_offset > prop_text_underline_offset;
typedef typed_property < t_css_textdec_underline, ec_text_underline_position > prop_text_underline_position;
typedef typed_property < t_generic, ec_text_underline_style > prop_text_underline_style;
typedef typed_property < t_generic, ec_text_underline_width > prop_text_underline_width;
typedef typed_property < t_css_text_wrap, ec_text_wrap > prop_text_wrap;
typedef typed_property < t_css_text_wrap_mode, ec_text_wrap_mode > prop_text_wrap_mode;
typedef typed_property < t_css_text_wrap_style, ec_text_wrap_style > prop_text_wrap_style;
typedef typed_property < t_css_stn_n, ec_timeline_scope > prop_timeline_scope;
typedef typed_property < t_generic, ec_timeline_trigger > prop_timeline_trigger;
typedef typed_property < t_css_ttarn2s, ec_timeline_trigger_activation_range > prop_timeline_trigger_activation_range;
typedef typed_property < t_css_ttarns, ec_timeline_trigger_activation_range_end > prop_timeline_trigger_activation_range_end;
typedef typed_property < t_css_ttarns, ec_timeline_trigger_activation_range_start > prop_timeline_trigger_activation_range_start;
typedef typed_property < t_css_ttaran2s, ec_timeline_trigger_active_range > prop_timeline_trigger_active_range;
typedef typed_property < t_css_ttarans, ec_timeline_trigger_active_range_end > prop_timeline_trigger_active_range_end;
typedef typed_property < t_css_ttarans, ec_timeline_trigger_active_range_start > prop_timeline_trigger_active_range_start;
typedef typed_property < t_css_ids_n, ec_timeline_trigger_name > prop_timeline_trigger_name;
typedef typed_property < t_css_anim_timeline, ec_timeline_trigger_source > prop_timeline_trigger_source;
typedef typed_property < t_css_length_aia, ec_top > prop_top;
typedef typed_property < t_real, ec_topline > prop_topline;
typedef typed_property < t_css_touch_action, ec_touch_action > prop_touch_action;
typedef typed_property < t_css_transform_n, ec_transform > prop_transform;
typedef typed_property < t_css_transform_box, ec_transform_box > prop_transform_box;
typedef typed_property < t_css_transform_origins, ec_transform_origin > prop_transform_origin;
typedef typed_property < t_css_transform_style, ec_transform_style > prop_transform_style;
typedef typed_property < t_css_transitions, ec_transition > prop_transition;
typedef typed_property < t_allow_ad_n, ec_transition_behaviour > prop_transition_behaviour;
typedef typed_property < t_css_durations, ec_transition_delay > prop_transition_delay;
typedef typed_property < t_css_durations, ec_transition_duration > prop_transition_duration;
typedef typed_property < t_css_trans_props_n, ec_transition_property > prop_transition_property;
typedef typed_property < t_css_easing_fns, ec_transition_timing_function > prop_transition_timing_function;
typedef typed_property < t_css_translate_n, ec_translate > prop_translate;
typedef typed_property < t_css_ids_an, ec_trigger_scope > prop_trigger_scope;
typedef typed_property < t_css_descriptor, ec_types > prop_types;
typedef typed_property < t_unicode_bidi, ec_unicode_bidi > prop_unicode_bidi;
typedef typed_property < t_css_unicode_ranges, ec_unicode_range > prop_unicode_range;
typedef typed_property < t_real, ec_units_per_em > prop_units_per_em;
typedef typed_property < t_user_modify, ec_user_modify > prop_user_modify;
typedef typed_property < t_css_user_select, ec_user_select > prop_user_select;
typedef typed_property < t_generic, ec_user_zoom > prop_user_zoom;
typedef typed_property < t_css_descriptor, ec_value > prop_value;
typedef typed_property < t_generic, ec_var > prop_var;
typedef typed_property < t_css_vector_effect, ec_vector_effect > prop_vector_effect;
typedef typed_property < t_css_vertal_2, ec_vertical_align > prop_vertical_align;
typedef typed_property < t_generic, ec_vertical_position > prop_vertical_position;
typedef typed_property < t_css_view_timelines, ec_view_timeline > prop_view_timeline;
typedef typed_property < t_generic, ec_view_timeline_attachment > prop_view_timeline_attachment;
typedef typed_property < t_bixys, ec_view_timeline_axis > prop_view_timeline_axis;
typedef typed_property < t_css_length_a2, ec_view_timeline_inset > prop_view_timeline_inset;
typedef typed_property < t_css_stn_n, ec_view_timeline_name > prop_view_timeline_name;
typedef typed_property < t_css_vtn, ec_view_transition_class > prop_view_transition_class;
typedef typed_property < t_css_vtg, ec_view_transition_group > prop_view_transition_group;
typedef typed_property < t_css_vtn_n, ec_view_transition_name > prop_view_transition_name;
typedef typed_property < t_all_none, ec_view_transition_scope > prop_view_transition_scope;
typedef typed_property < t_colour_ni, ec_viewport_fill > prop_viewport_fill;
typedef typed_property < t_real_ni, ec_viewport_fill_opacity > prop_viewport_fill_opacity;
typedef typed_property < t_auto_contain_cover, ec_viewport_fit > prop_viewport_fit;
typedef typed_property < t_visibility11, ec_visibility > prop_visibility;
typedef typed_property < t_css_voice_balance, ec_voice_balance > prop_voice_balance;
typedef typed_property < t_duration_a, ec_voice_duration > prop_voice_duration;
typedef typed_property < t_css_voice_families_p, ec_voice_family > prop_voice_family;
typedef typed_property < t_css_voice_pitch, ec_voice_pitch > prop_voice_pitch;
typedef typed_property < t_generic, ec_voice_pitch_range > prop_voice_pitch_range;
typedef typed_property < t_css_voice_pitch, ec_voice_range > prop_voice_range;
typedef typed_property < t_css_speech_rate, ec_voice_rate > prop_voice_rate;
typedef typed_property < t_stress, ec_voice_stress > prop_voice_stress;
typedef typed_property < t_css_voice_volume, ec_voice_volume > prop_voice_volume;
typedef typed_property < t_css_volume, ec_volume > prop_volume;
typedef typed_property < t_css_bespoke, ec_wap_accesskey > prop_wap_accesskey;
typedef typed_property < t_css_bespoke, ec_wap_input_format > prop_wap_input_format;
typedef typed_property < t_css_bespoke, ec_wap_input_required > prop_wap_input_required;
typedef typed_property < t_css_bespoke, ec_wap_marquee_dir > prop_wap_marquee_dir;
typedef typed_property < t_css_bespoke, ec_wap_marquee_loop > prop_wap_marquee_loop;
typedef typed_property < t_css_bespoke, ec_wap_marquee_speed > prop_wap_marquee_speed;
typedef typed_property < t_css_bespoke, ec_wap_marquee_style > prop_wap_marquee_style;
typedef typed_property < t_css_bespoke, ec_webkit_align_content > prop_webkit_align_content;
typedef typed_property < t_css_bespoke, ec_webkit_align_items > prop_webkit_align_items;
typedef typed_property < t_css_bespoke, ec_webkit_align_self > prop_webkit_align_self;
typedef typed_property < t_css_bespoke, ec_webkit_alt > prop_webkit_alt;
typedef typed_property < t_css_animations, ec_webkit_animation > prop_webkit_animation;
typedef typed_property < t_datetime, ec_webkit_animation_delay > prop_webkit_animation_delay;
typedef typed_property < t_css_anim_dirs, ec_webkit_animation_direction > prop_webkit_animation_direction;
typedef typed_property < t_datetime_autos, ec_webkit_animation_duration > prop_webkit_animation_duration;
typedef typed_property < t_css_anim_fill_modes, ec_webkit_animation_fill_mode > prop_webkit_animation_fill_mode;
typedef typed_property < t_css_anim_iter_count, ec_webkit_animation_iteration_count > prop_webkit_animation_iteration_count;
typedef typed_property < t_css_anim_name, ec_webkit_animation_name > prop_webkit_animation_name;
typedef typed_property < t_css_anim_play_states, ec_webkit_animation_play_state > prop_webkit_animation_play_state;
typedef typed_property < t_css_atfs, ec_webkit_animation_timing_function > prop_webkit_animation_timing_function;
typedef typed_property < t_css_bespoke, ec_webkit_animation_trigger > prop_webkit_animation_trigger;
typedef typed_property < t_drag_nodrag, ec_webkit_app_region > prop_webkit_app_region;
typedef typed_property < t_css_appearance, ec_webkit_appearance > prop_webkit_appearance;
typedef typed_property < t_css_bespoke, ec_webkit_aspect_ratio > prop_webkit_aspect_ratio;
typedef typed_property < t_css_bespoke, ec_webkit_backdrop_filter > prop_webkit_backdrop_filter;
typedef typed_property < t_css_bespoke, ec_webkit_backface_visibility > prop_webkit_backface_visibility;
typedef typed_property < t_css_bespoke, ec_webkit_background_clip > prop_webkit_background_clip;
typedef typed_property < t_css_bespoke, ec_webkit_background_composite > prop_webkit_background_composite;
typedef typed_property < t_css_bespoke, ec_webkit_background_origin > prop_webkit_background_origin;
typedef typed_property < t_css_bespoke, ec_webkit_background_size > prop_webkit_background_size;
typedef typed_property < t_css_column_rules, ec_webkit_border_after > prop_webkit_border_after;
typedef typed_property < t_css_cols, ec_webkit_border_after_colour > prop_webkit_border_after_colour;
typedef typed_property < t_css_border_styles_l, ec_webkit_border_after_style > prop_webkit_border_after_style;
typedef typed_property < t_css_borders_measure_l, ec_webkit_border_after_width > prop_webkit_border_after_width;
typedef typed_property < t_css_column_rules, ec_webkit_border_before > prop_webkit_border_before;
typedef typed_property < t_css_cols, ec_webkit_border_before_colour > prop_webkit_border_before_colour;
typedef typed_property < t_css_border_styles_l, ec_webkit_border_before_style > prop_webkit_border_before_style;
typedef typed_property < t_css_borders_measure_l, ec_webkit_border_before_width > prop_webkit_border_before_width;
typedef typed_property < t_css_bespoke, ec_webkit_border_bottom_left_radius > prop_webkit_border_bottom_left_radius;
typedef typed_property < t_css_bespoke, ec_webkit_border_bottom_right_radius > prop_webkit_border_bottom_right_radius;
typedef typed_property < t_css_column_rules, ec_webkit_border_end > prop_webkit_border_end;
typedef typed_property < t_css_cols, ec_webkit_border_end_colour > prop_webkit_border_end_colour;
typedef typed_property < t_css_border_styles_l, ec_webkit_border_end_style > prop_webkit_border_end_style;
typedef typed_property < t_css_borders_measure_l, ec_webkit_border_end_width > prop_webkit_border_end_width;
typedef typed_property < t_css_bespoke, ec_webkit_border_fit > prop_webkit_border_fit;
typedef typed_property < t_css_bespoke, ec_webkit_border_horizontal_spacing > prop_webkit_border_horizontal_spacing;
typedef typed_property < t_css_bespoke, ec_webkit_border_image > prop_webkit_border_image;
typedef typed_property < t_css_bespoke, ec_webkit_border_radius > prop_webkit_border_radius;
typedef typed_property < t_css_column_rules, ec_webkit_border_start > prop_webkit_border_start;
typedef typed_property < t_css_cols, ec_webkit_border_start_colour > prop_webkit_border_start_colour;
typedef typed_property < t_css_border_styles_l, ec_webkit_border_start_style > prop_webkit_border_start_style;
typedef typed_property < t_css_borders_measure_l, ec_webkit_border_start_width > prop_webkit_border_start_width;
typedef typed_property < t_css_bespoke, ec_webkit_border_top_left_radius > prop_webkit_border_top_left_radius;
typedef typed_property < t_css_bespoke, ec_webkit_border_top_right_radius > prop_webkit_border_top_right_radius;
typedef typed_property < t_css_bespoke, ec_webkit_border_vertical_spacing > prop_webkit_border_vertical_spacing;
typedef typed_property < t_bcess, ec_webkit_box_align > prop_webkit_box_align;
typedef typed_property < t_css_bespoke, ec_webkit_box_decoration_break > prop_webkit_box_decoration_break;
typedef typed_property < t_css_box_direction, ec_webkit_box_direction > prop_webkit_box_direction;
typedef typed_property < t_fixedpoint, ec_webkit_box_flex > prop_webkit_box_flex;
typedef typed_property < t_integer, ec_webkit_box_flex_group > prop_webkit_box_flex_group;
typedef typed_property < t_multiple_single, ec_webkit_box_lines > prop_webkit_box_lines;
typedef typed_property < t_integer, ec_webkit_box_ordinal_group > prop_webkit_box_ordinal_group;
typedef typed_property < t_css_box_orient, ec_webkit_box_orient > prop_webkit_box_orient;
typedef typed_property < t_css_box_pack, ec_webkit_box_pack > prop_webkit_box_pack;
typedef typed_property < t_css_box_reflect, ec_webkit_box_reflect > prop_webkit_box_reflect;
typedef typed_property < t_css_bespoke, ec_webkit_box_shadow > prop_webkit_box_shadow;
typedef typed_property < t_css_bespoke, ec_webkit_box_sizing > prop_webkit_box_sizing;
typedef typed_property < t_css_bespoke, ec_webkit_clip_path > prop_webkit_clip_path;
typedef typed_property < t_css_bespoke, ec_webkit_colour_correction > prop_webkit_colour_correction;
typedef typed_property < t_css_bespoke, ec_webkit_column_axis > prop_webkit_column_axis;
typedef typed_property < t_css_break, ec_webkit_column_break_after > prop_webkit_column_break_after;
typedef typed_property < t_css_break, ec_webkit_column_break_before > prop_webkit_column_break_before;
typedef typed_property < t_css_break_inside, ec_webkit_column_break_inside > prop_webkit_column_break_inside;
typedef typed_property < t_css_bespoke, ec_webkit_column_count > prop_webkit_column_count;
typedef typed_property < t_css_bespoke, ec_webkit_column_fill > prop_webkit_column_fill;
typedef typed_property < t_css_bespoke, ec_webkit_column_gap > prop_webkit_column_gap;
typedef typed_property < t_css_bespoke, ec_webkit_column_progression > prop_webkit_column_progression;
typedef typed_property < t_css_bespoke, ec_webkit_column_rule > prop_webkit_column_rule;
typedef typed_property < t_css_bespoke, ec_webkit_column_rule_colour > prop_webkit_column_rule_colour;
typedef typed_property < t_css_bespoke, ec_webkit_column_rule_style > prop_webkit_column_rule_style;
typedef typed_property < t_css_bespoke, ec_webkit_column_rule_width > prop_webkit_column_rule_width;
typedef typed_property < t_css_bespoke, ec_webkit_column_span > prop_webkit_column_span;
typedef typed_property < t_css_bespoke, ec_webkit_column_width > prop_webkit_column_width;
typedef typed_property < t_css_bespoke, ec_webkit_columns > prop_webkit_columns;
typedef typed_property < t_css_bespoke, ec_webkit_cursor_visibility > prop_webkit_cursor_visibility;
typedef typed_property < t_css_bespoke, ec_webkit_dashboard_region > prop_webkit_dashboard_region;
typedef typed_property < t_css_bespoke, ec_webkit_device_pixel_ratio > prop_webkit_device_pixel_ratio;
typedef typed_property < t_css_bespoke, ec_webkit_filter > prop_webkit_filter;
typedef typed_property < t_css_bespoke, ec_webkit_flex > prop_webkit_flex;
typedef typed_property < t_css_bespoke, ec_webkit_flex_basis > prop_webkit_flex_basis;
typedef typed_property < t_css_bespoke, ec_webkit_flex_direction > prop_webkit_flex_direction;
typedef typed_property < t_css_bespoke, ec_webkit_flex_flow > prop_webkit_flex_flow;
typedef typed_property < t_css_bespoke, ec_webkit_flex_grow > prop_webkit_flex_grow;
typedef typed_property < t_css_bespoke, ec_webkit_flex_shrink > prop_webkit_flex_shrink;
typedef typed_property < t_css_bespoke, ec_webkit_flex_wrap > prop_webkit_flex_wrap;
typedef typed_property < t_css_bespoke, ec_webkit_flow_from > prop_webkit_flow_from;
typedef typed_property < t_css_bespoke, ec_webkit_flow_into > prop_webkit_flow_into;
typedef typed_property < t_css_font_feature_settings, ec_webkit_font_feature_settings > prop_webkit_font_feature_settings;
typedef typed_property < t_css_bespoke, ec_webkit_font_kerning > prop_webkit_font_kerning;
typedef typed_property < t_css_bespoke, ec_webkit_font_size_delta > prop_webkit_font_size_delta;
typedef typed_property < t_css_font_smooth, ec_webkit_font_smoothing > prop_webkit_font_smoothing;
typedef typed_property < t_css_bespoke, ec_webkit_font_variant_ligatures > prop_webkit_font_variant_ligatures;
typedef typed_property < t_css_bespoke, ec_webkit_grid > prop_webkit_grid;
typedef typed_property < t_css_bespoke, ec_webkit_grid_area > prop_webkit_grid_area;
typedef typed_property < t_css_bespoke, ec_webkit_grid_auto_columns > prop_webkit_grid_auto_columns;
typedef typed_property < t_css_bespoke, ec_webkit_grid_auto_flow > prop_webkit_grid_auto_flow;
typedef typed_property < t_css_bespoke, ec_webkit_grid_auto_rows > prop_webkit_grid_auto_rows;
typedef typed_property < t_css_bespoke, ec_webkit_grid_column > prop_webkit_grid_column;
typedef typed_property < t_css_bespoke, ec_webkit_grid_column_end > prop_webkit_grid_column_end;
typedef typed_property < t_css_bespoke, ec_webkit_grid_column_gap > prop_webkit_grid_column_gap;
typedef typed_property < t_css_bespoke, ec_webkit_grid_column_start > prop_webkit_grid_column_start;
typedef typed_property < t_css_bespoke, ec_webkit_grid_columns > prop_webkit_grid_columns;
typedef typed_property < t_css_bespoke, ec_webkit_grid_gap > prop_webkit_grid_gap;
typedef typed_property < t_css_bespoke, ec_webkit_grid_row > prop_webkit_grid_row;
typedef typed_property < t_css_bespoke, ec_webkit_grid_row_end > prop_webkit_grid_row_end;
typedef typed_property < t_css_bespoke, ec_webkit_grid_row_gap > prop_webkit_grid_row_gap;
typedef typed_property < t_css_bespoke, ec_webkit_grid_row_start > prop_webkit_grid_row_start;
typedef typed_property < t_css_bespoke, ec_webkit_grid_rows > prop_webkit_grid_rows;
typedef typed_property < t_css_bespoke, ec_webkit_grid_template > prop_webkit_grid_template;
typedef typed_property < t_css_bespoke, ec_webkit_grid_template_areas > prop_webkit_grid_template_areas;
typedef typed_property < t_css_bespoke, ec_webkit_grid_template_columns > prop_webkit_grid_template_columns;
typedef typed_property < t_css_bespoke, ec_webkit_grid_template_rows > prop_webkit_grid_template_rows;
typedef typed_property < t_css_bespoke, ec_webkit_highlight > prop_webkit_highlight;
typedef typed_property < t_text_a, ec_webkit_hyphenate_character > prop_webkit_hyphenate_character;
typedef typed_property < t_css_bespoke, ec_webkit_hyphenate_charset > prop_webkit_hyphenate_charset;
typedef typed_property < t_css_bespoke, ec_webkit_hyphenate_limit_after > prop_webkit_hyphenate_limit_after;
typedef typed_property < t_css_bespoke, ec_webkit_hyphenate_limit_before > prop_webkit_hyphenate_limit_before;
typedef typed_property < t_css_bespoke, ec_webkit_hyphenate_limit_lines > prop_webkit_hyphenate_limit_lines;
typedef typed_property < t_css_bespoke, ec_webkit_hyphens > prop_webkit_hyphens;
typedef typed_property < t_css_bespoke, ec_webkit_image_set > prop_webkit_image_set;
typedef typed_property < t_css_initial_letter_n, ec_webkit_initial_letter > prop_webkit_initial_letter;
typedef typed_property < t_css_bespoke, ec_webkit_justify_content > prop_webkit_justify_content;
typedef typed_property < t_css_bespoke, ec_webkit_justify_items > prop_webkit_justify_items;
typedef typed_property < t_css_bespoke, ec_webkit_justify_self > prop_webkit_justify_self;
typedef typed_property < t_css_bespoke, ec_webkit_line_align > prop_webkit_line_align;
typedef typed_property < t_css_bespoke, ec_webkit_line_box_contain > prop_webkit_line_box_contain;
typedef typed_property < t_css_bespoke, ec_webkit_line_break > prop_webkit_line_break;
typedef typed_property < t_positive_n, ec_webkit_line_clamp > prop_webkit_line_clamp;
typedef typed_property < t_css_bespoke, ec_webkit_line_grid > prop_webkit_line_grid;
typedef typed_property < t_css_bespoke, ec_webkit_line_snap > prop_webkit_line_snap;
typedef typed_property < t_css_bespoke, ec_webkit_locale > prop_webkit_locale;
typedef typed_property < t_css_bespoke, ec_webkit_logical_height > prop_webkit_logical_height;
typedef typed_property < t_css_bespoke, ec_webkit_logical_width > prop_webkit_logical_width;
typedef typed_property < t_css_bespoke, ec_webkit_margin_after > prop_webkit_margin_after;
typedef typed_property < t_css_bespoke, ec_webkit_margin_after_collapse > prop_webkit_margin_after_collapse;
typedef typed_property < t_css_bespoke, ec_webkit_margin_before > prop_webkit_margin_before;
typedef typed_property < t_css_bespoke, ec_webkit_margin_before_collapse > prop_webkit_margin_before_collapse;
typedef typed_property < t_css_bespoke, ec_webkit_margin_bottom_collapse > prop_webkit_margin_bottom_collapse;
typedef typed_property < t_css_bespoke, ec_webkit_margin_collapse > prop_webkit_margin_collapse;
typedef typed_property < t_measure_ai, ec_webkit_margin_end > prop_webkit_margin_end;
typedef typed_property < t_measure_ai, ec_webkit_margin_start > prop_webkit_margin_start;
typedef typed_property < t_css_bespoke, ec_webkit_margin_top_collapse > prop_webkit_margin_top_collapse;
typedef typed_property < t_css_bespoke, ec_webkit_marquee > prop_webkit_marquee;
typedef typed_property < t_css_bespoke, ec_webkit_marquee_direction > prop_webkit_marquee_direction;
typedef typed_property < t_css_bespoke, ec_webkit_marquee_increment > prop_webkit_marquee_increment;
typedef typed_property < t_css_bespoke, ec_webkit_marquee_repetition > prop_webkit_marquee_repetition;
typedef typed_property < t_css_bespoke, ec_webkit_marquee_speed > prop_webkit_marquee_speed;
typedef typed_property < t_css_bespoke, ec_webkit_marquee_style > prop_webkit_marquee_style;
typedef typed_property < t_css_bespoke, ec_webkit_mask > prop_webkit_mask;
typedef typed_property < t_css_bespoke, ec_webkit_mask_attachment > prop_webkit_mask_attachment;
typedef typed_property < t_css_mask_border_outsets, ec_webkit_mask_border_outset > prop_webkit_mask_border_outset;
typedef typed_property < t_css_mask_border_repeats, ec_webkit_mask_border_repeat > prop_webkit_mask_border_repeat;
typedef typed_property < t_css_val_fn_n, ec_webkit_mask_border_source > prop_webkit_mask_border_source;
typedef typed_property < t_css_bespoke, ec_webkit_mask_box_image > prop_webkit_mask_box_image;
typedef typed_property < t_css_bespoke, ec_webkit_mask_box_image_outset > prop_webkit_mask_box_image_outset;
typedef typed_property < t_css_bespoke, ec_webkit_mask_box_image_repeat > prop_webkit_mask_box_image_repeat;
typedef typed_property < t_css_bespoke, ec_webkit_mask_box_image_slice > prop_webkit_mask_box_image_slice;
typedef typed_property < t_css_bespoke, ec_webkit_mask_box_image_source > prop_webkit_mask_box_image_source;
typedef typed_property < t_css_bespoke, ec_webkit_mask_box_image_width > prop_webkit_mask_box_image_width;
typedef typed_property < t_css_bespoke, ec_webkit_mask_clip > prop_webkit_mask_clip;
typedef typed_property < t_css_mask_composites, ec_webkit_mask_composite > prop_webkit_mask_composite;
typedef typed_property < t_css_bespoke, ec_webkit_mask_image > prop_webkit_mask_image;
typedef typed_property < t_css_coord_boxen, ec_webkit_mask_origin > prop_webkit_mask_origin;
typedef typed_property < t_positions, ec_webkit_mask_position > prop_webkit_mask_position;
typedef typed_property < t_refxs, ec_webkit_mask_position_x > prop_webkit_mask_position_x;
typedef typed_property < t_refys, ec_webkit_mask_position_y > prop_webkit_mask_position_y;
typedef typed_property < t_css_background_repeats, ec_webkit_mask_repeat > prop_webkit_mask_repeat;
typedef typed_property < t_css_mask_repeats, ec_webkit_mask_repeat_x > prop_webkit_mask_repeat_x;
typedef typed_property < t_css_mask_repeats, ec_webkit_mask_repeat_y > prop_webkit_mask_repeat_y;
typedef typed_property < t_css_bespoke, ec_webkit_mask_size > prop_webkit_mask_size;
typedef typed_property < t_css_bespoke, ec_webkit_mask_source_type > prop_webkit_mask_source_type;
typedef typed_property < t_css_bespoke, ec_webkit_match_nearest_mail_blockquote_colour > prop_webkit_match_nearest_mail_blockquote_colour;
typedef typed_property < t_css_bespoke, ec_webkit_max_logical_height > prop_webkit_max_logical_height;
typedef typed_property < t_css_bespoke, ec_webkit_max_logical_width > prop_webkit_max_logical_width;
typedef typed_property < t_css_bespoke, ec_webkit_media_text_track_container > prop_webkit_media_text_track_container;
typedef typed_property < t_css_bespoke, ec_webkit_min_logical_height > prop_webkit_min_logical_height;
typedef typed_property < t_css_bespoke, ec_webkit_min_logical_width > prop_webkit_min_logical_width;
typedef typed_property < t_css_bespoke, ec_webkit_nbsp_mode > prop_webkit_nbsp_mode;
typedef typed_property < t_css_bespoke, ec_webkit_opacity > prop_webkit_opacity;
typedef typed_property < t_css_bespoke, ec_webkit_order > prop_webkit_order;
typedef typed_property < t_css_bespoke, ec_webkit_overflow_scrolling > prop_webkit_overflow_scrolling;
typedef typed_property < t_measure_i, ec_webkit_padding_after > prop_webkit_padding_after;
typedef typed_property < t_measure_i, ec_webkit_padding_before > prop_webkit_padding_before;
typedef typed_property < t_measure_i, ec_webkit_padding_end > prop_webkit_padding_end;
typedef typed_property < t_measure_i, ec_webkit_padding_start > prop_webkit_padding_start;
typedef typed_property < t_css_bespoke, ec_webkit_perspective > prop_webkit_perspective;
typedef typed_property < t_css_bespoke, ec_webkit_perspective_origin > prop_webkit_perspective_origin;
typedef typed_property < t_css_bespoke, ec_webkit_perspective_origin_x > prop_webkit_perspective_origin_x;
typedef typed_property < t_css_bespoke, ec_webkit_perspective_origin_y > prop_webkit_perspective_origin_y;
typedef typed_property < t_css_bespoke, ec_webkit_print_colour_adjust > prop_webkit_print_colour_adjust;
typedef typed_property < t_css_bespoke, ec_webkit_region_break_after > prop_webkit_region_break_after;
typedef typed_property < t_css_bespoke, ec_webkit_region_break_before > prop_webkit_region_break_before;
typedef typed_property < t_css_bespoke, ec_webkit_region_break_inside > prop_webkit_region_break_inside;
typedef typed_property < t_css_bespoke, ec_webkit_region_fragment > prop_webkit_region_fragment;
typedef typed_property < t_css_bespoke, ec_webkit_rtl_ordering > prop_webkit_rtl_ordering;
typedef typed_property < t_css_bespoke, ec_webkit_ruby_position > prop_webkit_ruby_position;
typedef typed_property < t_css_bespoke, ec_webkit_scroll_snap_type > prop_webkit_scroll_snap_type;
typedef typed_property < t_css_bespoke, ec_webkit_shape_image_threshold > prop_webkit_shape_image_threshold;
typedef typed_property < t_css_bespoke, ec_webkit_shape_inside > prop_webkit_shape_inside;
typedef typed_property < t_css_bespoke, ec_webkit_shape_margin > prop_webkit_shape_margin;
typedef typed_property < t_css_bespoke, ec_webkit_shape_outside > prop_webkit_shape_outside;
typedef typed_property < t_css_bespoke, ec_webkit_svg_shadow > prop_webkit_svg_shadow;
typedef typed_property < t_css_col, ec_webkit_tap_highlight_colour > prop_webkit_tap_highlight_colour;
typedef typed_property < t_css_bespoke, ec_webkit_text_colour_decoration > prop_webkit_text_colour_decoration;
typedef typed_property < t_css_bespoke, ec_webkit_text_combine > prop_webkit_text_combine;
typedef typed_property < t_css_bespoke, ec_webkit_text_decoration_line > prop_webkit_text_decoration_line;
typedef typed_property < t_css_bespoke, ec_webkit_text_decoration_skip > prop_webkit_text_decoration_skip;
typedef typed_property < t_css_bespoke, ec_webkit_text_decoration_style > prop_webkit_text_decoration_style;
typedef typed_property < t_css_bespoke, ec_webkit_text_decorations_in_effect > prop_webkit_text_decorations_in_effect;
typedef typed_property < t_css_bespoke, ec_webkit_text_emphasis > prop_webkit_text_emphasis;
typedef typed_property < t_css_bespoke, ec_webkit_text_emphasis_colour > prop_webkit_text_emphasis_colour;
typedef typed_property < t_css_bespoke, ec_webkit_text_emphasis_position > prop_webkit_text_emphasis_position;
typedef typed_property < t_css_bespoke, ec_webkit_text_emphasis_style > prop_webkit_text_emphasis_style;
typedef typed_property < t_css_col, ec_webkit_text_fill_colour > prop_webkit_text_fill_colour;
typedef typed_property < t_css_bespoke, ec_webkit_text_justify > prop_webkit_text_justify;
typedef typed_property < t_css_bespoke, ec_webkit_text_orientation > prop_webkit_text_orientation;
typedef typed_property < t_dsc2, ec_webkit_text_security > prop_webkit_text_security;
typedef typed_property < t_css_bespoke, ec_webkit_text_size_adjust > prop_webkit_text_size_adjust;
typedef typed_property < t_css_border_width_col, ec_webkit_text_stroke > prop_webkit_text_stroke;
typedef typed_property < t_css_col, ec_webkit_text_stroke_colour > prop_webkit_text_stroke_colour;
typedef typed_property < t_css_border_measure, ec_webkit_text_stroke_width > prop_webkit_text_stroke_width;
typedef typed_property < t_css_bespoke, ec_webkit_text_underline_position > prop_webkit_text_underline_position;
typedef typed_property < t_css_bespoke, ec_webkit_text_zoom > prop_webkit_text_zoom;
typedef typed_property < t_default_none, ec_webkit_touch_callout > prop_webkit_touch_callout;
typedef typed_property < t_css_transform_n, ec_webkit_transform > prop_webkit_transform;
typedef typed_property < t_css_bespoke, ec_webkit_transform_2d > prop_webkit_transform_2d;
typedef typed_property < t_css_bespoke, ec_webkit_transform_3d > prop_webkit_transform_3d;
typedef typed_property < t_css_bespoke, ec_webkit_transform_origin > prop_webkit_transform_origin;
typedef typed_property < t_css_bespoke, ec_webkit_transform_origin_x > prop_webkit_transform_origin_x;
typedef typed_property < t_css_bespoke, ec_webkit_transform_origin_y > prop_webkit_transform_origin_y;
typedef typed_property < t_css_bespoke, ec_webkit_transform_origin_z > prop_webkit_transform_origin_z;
typedef typed_property < t_css_bespoke, ec_webkit_transform_style > prop_webkit_transform_style;
typedef typed_property < t_css_bespoke, ec_webkit_transition > prop_webkit_transition;
typedef typed_property < t_css_bespoke, ec_webkit_transition_delay > prop_webkit_transition_delay;
typedef typed_property < t_css_bespoke, ec_webkit_transition_duration > prop_webkit_transition_duration;
typedef typed_property < t_css_bespoke, ec_webkit_transition_property > prop_webkit_transition_property;
typedef typed_property < t_css_bespoke, ec_webkit_transition_timing_function > prop_webkit_transition_timing_function;
typedef typed_property < t_css_bespoke, ec_webkit_user_drag > prop_webkit_user_drag;
typedef typed_property < t_css_bespoke, ec_webkit_user_modify > prop_webkit_user_modify;
typedef typed_property < t_css_bespoke, ec_webkit_user_select > prop_webkit_user_select;
typedef typed_property < t_css_whitespace_2, ec_white_space > prop_white_space;
typedef typed_property < t_css_wsc, ec_white_space_collapse > prop_white_space_collapse;
typedef typed_property < t_generic, ec_white_space_collapsing > prop_white_space_collapsing;
typedef typed_property < t_generic, ec_white_space_treatment > prop_white_space_treatment;
typedef typed_property < t_css_wst, ec_white_space_trim > prop_white_space_trim;
typedef typed_property < t_integer_i, ec_widows > prop_widows;
typedef typed_property < t_css_length_amm, ec_width > prop_width;
typedef typed_property < t_generic, ec_widths > prop_widths;
typedef typed_property < t_css_wcs_a, ec_will_change > prop_will_change;
typedef typed_property < t_css_wbd, ec_word_boundary_detection > prop_word_boundary_detection;
typedef typed_property < t_css_wbe, ec_word_boundary_expansion > prop_word_boundary_expansion;
typedef typed_property < t_css_word_break, ec_word_break > prop_word_break;
typedef typed_property < t_generic, ec_word_break_cjk > prop_word_break_cjk;
typedef typed_property < t_generic, ec_word_break_inside > prop_word_break_inside;
typedef typed_property < t_generic, ec_word_space_transform > prop_word_space_transform;
typedef typed_property < t_css_length_norm, ec_word_spacing > prop_word_spacing;
typedef typed_property < t_anywhere_break_normal, ec_word_wrap > prop_word_wrap;
typedef typed_property < t_generic, ec_wrap > prop_wrap;
typedef typed_property < t_css_control_break, ec_wrap_after > prop_wrap_after;
typedef typed_property < t_css_control_break, ec_wrap_before > prop_wrap_before;
typedef typed_property < t_css_wrap_flow, ec_wrap_flow > prop_wrap_flow;
typedef typed_property < t_css_aai, ec_wrap_inside > prop_wrap_inside;
typedef typed_property < t_generic, ec_wrap_margin > prop_wrap_margin;
typedef typed_property < t_generic, ec_wrap_option > prop_wrap_option;
typedef typed_property < t_generic, ec_wrap_padding > prop_wrap_padding;
typedef typed_property < t_none_wrap, ec_wrap_through > prop_wrap_through;
typedef typed_property < t_writingmode, ec_writing_mode > prop_writing_mode;
typedef typed_property < t_measure, ec_x > prop_x;
typedef typed_property < t_real, ec_x_height > prop_x_height;
typedef typed_property < t_css_bespoke, ec_xv_interpret_as > prop_xv_interpret_as;
typedef typed_property < t_css_bespoke, ec_xv_phonemes > prop_xv_phonemes;
typedef typed_property < t_css_bespoke, ec_xv_voice_balance > prop_xv_voice_balance;
typedef typed_property < t_css_bespoke, ec_xv_voice_duration > prop_xv_voice_duration;
typedef typed_property < t_css_bespoke, ec_xv_voice_pitch > prop_xv_voice_pitch;
typedef typed_property < t_css_bespoke, ec_xv_voice_pitch_range > prop_xv_voice_pitch_range;
typedef typed_property < t_css_bespoke, ec_xv_voice_rate > prop_xv_voice_rate;
typedef typed_property < t_css_bespoke, ec_xv_voice_stress > prop_xv_voice_stress;
typedef typed_property < t_css_bespoke, ec_xv_voice_volume > prop_xv_voice_volume;
typedef typed_property < t_measure, ec_y > prop_y;
typedef typed_property < t_integer_ai, ec_z_index > prop_z_index;
typedef typed_property < t_css_zoom, ec_zoom > prop_zoom;

typedef typed_property < t_generic, ec_error > prop_error;

// MUST be in the same order as e_css_property; prop_unknown is a special case
#define CSS_PROPERTIES_1 \
    prop_context, \
    prop_accent_colour, \
    prop_additive_symbols, \
    prop_align_content, \
    prop_align_items, \
    prop_align_self, \
    prop_align_tracks, \
    prop_alignment_baseline, \
    prop_all, \
    prop_all_space_treatment, \
    prop_altglyph, \
    prop_anchor_default, \
    prop_anchor_name, \
    prop_anchor_scope, \
    prop_anchor_scroll, \
    prop_and, \
    prop_animation, \
    prop_animation_composition, \
    prop_animation_delay, \
    prop_animation_delay_end, \
    prop_animation_delay_start, \
    prop_animation_direction, \
    prop_animation_duration, \
    prop_animation_fill_mode, \
    prop_animation_iteration_count, \
    prop_animation_name, \
    prop_animation_play_state, \
    prop_animation_range, \
    prop_animation_range_centre, \
    prop_animation_range_end, \
    prop_animation_range_start, \
    prop_animation_timeline, \
    prop_animation_timing_function, \
    prop_animation_trigger, \
    prop_appearance, \
    prop_apple_align_content, \
    prop_apple_align_items, \
    prop_apple_align_self, \
    prop_apple_alt, \
    prop_apple_animation, \
    prop_apple_animation_delay, \
    prop_apple_animation_direction, \
    prop_apple_animation_duration, \
    prop_apple_animation_fill_mode, \
    prop_apple_animation_iteration_count, \
    prop_apple_animation_name, \
    prop_apple_animation_play_state, \
    prop_apple_animation_timing_function, \
    prop_apple_animation_trigger, \
    prop_apple_app_region, \
    prop_apple_appearance, \
    prop_apple_aspect_ratio, \
    prop_apple_backdrop_filter, \
    prop_apple_backface_visibility, \
    prop_apple_background_clip, \
    prop_apple_background_composite, \
    prop_apple_background_origin, \
    prop_apple_background_size, \
    prop_apple_border_after, \
    prop_apple_border_after_colour, \
    prop_apple_border_after_style, \
    prop_apple_border_after_width, \
    prop_apple_border_before, \
    prop_apple_border_before_colour, \
    prop_apple_border_before_style, \
    prop_apple_border_before_width, \
    prop_apple_border_bottom_left_radius, \
    prop_apple_border_bottom_right_radius, \
    prop_apple_border_end, \
    prop_apple_border_end_colour, \
    prop_apple_border_end_style, \
    prop_apple_border_end_width, \
    prop_apple_border_fit, \
    prop_apple_border_horizontal_spacing, \
    prop_apple_border_image, \
    prop_apple_border_radius, \
    prop_apple_border_start, \
    prop_apple_border_start_colour, \
    prop_apple_border_start_style, \
    prop_apple_border_start_width, \
    prop_apple_border_top_left_radius, \
    prop_apple_border_top_right_radius, \
    prop_apple_border_vertical_spacing, \
    prop_apple_box_align, \
    prop_apple_box_decoration_break, \
    prop_apple_box_direction, \
    prop_apple_box_flex, \
    prop_apple_box_flex_group, \
    prop_apple_box_lines, \
    prop_apple_box_ordinal_group, \
    prop_apple_box_orient, \
    prop_apple_box_pack, \
    prop_apple_box_reflect, \
    prop_apple_box_shadow, \
    prop_apple_box_sizing, \
    prop_apple_clip_path, \
    prop_apple_colour_correction, \
    prop_apple_column_axis, \
    prop_apple_column_break_after
#define LAST_CSS_1_PROP ec_apple_column_break_after

#define CSS_PROPERTIES_2 \
    prop_apple_column_break_before, \
    prop_apple_column_break_inside, \
    prop_apple_column_count, \
    prop_apple_column_fill, \
    prop_apple_column_gap, \
    prop_apple_column_progression, \
    prop_apple_column_rule, \
    prop_apple_column_rule_colour, \
    prop_apple_column_rule_style, \
    prop_apple_column_rule_width, \
    prop_apple_column_span, \
    prop_apple_column_width, \
    prop_apple_columns, \
    prop_apple_cursor_visibility, \
    prop_apple_dashboard_region, \
    prop_apple_device_pixel_ratio, \
    prop_apple_filter, \
    prop_apple_flex, \
    prop_apple_flex_basis, \
    prop_apple_flex_direction, \
    prop_apple_flex_flow, \
    prop_apple_flex_grow, \
    prop_apple_flex_shrink, \
    prop_apple_flex_wrap, \
    prop_apple_flow_from, \
    prop_apple_flow_into, \
    prop_apple_font_feature_settings, \
    prop_apple_font_kerning, \
    prop_apple_font_size_delta, \
    prop_apple_font_smoothing, \
    prop_apple_font_variant_ligatures, \
    prop_apple_grid, \
    prop_apple_grid_area, \
    prop_apple_grid_auto_columns, \
    prop_apple_grid_auto_flow, \
    prop_apple_grid_auto_rows, \
    prop_apple_grid_column, \
    prop_apple_grid_column_end, \
    prop_apple_grid_column_gap, \
    prop_apple_grid_column_start, \
    prop_apple_grid_columns, \
    prop_apple_grid_gap, \
    prop_apple_grid_row, \
    prop_apple_grid_row_end, \
    prop_apple_grid_row_gap, \
    prop_apple_grid_row_start, \
    prop_apple_grid_rows, \
    prop_apple_grid_template, \
    prop_apple_grid_template_areas, \
    prop_apple_grid_template_columns, \
    prop_apple_grid_template_rows, \
    prop_apple_highlight, \
    prop_apple_hyphenate_character, \
    prop_apple_hyphenate_charset, \
    prop_apple_hyphenate_limit_after, \
    prop_apple_hyphenate_limit_before, \
    prop_apple_hyphenate_limit_lines, \
    prop_apple_hyphens, \
    prop_apple_image_set, \
    prop_apple_initial_letter, \
    prop_apple_justify_content, \
    prop_apple_justify_items, \
    prop_apple_justify_self, \
    prop_apple_line_align, \
    prop_apple_line_box_contain, \
    prop_apple_line_break, \
    prop_apple_line_clamp, \
    prop_apple_line_grid, \
    prop_apple_line_snap, \
    prop_apple_locale, \
    prop_apple_logical_height, \
    prop_apple_logical_width, \
    prop_apple_margin_after, \
    prop_apple_margin_after_collapse, \
    prop_apple_margin_before, \
    prop_apple_margin_before_collapse, \
    prop_apple_margin_bottom_collapse, \
    prop_apple_margin_collapse, \
    prop_apple_margin_end, \
    prop_apple_margin_start, \
    prop_apple_margin_top_collapse, \
    prop_apple_marquee, \
    prop_apple_marquee_direction, \
    prop_apple_marquee_increment, \
    prop_apple_marquee_repetition, \
    prop_apple_marquee_speed, \
    prop_apple_marquee_style, \
    prop_apple_mask, \
    prop_apple_mask_attachment, \
    prop_apple_mask_border_outset, \
    prop_apple_mask_border_repeat, \
    prop_apple_mask_border_source, \
    prop_apple_mask_box_image, \
    prop_apple_mask_box_image_outset, \
    prop_apple_mask_box_image_repeat, \
    prop_apple_mask_box_image_slice, \
    prop_apple_mask_box_image_source, \
    prop_apple_mask_box_image_width, \
    prop_apple_mask_clip, \
    prop_apple_mask_composite
#define LAST_CSS_2_PROP ec_apple_mask_composite

#define CSS_PROPERTIES_3 \
    prop_apple_mask_image, \
    prop_apple_mask_origin, \
    prop_apple_mask_position, \
    prop_apple_mask_position_x, \
    prop_apple_mask_position_y, \
    prop_apple_mask_repeat, \
    prop_apple_mask_repeat_x, \
    prop_apple_mask_repeat_y, \
    prop_apple_mask_size, \
    prop_apple_mask_source_type, \
    prop_apple_match_nearest_mail_blockquote_colour, \
    prop_apple_max_logical_height, \
    prop_apple_max_logical_width, \
    prop_apple_media_text_track_container, \
    prop_apple_min_logical_height, \
    prop_apple_min_logical_width, \
    prop_apple_nbsp_mode, \
    prop_apple_opacity, \
    prop_apple_order, \
    prop_apple_overflow_scrolling, \
    prop_apple_padding_after, \
    prop_apple_padding_before, \
    prop_apple_padding_end, \
    prop_apple_padding_start, \
    prop_apple_perspective, \
    prop_apple_perspective_origin, \
    prop_apple_perspective_origin_x, \
    prop_apple_perspective_origin_y, \
    prop_apple_print_colour_adjust, \
    prop_apple_region_break_after, \
    prop_apple_region_break_before, \
    prop_apple_region_break_inside, \
    prop_apple_region_fragment, \
    prop_apple_rtl_ordering, \
    prop_apple_ruby_position, \
    prop_apple_scroll_snap_type, \
    prop_apple_shape_image_threshold, \
    prop_apple_shape_inside, \
    prop_apple_shape_margin, \
    prop_apple_shape_outside, \
    prop_apple_svg_shadow, \
    prop_apple_tap_highlight_colour, \
    prop_apple_text_colour_decoration, \
    prop_apple_text_combine, \
    prop_apple_text_decoration_line, \
    prop_apple_text_decoration_skip, \
    prop_apple_text_decoration_style, \
    prop_apple_text_decorations_in_effect, \
    prop_apple_text_emphasis, \
    prop_apple_text_emphasis_colour, \
    prop_apple_text_emphasis_position, \
    prop_apple_text_emphasis_style, \
    prop_apple_text_fill_colour, \
    prop_apple_text_justify, \
    prop_apple_text_orientation, \
    prop_apple_text_security, \
    prop_apple_text_size_adjust, \
    prop_apple_text_stroke, \
    prop_apple_text_stroke_colour, \
    prop_apple_text_stroke_width, \
    prop_apple_text_underline_position, \
    prop_apple_text_zoom, \
    prop_apple_touch_callout, \
    prop_apple_transform, \
    prop_apple_transform_2d, \
    prop_apple_transform_3d, \
    prop_apple_transform_origin, \
    prop_apple_transform_origin_x, \
    prop_apple_transform_origin_y, \
    prop_apple_transform_origin_z, \
    prop_apple_transform_style, \
    prop_apple_transition, \
    prop_apple_transition_delay, \
    prop_apple_transition_duration, \
    prop_apple_transition_property, \
    prop_apple_transition_timing_function, \
    prop_apple_user_drag, \
    prop_apple_user_modify, \
    prop_apple_user_select, \
    prop_ascent, \
    prop_ascent_override, \
    prop_aspect_ratio, \
    prop_audio_level, \
    prop_available_content, \
    prop_azimuth, \
    prop_backdrop_filter, \
    prop_backface_visibility, \
    prop_background, \
    prop_background_attachment, \
    prop_background_blend_mode, \
    prop_background_break, \
    prop_background_clip, \
    prop_background_colour, \
    prop_background_image, \
    prop_background_image_transform, \
    prop_background_origin, \
    prop_background_origin_x, \
    prop_background_origin_y, \
    prop_background_position, \
    prop_background_position_block
#define LAST_CSS_3_PROP ec_background_position_block

#define CSS_PROPERTIES_4 \
    prop_background_position_inline, \
    prop_background_position_x, \
    prop_background_position_y, \
    prop_background_quantity, \
    prop_background_repeat, \
    prop_background_repeat_block, \
    prop_background_repeat_inline, \
    prop_background_repeat_x, \
    prop_background_repeat_y, \
    prop_background_size, \
    prop_background_spacing, \
    prop_background_tbd, \
    prop_base_palette, \
    prop_base_url, \
    prop_baseline, \
    prop_baseline_shift, \
    prop_baseline_source, \
    prop_bbox, \
    prop_bikeshedding, \
    prop_bleed, \
    prop_block_ellipsis, \
    prop_block_overflow, \
    prop_block_progression, \
    prop_block_size, \
    prop_block_step, \
    prop_block_step_align, \
    prop_block_step_insert, \
    prop_block_step_round, \
    prop_block_step_size, \
    prop_bookmark_label, \
    prop_bookmark_level, \
    prop_bookmark_state, \
    prop_bookmark_target, \
    prop_border, \
    prop_border_block, \
    prop_border_block_clip, \
    prop_border_block_colour, \
    prop_border_block_end, \
    prop_border_block_end_clip, \
    prop_border_block_end_colour, \
    prop_border_block_end_radius, \
    prop_border_block_end_style, \
    prop_border_block_end_width, \
    prop_border_block_start, \
    prop_border_block_start_clip, \
    prop_border_block_start_colour, \
    prop_border_block_start_radius, \
    prop_border_block_start_style, \
    prop_border_block_start_width, \
    prop_border_block_style, \
    prop_border_block_width, \
    prop_border_bottom, \
    prop_border_bottom_clip, \
    prop_border_bottom_colour, \
    prop_border_bottom_left_radius, \
    prop_border_bottom_radius, \
    prop_border_bottom_right_radius, \
    prop_border_bottom_style, \
    prop_border_bottom_width, \
    prop_border_boundary, \
    prop_border_break, \
    prop_border_clip, \
    prop_border_collapse, \
    prop_border_colour, \
    prop_border_end_end_radius, \
    prop_border_end_start_radius, \
    prop_border_image, \
    prop_border_image_outset, \
    prop_border_image_repeat, \
    prop_border_image_slice, \
    prop_border_image_source, \
    prop_border_image_transform, \
    prop_border_image_width, \
    prop_border_inline, \
    prop_border_inline_clip, \
    prop_border_inline_colour, \
    prop_border_inline_end, \
    prop_border_inline_end_clip, \
    prop_border_inline_end_colour, \
    prop_border_inline_end_radius, \
    prop_border_inline_end_style, \
    prop_border_inline_end_width, \
    prop_border_inline_start, \
    prop_border_inline_start_clip, \
    prop_border_inline_start_colour, \
    prop_border_inline_start_radius, \
    prop_border_inline_start_style, \
    prop_border_inline_start_width, \
    prop_border_inline_style, \
    prop_border_inline_width, \
    prop_border_left, \
    prop_border_left_clip, \
    prop_border_left_colour, \
    prop_border_left_radius, \
    prop_border_left_style, \
    prop_border_left_width, \
    prop_border_length
#define LAST_CSS_4_PROP ec_border_length

#define CSS_PROPERTIES_5 \
    prop_border_limit, \
    prop_border_radius, \
    prop_border_right, \
    prop_border_right_clip, \
    prop_border_right_colour, \
    prop_border_right_radius, \
    prop_border_right_style, \
    prop_border_right_width, \
    prop_border_shape, \
    prop_border_spacing, \
    prop_border_start_end_radius, \
    prop_border_start_start_radius, \
    prop_border_style, \
    prop_border_top, \
    prop_border_top_clip, \
    prop_border_top_colour, \
    prop_border_top_left_radius, \
    prop_border_top_radius, \
    prop_border_top_right_radius, \
    prop_border_top_style, \
    prop_border_top_width, \
    prop_border_width, \
    prop_bottom, \
    prop_box_align, \
    prop_box_break, \
    prop_box_decoration_break, \
    prop_box_direction, \
    prop_box_flex, \
    prop_box_flex_group, \
    prop_box_height, \
    prop_box_lines, \
    prop_box_ordinal_group, \
    prop_box_orient, \
    prop_box_pack, \
    prop_box_shadow, \
    prop_box_shadow_blur, \
    prop_box_shadow_colour, \
    prop_box_shadow_offset, \
    prop_box_shadow_position, \
    prop_box_shadow_spread, \
    prop_box_sizing, \
    prop_box_snap, \
    prop_box_suppress, \
    prop_box_width, \
    prop_break_after, \
    prop_break_before, \
    prop_break_inside, \
    prop_buffered_rendering, \
    prop_cap_height, \
    prop_caption_side, \
    prop_caret, \
    prop_caret_animation, \
    prop_caret_colour, \
    prop_caret_shape, \
    prop_centre_line, \
    prop_chains, \
    prop_clear, \
    prop_clear_after, \
    prop_clip, \
    prop_clip_path, \
    prop_clip_rule, \
    prop_clippath, \
    prop_cliprule, \
    prop_colour, \
    prop_colour_adjust, \
    prop_colour_interpolation, \
    prop_colour_interpolation_filters, \
    prop_colour_profile, \
    prop_colour_rendering, \
    prop_colour_scheme, \
    prop_column_break_after, \
    prop_column_break_before, \
    prop_column_count, \
    prop_column_fill, \
    prop_column_gap, \
    prop_column_height, \
    prop_column_rule, \
    prop_column_rule_break, \
    prop_column_rule_colour, \
    prop_column_rule_inset, \
    prop_column_rule_inset_cap, \
    prop_column_rule_inset_cap_end, \
    prop_column_rule_inset_cap_start, \
    prop_column_rule_inset_end, \
    prop_column_rule_inset_junction, \
    prop_column_rule_inset_junction_end, \
    prop_column_rule_inset_junction_start, \
    prop_column_rule_inset_start, \
    prop_column_rule_style, \
    prop_column_rule_visibility_items, \
    prop_column_rule_width, \
    prop_column_span, \
    prop_column_width, \
    prop_column_wrap, \
    prop_columns, \
    prop_contain, \
    prop_contain_intrinsic_block_size, \
    prop_contain_intrinsic_height, \
    prop_contain_intrinsic_inline_size, \
    prop_contain_intrinsic_size
#define LAST_CSS_5_PROP ec_contain_intrinsic_size

#define CSS_PROPERTIES_6 \
    prop_contain_intrinsic_width, \
    prop_container, \
    prop_container_name, \
    prop_container_type, \
    prop_content, \
    prop_content_order, \
    prop_content_visibility, \
    prop_continue, \
    prop_copy_into, \
    prop_corner_block_end_shape, \
    prop_corner_block_start_shape, \
    prop_corner_bottom_left_shape, \
    prop_corner_bottom_right_shape, \
    prop_corner_bottom_shape, \
    prop_corner_end_end_shape, \
    prop_corner_end_start_shape, \
    prop_corner_inline_end_shape, \
    prop_corner_inline_start_shape, \
    prop_corner_left_shape, \
    prop_corner_right_shape, \
    prop_corner_shape, \
    prop_corner_start_end_shape, \
    prop_corner_start_start_shape, \
    prop_corner_top_left_shape, \
    prop_corner_top_right_shape, \
    prop_corner_top_shape, \
    prop_counter_increment, \
    prop_counter_reset, \
    prop_counter_set, \
    prop_crop, \
    prop_cue, \
    prop_cue_after, \
    prop_cue_before, \
    prop_cursor, \
    prop_custom, \
    prop_cx, \
    prop_cy, \
    prop_d, \
    prop_definition_src, \
    prop_descent, \
    prop_descent_override, \
    prop_direction, \
    prop_display, \
    prop_display_align, \
    prop_display_box, \
    prop_display_extras, \
    prop_display_inside, \
    prop_display_list, \
    prop_display_model, \
    prop_display_outside, \
    prop_display_role, \
    prop_dominant_baseline, \
    prop_dynamic_range_limit, \
    prop_elevation, \
    prop_else, \
    prop_empty_cells, \
    prop_enable_background, \
    prop_epub_caption_side, \
    prop_epub_hyphens, \
    prop_epub_text_combine, \
    prop_epub_text_decoration, \
    prop_epub_text_emphasis, \
    prop_epub_text_emphasis_colour, \
    prop_epub_text_emphasis_style, \
    prop_epub_text_orientation, \
    prop_epub_text_transform, \
    prop_epub_word_break, \
    prop_epub_writing_mode, \
    prop_event_trigger, \
    prop_event_trigger_name, \
    prop_event_trigger_source, \
    prop_expansion, \
    prop_extend_to_zoom, \
    prop_fallback, \
    prop_feBlend, \
    prop_feColorMatrix, \
    prop_feComponentTransfer, \
    prop_feComposite, \
    prop_feConvolveMatrix, \
    prop_feCustom, \
    prop_feCustomParam, \
    prop_feCustomSource, \
    prop_feDiffuseLighting, \
    prop_feDisplacementMap, \
    prop_feDistantLight, \
    prop_feDropShadow, \
    prop_feFlood, \
    prop_feFuncA, \
    prop_feFuncB, \
    prop_feFuncG, \
    prop_feFuncR, \
    prop_feGaussianBlur, \
    prop_feImage, \
    prop_feMerge, \
    prop_feMergeNode, \
    prop_feMorphology, \
    prop_feOffset, \
    prop_fePointLight, \
    prop_feSpecularLighting, \
    prop_feSpotLight
#define LAST_CSS_6_PROP ec_feSpotLight

#define CSS_PROPERTIES_7 \
    prop_feTile, \
    prop_feTurbulence, \
    prop_feUnsharpMask, \
    prop_field_sizing, \
    prop_fill, \
    prop_fill_break, \
    prop_fill_colour, \
    prop_fill_image, \
    prop_fill_opacity, \
    prop_fill_origin, \
    prop_fill_params, \
    prop_fill_position, \
    prop_fill_repeat, \
    prop_fill_rule, \
    prop_fill_size, \
    prop_fillrule, \
    prop_filter, \
    prop_filter_margin, \
    prop_filter_margin_bottom, \
    prop_filter_margin_left, \
    prop_filter_margin_right, \
    prop_filter_margin_top, \
    prop_fit, \
    prop_fit_position, \
    prop_flex, \
    prop_flex_align, \
    prop_flex_basis, \
    prop_flex_direction, \
    prop_flex_flow, \
    prop_flex_grow, \
    prop_flex_item_align, \
    prop_flex_line_pack, \
    prop_flex_order, \
    prop_flex_pack, \
    prop_flex_shrink, \
    prop_flex_wrap, \
    prop_float, \
    prop_float_defer, \
    prop_float_displace, \
    prop_float_displace_alternative_2, \
    prop_float_displace_alternative_3, \
    prop_float_offset, \
    prop_float_reference, \
    prop_flood_colour, \
    prop_flood_opacity, \
    prop_flow, \
    prop_flow_from, \
    prop_flow_into, \
    prop_flow_tolerance, \
    prop_font, \
    prop_font_display, \
    prop_font_family, \
    prop_font_feature_settings, \
    prop_font_kerning, \
    prop_font_language_override, \
    prop_font_max_size, \
    prop_font_min_size, \
    prop_font_named_instance, \
    prop_font_optical_sizing, \
    prop_font_palette, \
    prop_font_presentation, \
    prop_font_size, \
    prop_font_size_adjust, \
    prop_font_smooth, \
    prop_font_stretch, \
    prop_font_style, \
    prop_font_synthesis, \
    prop_font_synthesis_position, \
    prop_font_synthesis_small_caps, \
    prop_font_synthesis_style, \
    prop_font_synthesis_weight, \
    prop_font_variant, \
    prop_font_variant_alternatives, \
    prop_font_variant_caps, \
    prop_font_variant_east_asian, \
    prop_font_variant_emoji, \
    prop_font_variant_ligatures, \
    prop_font_variant_numeric, \
    prop_font_variant_position, \
    prop_font_variation_settings, \
    prop_font_weight, \
    prop_font_width, \
    prop_footnote_display, \
    prop_footnote_policy, \
    prop_forced_colour_adjust, \
    prop_gap, \
    prop_glyph_orientation_horizontal, \
    prop_glyph_orientation_vertical, \
    prop_grid, \
    prop_grid_after, \
    prop_grid_area, \
    prop_grid_auto_columns, \
    prop_grid_auto_flow, \
    prop_grid_auto_position, \
    prop_grid_auto_rows, \
    prop_grid_before, \
    prop_grid_cell, \
    prop_grid_cell_stacking, \
    prop_grid_column, \
    prop_grid_column_align
#define LAST_CSS_7_PROP ec_grid_column_align

#define CSS_PROPERTIES_8 \
    prop_grid_column_end, \
    prop_grid_column_gap, \
    prop_grid_column_position, \
    prop_grid_column_sizing, \
    prop_grid_column_span, \
    prop_grid_column_start, \
    prop_grid_columns, \
    prop_grid_definition_columns, \
    prop_grid_definition_rows, \
    prop_grid_end, \
    prop_grid_flow, \
    prop_grid_gap, \
    prop_grid_position, \
    prop_grid_row, \
    prop_grid_row_align, \
    prop_grid_row_end, \
    prop_grid_row_gap, \
    prop_grid_row_position, \
    prop_grid_row_sizing, \
    prop_grid_row_span, \
    prop_grid_row_start, \
    prop_grid_rows, \
    prop_grid_span, \
    prop_grid_start, \
    prop_grid_template, \
    prop_grid_template_areas, \
    prop_grid_template_columns, \
    prop_grid_template_rows, \
    prop_hanging_punctuation, \
    prop_hash, \
    prop_height, \
    prop_hostname, \
    prop_hyphenate, \
    prop_hyphenate_after, \
    prop_hyphenate_before, \
    prop_hyphenate_character, \
    prop_hyphenate_dictionary, \
    prop_hyphenate_limit_after, \
    prop_hyphenate_limit_before, \
    prop_hyphenate_limit_chars, \
    prop_hyphenate_limit_last, \
    prop_hyphenate_limit_lines, \
    prop_hyphenate_limit_zone, \
    prop_hyphenate_lines, \
    prop_hyphenate_resource, \
    prop_hyphens, \
    prop_icc_profile, \
    prop_icon, \
    prop_if, \
    prop_image_animation, \
    prop_image_orientation, \
    prop_image_rendering, \
    prop_image_resolution, \
    prop_ime_mode, \
    prop_indent_edge_reset, \
    prop_inherit, \
    prop_initial, \
    prop_initial_letter, \
    prop_initial_letter_align, \
    prop_initial_letter_wrap, \
    prop_initial_letters, \
    prop_initial_letters_align, \
    prop_initial_letters_wrap, \
    prop_inline_size, \
    prop_inline_sizing, \
    prop_input_security, \
    prop_inset, \
    prop_inset_block, \
    prop_inset_block_end, \
    prop_inset_block_start, \
    prop_inset_inline, \
    prop_inset_inline_end, \
    prop_inset_inline_start, \
    prop_interactive_widget, \
    prop_interactivity, \
    prop_interest_delay, \
    prop_interest_delay_end, \
    prop_interest_delay_start, \
    prop_interpolate_size, \
    prop_isolation, \
    prop_item_cross, \
    prop_item_direction, \
    prop_item_flow, \
    prop_item_pack, \
    prop_item_track, \
    prop_item_wrap, \
    prop_justify_content, \
    prop_justify_items, \
    prop_justify_self, \
    prop_kerning, \
    prop_kerning_mode, \
    prop_kerning_pair_threshold, \
    prop_key_equivalent, \
    prop_khtml_align_content, \
    prop_khtml_align_items, \
    prop_khtml_align_self, \
    prop_khtml_alt
#define LAST_CSS_8_PROP ec_khtml_alt

#define CSS_PROPERTIES_9 \
    prop_khtml_animation, \
    prop_khtml_animation_delay, \
    prop_khtml_animation_direction, \
    prop_khtml_animation_duration, \
    prop_khtml_animation_fill_mode, \
    prop_khtml_animation_iteration_count, \
    prop_khtml_animation_name, \
    prop_khtml_animation_play_state, \
    prop_khtml_animation_timing_function, \
    prop_khtml_animation_trigger, \
    prop_khtml_app_region, \
    prop_khtml_appearance, \
    prop_khtml_aspect_ratio, \
    prop_khtml_backdrop_filter, \
    prop_khtml_backface_visibility, \
    prop_khtml_background_clip, \
    prop_khtml_background_composite, \
    prop_khtml_background_origin, \
    prop_khtml_background_size, \
    prop_khtml_border_after, \
    prop_khtml_border_after_colour, \
    prop_khtml_border_after_style, \
    prop_khtml_border_after_width, \
    prop_khtml_border_before, \
    prop_khtml_border_before_colour, \
    prop_khtml_border_before_style, \
    prop_khtml_border_before_width, \
    prop_khtml_border_bottom_left_radius, \
    prop_khtml_border_bottom_right_radius, \
    prop_khtml_border_end, \
    prop_khtml_border_end_colour, \
    prop_khtml_border_end_style, \
    prop_khtml_border_end_width, \
    prop_khtml_border_fit, \
    prop_khtml_border_horizontal_spacing, \
    prop_khtml_border_image, \
    prop_khtml_border_radius, \
    prop_khtml_border_radius_bottomleft, \
    prop_khtml_border_radius_bottomright, \
    prop_khtml_border_radius_topleft, \
    prop_khtml_border_radius_topright, \
    prop_khtml_border_start, \
    prop_khtml_border_start_colour, \
    prop_khtml_border_start_style, \
    prop_khtml_border_start_width, \
    prop_khtml_border_top_left_radius, \
    prop_khtml_border_top_right_radius, \
    prop_khtml_border_vertical_spacing, \
    prop_khtml_box_align, \
    prop_khtml_box_decoration_break, \
    prop_khtml_box_direction, \
    prop_khtml_box_flex, \
    prop_khtml_box_flex_group, \
    prop_khtml_box_lines, \
    prop_khtml_box_ordinal_group, \
    prop_khtml_box_orient, \
    prop_khtml_box_pack, \
    prop_khtml_box_reflect, \
    prop_khtml_box_shadow, \
    prop_khtml_box_sizing, \
    prop_khtml_clip_path, \
    prop_khtml_colour_correction, \
    prop_khtml_column_axis, \
    prop_khtml_column_break_after, \
    prop_khtml_column_break_before, \
    prop_khtml_column_break_inside, \
    prop_khtml_column_count, \
    prop_khtml_column_fill, \
    prop_khtml_column_gap, \
    prop_khtml_column_progression, \
    prop_khtml_column_rule, \
    prop_khtml_column_rule_colour, \
    prop_khtml_column_rule_style, \
    prop_khtml_column_rule_width, \
    prop_khtml_column_span, \
    prop_khtml_column_width, \
    prop_khtml_columns, \
    prop_khtml_cursor_visibility, \
    prop_khtml_dashboard_region, \
    prop_khtml_device_pixel_ratio, \
    prop_khtml_filter, \
    prop_khtml_flex, \
    prop_khtml_flex_basis, \
    prop_khtml_flex_direction, \
    prop_khtml_flex_flow, \
    prop_khtml_flex_grow, \
    prop_khtml_flex_shrink, \
    prop_khtml_flex_wrap, \
    prop_khtml_flow_from, \
    prop_khtml_flow_into, \
    prop_khtml_font_feature_settings, \
    prop_khtml_font_kerning, \
    prop_khtml_font_size_delta, \
    prop_khtml_font_smoothing, \
    prop_khtml_font_variant_ligatures, \
    prop_khtml_grid, \
    prop_khtml_grid_area, \
    prop_khtml_grid_auto_columns, \
    prop_khtml_grid_auto_flow, \
    prop_khtml_grid_auto_rows
#define LAST_CSS_9_PROP ec_khtml_grid_auto_rows

#define CSS_PROPERTIES_10 \
    prop_khtml_grid_column, \
    prop_khtml_grid_column_end, \
    prop_khtml_grid_column_gap, \
    prop_khtml_grid_column_start, \
    prop_khtml_grid_columns, \
    prop_khtml_grid_gap, \
    prop_khtml_grid_row, \
    prop_khtml_grid_row_end, \
    prop_khtml_grid_row_gap, \
    prop_khtml_grid_row_start, \
    prop_khtml_grid_rows, \
    prop_khtml_grid_template, \
    prop_khtml_grid_template_areas, \
    prop_khtml_grid_template_columns, \
    prop_khtml_grid_template_rows, \
    prop_khtml_highlight, \
    prop_khtml_hyphenate_character, \
    prop_khtml_hyphenate_charset, \
    prop_khtml_hyphenate_limit_after, \
    prop_khtml_hyphenate_limit_before, \
    prop_khtml_hyphenate_limit_lines, \
    prop_khtml_hyphens, \
    prop_khtml_image_set, \
    prop_khtml_initial_letter, \
    prop_khtml_justify_content, \
    prop_khtml_justify_items, \
    prop_khtml_justify_self, \
    prop_khtml_line_align, \
    prop_khtml_line_box_contain, \
    prop_khtml_line_break, \
    prop_khtml_line_clamp, \
    prop_khtml_line_grid, \
    prop_khtml_line_snap, \
    prop_khtml_locale, \
    prop_khtml_logical_height, \
    prop_khtml_logical_width, \
    prop_khtml_margin_after, \
    prop_khtml_margin_after_collapse, \
    prop_khtml_margin_before, \
    prop_khtml_margin_before_collapse, \
    prop_khtml_margin_bottom_collapse, \
    prop_khtml_margin_collapse, \
    prop_khtml_margin_end, \
    prop_khtml_margin_start, \
    prop_khtml_margin_top_collapse, \
    prop_khtml_marquee, \
    prop_khtml_marquee_direction, \
    prop_khtml_marquee_increment, \
    prop_khtml_marquee_repetition, \
    prop_khtml_marquee_speed, \
    prop_khtml_marquee_style, \
    prop_khtml_mask, \
    prop_khtml_mask_attachment, \
    prop_khtml_mask_border_outset, \
    prop_khtml_mask_border_repeat, \
    prop_khtml_mask_border_source, \
    prop_khtml_mask_box_image, \
    prop_khtml_mask_box_image_outset, \
    prop_khtml_mask_box_image_repeat, \
    prop_khtml_mask_box_image_slice, \
    prop_khtml_mask_box_image_source, \
    prop_khtml_mask_box_image_width, \
    prop_khtml_mask_clip, \
    prop_khtml_mask_composite, \
    prop_khtml_mask_image, \
    prop_khtml_mask_origin, \
    prop_khtml_mask_position, \
    prop_khtml_mask_position_x, \
    prop_khtml_mask_position_y, \
    prop_khtml_mask_repeat, \
    prop_khtml_mask_repeat_x, \
    prop_khtml_mask_repeat_y, \
    prop_khtml_mask_size, \
    prop_khtml_mask_source_type, \
    prop_khtml_match_nearest_mail_blockquote_colour, \
    prop_khtml_max_logical_height, \
    prop_khtml_max_logical_width, \
    prop_khtml_media_text_track_container, \
    prop_khtml_min_logical_height, \
    prop_khtml_min_logical_width, \
    prop_khtml_nbsp_mode, \
    prop_khtml_opacity, \
    prop_khtml_order, \
    prop_khtml_overflow_scrolling, \
    prop_khtml_padding_after, \
    prop_khtml_padding_before, \
    prop_khtml_padding_end, \
    prop_khtml_padding_start, \
    prop_khtml_perspective, \
    prop_khtml_perspective_origin, \
    prop_khtml_perspective_origin_x, \
    prop_khtml_perspective_origin_y, \
    prop_khtml_print_colour_adjust, \
    prop_khtml_region_break_after, \
    prop_khtml_region_break_before, \
    prop_khtml_region_break_inside, \
    prop_khtml_region_fragment, \
    prop_khtml_rtl_ordering, \
    prop_khtml_ruby_position, \
    prop_khtml_scroll_snap_type
#define LAST_CSS_10_PROP ec_khtml_scroll_snap_type

#define CSS_PROPERTIES_11 \
    prop_khtml_shape_image_threshold, \
    prop_khtml_shape_inside, \
    prop_khtml_shape_margin, \
    prop_khtml_shape_outside, \
    prop_khtml_svg_shadow, \
    prop_khtml_tap_highlight_colour, \
    prop_khtml_text_colour_decoration, \
    prop_khtml_text_combine, \
    prop_khtml_text_decoration_line, \
    prop_khtml_text_decoration_skip, \
    prop_khtml_text_decoration_style, \
    prop_khtml_text_decorations_in_effect, \
    prop_khtml_text_emphasis, \
    prop_khtml_text_emphasis_colour, \
    prop_khtml_text_emphasis_position, \
    prop_khtml_text_emphasis_style, \
    prop_khtml_text_fill_colour, \
    prop_khtml_text_justify, \
    prop_khtml_text_orientation, \
    prop_khtml_text_security, \
    prop_khtml_text_size_adjust, \
    prop_khtml_text_stroke, \
    prop_khtml_text_stroke_colour, \
    prop_khtml_text_stroke_width, \
    prop_khtml_text_underline_position, \
    prop_khtml_text_zoom, \
    prop_khtml_touch_callout, \
    prop_khtml_transform, \
    prop_khtml_transform_2d, \
    prop_khtml_transform_3d, \
    prop_khtml_transform_origin, \
    prop_khtml_transform_origin_x, \
    prop_khtml_transform_origin_y, \
    prop_khtml_transform_origin_z, \
    prop_khtml_transform_style, \
    prop_khtml_transition, \
    prop_khtml_transition_delay, \
    prop_khtml_transition_duration, \
    prop_khtml_transition_property, \
    prop_khtml_transition_timing_function, \
    prop_khtml_user_drag, \
    prop_khtml_user_modify, \
    prop_khtml_user_select, \
    prop_leading_trim, \
    prop_leading_trim_over, \
    prop_leading_trim_under, \
    prop_left, \
    prop_letter_spacing, \
    prop_lighting_colour, \
    prop_line_break, \
    prop_line_clamp, \
    prop_line_gap_override, \
    prop_line_grid, \
    prop_line_grid_mode, \
    prop_line_grid_progression, \
    prop_line_height, \
    prop_line_height_step, \
    prop_line_increment, \
    prop_line_padding, \
    prop_line_sizing, \
    prop_line_slack, \
    prop_line_snap, \
    prop_linefeed_treatment, \
    prop_link_parameters, \
    prop_list_style, \
    prop_list_style_image, \
    prop_list_style_position, \
    prop_list_style_type, \
    prop_margin, \
    prop_margin_block, \
    prop_margin_block_end, \
    prop_margin_block_start, \
    prop_margin_bottom, \
    prop_margin_break, \
    prop_margin_inline, \
    prop_margin_inline_end, \
    prop_margin_inline_start, \
    prop_margin_left, \
    prop_margin_right, \
    prop_margin_top, \
    prop_margin_trim, \
    prop_mark, \
    prop_mark_after, \
    prop_mark_before, \
    prop_marker, \
    prop_marker_end, \
    prop_marker_knockout_left, \
    prop_marker_knockout_right, \
    prop_marker_mid, \
    prop_marker_offset, \
    prop_marker_pattern, \
    prop_marker_segment, \
    prop_marker_side, \
    prop_marker_start, \
    prop_marks, \
    prop_marquee, \
    prop_marquee_direction, \
    prop_marquee_loop, \
    prop_marquee_play_count, \
    prop_marquee_repetition
#define LAST_CSS_11_PROP ec_marquee_repetition

#define CSS_PROPERTIES_12 \
    prop_marquee_speed, \
    prop_marquee_style, \
    prop_mask, \
    prop_mask_border, \
    prop_mask_border_mode, \
    prop_mask_border_outset, \
    prop_mask_border_repeat, \
    prop_mask_border_slice, \
    prop_mask_border_source, \
    prop_mask_border_width, \
    prop_mask_box, \
    prop_mask_box_image, \
    prop_mask_box_image_outset, \
    prop_mask_box_image_repeat, \
    prop_mask_box_image_slice, \
    prop_mask_box_image_source, \
    prop_mask_box_image_width, \
    prop_mask_box_outset, \
    prop_mask_box_repeat, \
    prop_mask_box_slice, \
    prop_mask_box_source, \
    prop_mask_box_width, \
    prop_mask_clip, \
    prop_mask_composite, \
    prop_mask_image, \
    prop_mask_mode, \
    prop_mask_origin, \
    prop_mask_position, \
    prop_mask_repeat, \
    prop_mask_size, \
    prop_mask_source_type, \
    prop_mask_type, \
    prop_math_depth, \
    prop_math_shift, \
    prop_math_style, \
    prop_mathline, \
    prop_max_block_size, \
    prop_max_font_size, \
    prop_max_height, \
    prop_max_inline_size, \
    prop_max_lines, \
    prop_max_width, \
    prop_max_zoom, \
    prop_media, \
    prop_min_block_size, \
    prop_min_font_size, \
    prop_min_height, \
    prop_min_inline_size, \
    prop_min_intrinsic_sizing, \
    prop_min_width, \
    prop_min_zoom, \
    prop_mix_blend_mode, \
    prop_motion, \
    prop_motion_offset, \
    prop_motion_path, \
    prop_motion_rotation, \
    prop_move_to, \
    prop_moz_animation, \
    prop_moz_animation_delay, \
    prop_moz_animation_direction, \
    prop_moz_animation_duration, \
    prop_moz_animation_fill_mode, \
    prop_moz_animation_iteration_count, \
    prop_moz_animation_name, \
    prop_moz_animation_play_state, \
    prop_moz_animation_timing_function, \
    prop_moz_appearance, \
    prop_moz_backface_visibility, \
    prop_moz_background_clip, \
    prop_moz_background_inline_policy, \
    prop_moz_background_origin, \
    prop_moz_background_size, \
    prop_moz_binding, \
    prop_moz_border_bottom_colours, \
    prop_moz_border_end, \
    prop_moz_border_end_colour, \
    prop_moz_border_end_style, \
    prop_moz_border_end_width, \
    prop_moz_border_image, \
    prop_moz_border_left_colours, \
    prop_moz_border_radius, \
    prop_moz_border_radius_bottomleft, \
    prop_moz_border_radius_bottomright, \
    prop_moz_border_radius_topleft, \
    prop_moz_border_radius_topright, \
    prop_moz_border_right_colours, \
    prop_moz_border_start, \
    prop_moz_border_start_colour, \
    prop_moz_border_start_style, \
    prop_moz_border_start_width, \
    prop_moz_border_top_colours, \
    prop_moz_box_align, \
    prop_moz_box_direction, \
    prop_moz_box_flex, \
    prop_moz_box_ordinal_group, \
    prop_moz_box_orient, \
    prop_moz_box_pack
#define LAST_CSS_12_PROP ec_moz_box_pack

#define CSS_PROPERTIES_13 \
    prop_moz_box_shadow, \
    prop_moz_box_sizing, \
    prop_moz_column_count, \
    prop_moz_column_fill, \
    prop_moz_column_gap, \
    prop_moz_column_rule, \
    prop_moz_column_rule_colour, \
    prop_moz_column_rule_style, \
    prop_moz_column_rule_width, \
    prop_moz_column_width, \
    prop_moz_context_properties, \
    prop_moz_float_edge, \
    prop_moz_font_feature_settings, \
    prop_moz_font_language_override, \
    prop_moz_force_broken_image_icon, \
    prop_moz_hyphens, \
    prop_moz_image_region, \
    prop_moz_margin_end, \
    prop_moz_margin_start, \
    prop_moz_opacity, \
    prop_moz_orient, \
    prop_moz_osx_font_smoothing, \
    prop_moz_outline, \
    prop_moz_outline_colour, \
    prop_moz_outline_offset, \
    prop_moz_outline_radius, \
    prop_moz_outline_radius_bottomleft, \
    prop_moz_outline_radius_bottomright, \
    prop_moz_outline_radius_topleft, \
    prop_moz_outline_radius_topright, \
    prop_moz_outline_style, \
    prop_moz_outline_width, \
    prop_moz_padding_end, \
    prop_moz_padding_start, \
    prop_moz_perspective, \
    prop_moz_perspective_origin, \
    prop_moz_stack_sizing, \
    prop_moz_tab_size, \
    prop_moz_text_align_last, \
    prop_moz_text_blink, \
    prop_moz_text_decoration_colour, \
    prop_moz_text_decoration_line, \
    prop_moz_text_decoration_style, \
    prop_moz_text_size_adjust, \
    prop_moz_transform, \
    prop_moz_transform_origin, \
    prop_moz_transform_style, \
    prop_moz_transition, \
    prop_moz_transition_delay, \
    prop_moz_transition_duration, \
    prop_moz_transition_property, \
    prop_moz_transition_timing_function, \
    prop_moz_user_focus, \
    prop_moz_user_input, \
    prop_moz_user_modify, \
    prop_moz_user_select, \
    prop_moz_window_dragging, \
    prop_moz_window_shadow, \
    prop_ms_animation, \
    prop_ms_animation_delay, \
    prop_ms_animation_direction, \
    prop_ms_animation_duration, \
    prop_ms_animation_fill_mode, \
    prop_ms_animation_iteration_count, \
    prop_ms_animation_name, \
    prop_ms_animation_play_state, \
    prop_ms_animation_timing_function, \
    prop_ms_block_progression, \
    prop_ms_content_zoom_chaining, \
    prop_ms_content_zoom_limit, \
    prop_ms_content_zoom_limit_max, \
    prop_ms_content_zoom_limit_min, \
    prop_ms_content_zoom_snap, \
    prop_ms_content_zoom_snap_points, \
    prop_ms_content_zoom_snap_type, \
    prop_ms_content_zooming, \
    prop_ms_flex_align, \
    prop_ms_flex_item_align, \
    prop_ms_flex_line_pack, \
    prop_ms_flex_negative, \
    prop_ms_flex_order, \
    prop_ms_flex_pack, \
    prop_ms_flex_positive, \
    prop_ms_flex_preferred_size, \
    prop_ms_font_feature_settings, \
    prop_ms_grid_columns, \
    prop_ms_grid_rows, \
    prop_ms_high_contrast_adjust, \
    prop_ms_hyphenate_limit_chars, \
    prop_ms_hyphenate_limit_lines, \
    prop_ms_hyphenate_limit_zone, \
    prop_ms_ime_align, \
    prop_ms_interpolation_mode, \
    prop_ms_scroll_chaining, \
    prop_ms_scroll_limit, \
    prop_ms_scroll_limit_x_max, \
    prop_ms_scroll_limit_x_min, \
    prop_ms_scroll_limit_y_max, \
    prop_ms_scroll_limit_y_min, \
    prop_ms_scroll_rails
#define LAST_CSS_13_PROP ec_ms_scroll_rails

#define CSS_PROPERTIES_14 \
    prop_ms_scroll_snap_points_x, \
    prop_ms_scroll_snap_points_y, \
    prop_ms_scroll_snap_type, \
    prop_ms_scroll_snap_x, \
    prop_ms_scroll_snap_y, \
    prop_ms_scroll_translation, \
    prop_ms_text_combine_horizontal, \
    prop_ms_touch_action, \
    prop_ms_touch_select, \
    prop_ms_transition, \
    prop_ms_transition_delay, \
    prop_ms_transition_duration, \
    prop_ms_transition_property, \
    prop_ms_transition_timing_function, \
    prop_ms_wrap_margin, \
    prop_mso_ansi_font_size, \
    prop_mso_ansi_font_style, \
    prop_mso_ansi_font_weight, \
    prop_mso_ansi_language, \
    prop_mso_arabic_font_family, \
    prop_mso_armenian_font_family, \
    prop_mso_ascii_font_family, \
    prop_mso_ascii_theme_font, \
    prop_mso_background_source, \
    prop_mso_bengali_font_family, \
    prop_mso_bidi_font_family, \
    prop_mso_bidi_font_size, \
    prop_mso_bidi_font_style, \
    prop_mso_bidi_font_weight, \
    prop_mso_bidi_language, \
    prop_mso_bidi_theme_font, \
    prop_mso_bookmark, \
    prop_mso_bopomofo_font_family, \
    prop_mso_border_alt, \
    prop_mso_border_bottom_alt, \
    prop_mso_border_colour_alt, \
    prop_mso_border_insideh, \
    prop_mso_border_insidev, \
    prop_mso_border_left_alt, \
    prop_mso_border_right_alt, \
    prop_mso_border_shadow, \
    prop_mso_border_style_alt, \
    prop_mso_border_top_alt, \
    prop_mso_border_width_alt, \
    prop_mso_break_type, \
    prop_mso_cell_special, \
    prop_mso_cellspacing, \
    prop_mso_char_indent_count, \
    prop_mso_char_indent_size, \
    prop_mso_char_tracking, \
    prop_mso_char_type, \
    prop_mso_char_wrap, \
    prop_mso_colour_alt, \
    prop_mso_colour_index, \
    prop_mso_column_margin, \
    prop_mso_currency_font_family, \
    prop_mso_cyrillic_font_family, \
    prop_mso_data_placement, \
    prop_mso_default_font_family, \
    prop_mso_default_props, \
    prop_mso_devanagari_font_family, \
    prop_mso_displayed_decimal_separator, \
    prop_mso_displayed_thousand_separator, \
    prop_mso_element, \
    prop_mso_element_anchor_horizontal, \
    prop_mso_element_anchor_vertical, \
    prop_mso_element_frame_height, \
    prop_mso_element_frame_hspace, \
    prop_mso_element_frame_width, \
    prop_mso_element_left, \
    prop_mso_element_top, \
    prop_mso_element_wrap, \
    prop_mso_endnote_continuation_separator, \
    prop_mso_endnote_numbering_style, \
    prop_mso_endnote_separator, \
    prop_mso_eudc_font_family, \
    prop_mso_even_footer, \
    prop_mso_fareast_font_family, \
    prop_mso_fareast_language, \
    prop_mso_fareast_theme_font, \
    prop_mso_field_code, \
    prop_mso_font_alt, \
    prop_mso_font_charset, \
    prop_mso_font_format, \
    prop_mso_font_kerning, \
    prop_mso_font_pitch, \
    prop_mso_font_signature, \
    prop_mso_font_width, \
    prop_mso_footer, \
    prop_mso_footer_margin, \
    prop_mso_footnote_continuation_separator, \
    prop_mso_footnote_id, \
    prop_mso_footnote_separator, \
    prop_mso_generic_font_family, \
    prop_mso_georgian_font_family, \
    prop_mso_gram_e, \
    prop_mso_greek_font_family, \
    prop_mso_gurmukhi_font_family, \
    prop_mso_halfwidthkana_font_family, \
    prop_mso_han_font_family
#define LAST_CSS_14_PROP ec_mso_han_font_family

#define CSS_PROPERTIES_15 \
    prop_mso_hangul_font_family, \
    prop_mso_hansi_font_family, \
    prop_mso_hansi_theme_font, \
    prop_mso_header, \
    prop_mso_header_margin, \
    prop_mso_hebrew_font_family, \
    prop_mso_height_rule, \
    prop_mso_height_source, \
    prop_mso_hide, \
    prop_mso_highlight, \
    prop_mso_hyphenate, \
    prop_mso_ignore, \
    prop_mso_kana_font_family, \
    prop_mso_kannada_font_family, \
    prop_mso_kinsoku_overflow, \
    prop_mso_lao_font_family, \
    prop_mso_latin_font_family, \
    prop_mso_latinext_font_family, \
    prop_mso_layout_grid_align, \
    prop_mso_level_font_family, \
    prop_mso_level_indent, \
    prop_mso_level_legacy, \
    prop_mso_level_legacy_indent, \
    prop_mso_level_legacy_space, \
    prop_mso_level_number_format, \
    prop_mso_level_number_position, \
    prop_mso_level_size, \
    prop_mso_level_start_at, \
    prop_mso_level_style_link, \
    prop_mso_level_tab_stop, \
    prop_mso_level_text, \
    prop_mso_line_height_alt, \
    prop_mso_line_height_rule, \
    prop_mso_line_spacing, \
    prop_mso_linked_frame, \
    prop_mso_list, \
    prop_mso_list_id, \
    prop_mso_list_template_ids, \
    prop_mso_list_type, \
    prop_mso_malayalam_font_family, \
    prop_mso_margin_bottom_alt, \
    prop_mso_margin_left_alt, \
    prop_mso_margin_top_alt, \
    prop_mso_no_proof, \
    prop_mso_number_format, \
    prop_mso_oriya_font_family, \
    prop_mso_outline_level, \
    prop_mso_padding_alt, \
    prop_mso_page_border_surround_footer, \
    prop_mso_page_border_surround_header, \
    prop_mso_page_orientation, \
    prop_mso_pagination, \
    prop_mso_paper_source, \
    prop_mso_para_margin, \
    prop_mso_para_margin_bottom, \
    prop_mso_para_margin_left, \
    prop_mso_para_margin_right, \
    prop_mso_para_margin_top, \
    prop_mso_pattern, \
    prop_mso_position_horizontal, \
    prop_mso_position_horizontal_relative, \
    prop_mso_position_vertical, \
    prop_mso_position_vertical_relative, \
    prop_mso_protection, \
    prop_mso_rotate, \
    prop_mso_row_margin_left, \
    prop_mso_row_margin_right, \
    prop_mso_shading, \
    prop_mso_spacerun, \
    prop_mso_special_character, \
    prop_mso_special_format, \
    prop_mso_spl_e, \
    prop_mso_style_id, \
    prop_mso_style_link, \
    prop_mso_style_locked, \
    prop_mso_style_name, \
    prop_mso_style_next, \
    prop_mso_style_noshow, \
    prop_mso_style_parent, \
    prop_mso_style_priority, \
    prop_mso_style_qformat, \
    prop_mso_style_type, \
    prop_mso_style_unhide, \
    prop_mso_style_update, \
    prop_mso_symbol_font_family, \
    prop_mso_syriac_font_family, \
    prop_mso_tab_count, \
    prop_mso_table_anchor_horizontal, \
    prop_mso_table_anchor_vertical, \
    prop_mso_table_layout_alt, \
    prop_mso_table_left, \
    prop_mso_table_lspace, \
    prop_mso_table_overlap, \
    prop_mso_table_rspace, \
    prop_mso_table_top, \
    prop_mso_tamil_font_family, \
    prop_mso_telugu_font_family, \
    prop_mso_text_animation, \
    prop_mso_text_raise, \
    prop_mso_thaana_font_family
#define LAST_CSS_15_PROP ec_mso_thaana_font_family

#define CSS_PROPERTIES_16 \
    prop_mso_thai_font_family, \
    prop_mso_themecolour, \
    prop_mso_themeshade, \
    prop_mso_title_page, \
    prop_mso_tstyle_colband_size, \
    prop_mso_tstyle_rowband_size, \
    prop_mso_width_alt, \
    prop_mso_width_source, \
    prop_mso_wrap_distance_bottom, \
    prop_mso_wrap_distance_left, \
    prop_mso_wrap_distance_right, \
    prop_mso_wrap_distance_top, \
    prop_mso_wrap_edited, \
    prop_mso_yfti_firstrow, \
    prop_mso_yfti_irow, \
    prop_mso_yfti_lastrow, \
    prop_mso_yfti_tbllook, \
    prop_name, \
    prop_nav_down, \
    prop_nav_index, \
    prop_nav_left, \
    prop_nav_right, \
    prop_nav_up, \
    prop_navigation, \
    prop_negative, \
    prop_not, \
    prop_o_animation, \
    prop_o_border_image, \
    prop_o_box_shadow, \
    prop_o_device_pixel_ratio, \
    prop_o_focus_opacity, \
    prop_o_link, \
    prop_o_link_source, \
    prop_o_mini_fold, \
    prop_o_object_fit, \
    prop_o_object_position, \
    prop_o_tab_size, \
    prop_o_table_baseline, \
    prop_o_text_overflow, \
    prop_o_transform, \
    prop_o_transform_origin, \
    prop_o_transition, \
    prop_o_transition_delay, \
    prop_o_transition_duration, \
    prop_o_transition_property, \
    prop_o_transition_timing_function, \
    prop_object_fit, \
    prop_object_position, \
    prop_object_view_box, \
    prop_offset, \
    prop_offset_after, \
    prop_offset_anchor, \
    prop_offset_before, \
    prop_offset_distance, \
    prop_offset_end, \
    prop_offset_path, \
    prop_offset_position, \
    prop_offset_rotate, \
    prop_offset_start, \
    prop_opacity, \
    prop_or, \
    prop_order, \
    prop_orientation, \
    prop_orphans, \
    prop_outline, \
    prop_outline_colour, \
    prop_outline_offset, \
    prop_outline_style, \
    prop_outline_width, \
    prop_overflow, \
    prop_overflow_anchor, \
    prop_overflow_block, \
    prop_overflow_clip, \
    prop_overflow_clip_box, \
    prop_overflow_clip_box_block, \
    prop_overflow_clip_box_inline, \
    prop_overflow_clip_margin, \
    prop_overflow_clip_margin_block, \
    prop_overflow_clip_margin_block_end, \
    prop_overflow_clip_margin_block_start, \
    prop_overflow_clip_margin_bottom, \
    prop_overflow_clip_margin_inline, \
    prop_overflow_clip_margin_inline_end, \
    prop_overflow_clip_margin_inline_start, \
    prop_overflow_clip_margin_left, \
    prop_overflow_clip_margin_right, \
    prop_overflow_clip_margin_top, \
    prop_overflow_inline, \
    prop_overflow_style, \
    prop_overflow_wrap, \
    prop_overflow_x, \
    prop_overflow_y, \
    prop_overlay, \
    prop_override_colours, \
    prop_overscroll_behaviour, \
    prop_overscroll_behaviour_block, \
    prop_overscroll_behaviour_inline, \
    prop_overscroll_behaviour_x
#define LAST_CSS_16_PROP ec_overscroll_behaviour_x

#define CSS_PROPERTIES_17 \
    prop_overscroll_behaviour_y, \
    prop_pad, \
    prop_padding, \
    prop_padding_block, \
    prop_padding_block_end, \
    prop_padding_block_start, \
    prop_padding_bottom, \
    prop_padding_inline, \
    prop_padding_inline_end, \
    prop_padding_inline_start, \
    prop_padding_left, \
    prop_padding_right, \
    prop_padding_top, \
    prop_page_break_after, \
    prop_page_break_before, \
    prop_page_break_inside, \
    prop_page_orientation, \
    prop_page_policy, \
    prop_page_property, \
    prop_page_transition_tag, \
    prop_paint_order, \
    prop_panose_1, \
    prop_path_length, \
    prop_pathname, \
    prop_pattern, \
    prop_pause, \
    prop_pause_after, \
    prop_pause_before, \
    prop_perspective, \
    prop_perspective_origin, \
    prop_phonemes, \
    prop_pitch, \
    prop_pitch_range, \
    prop_place_content, \
    prop_place_items, \
    prop_place_self, \
    prop_play_during, \
    prop_pointer_events, \
    prop_pointer_timeline, \
    prop_pointer_timeline_axis, \
    prop_pointer_timeline_name, \
    prop_polar_anchor, \
    prop_polar_angle, \
    prop_polar_distance, \
    prop_polar_origin, \
    prop_port, \
    prop_position, \
    prop_position_anchor, \
    prop_position_area, \
    prop_position_fallback, \
    prop_position_fallback_bounds, \
    prop_position_try, \
    prop_position_try_fallbacks, \
    prop_position_try_order, \
    prop_position_visibility, \
    prop_prefix, \
    prop_presentation_level, \
    prop_print_colour_adjust, \
    prop_protocol, \
    prop_punctuation_trim, \
    prop_quotes, \
    prop_r, \
    prop_range, \
    prop_reading_flow, \
    prop_reading_order, \
    prop_region_fragment, \
    prop_region_overflow, \
    prop_rendering_intent, \
    prop_required_flow, \
    prop_resize, \
    prop_resizer, \
    prop_resolution, \
    prop_rest, \
    prop_rest_after, \
    prop_rest_before, \
    prop_result, \
    prop_richness, \
    prop_right, \
    prop_rotate, \
    prop_rotation, \
    prop_rotation_point, \
    prop_row_gap, \
    prop_row_rule, \
    prop_row_rule_break, \
    prop_row_rule_colour, \
    prop_row_rule_inset, \
    prop_row_rule_inset_cap, \
    prop_row_rule_inset_cap_end, \
    prop_row_rule_inset_cap_start, \
    prop_row_rule_inset_end, \
    prop_row_rule_inset_junction, \
    prop_row_rule_inset_junction_end, \
    prop_row_rule_inset_junction_start, \
    prop_row_rule_inset_start, \
    prop_row_rule_style, \
    prop_row_rule_visibility_items, \
    prop_row_rule_width, \
    prop_ruby_align, \
    prop_ruby_merge, \
    prop_ruby_overhang
#define LAST_CSS_17_PROP ec_ruby_overhang

#define CSS_PROPERTIES_18 \
    prop_ruby_position, \
    prop_rule, \
    prop_rule_break, \
    prop_rule_colour, \
    prop_rule_inset, \
    prop_rule_inset_cap, \
    prop_rule_inset_junction, \
    prop_rule_overlap, \
    prop_rule_style, \
    prop_rule_visibility_items, \
    prop_rule_width, \
    prop_running, \
    prop_rx, \
    prop_ry, \
    prop_scale, \
    prop_scope, \
    prop_scroll_behaviour, \
    prop_scroll_initial_target, \
    prop_scroll_margin, \
    prop_scroll_margin_block, \
    prop_scroll_margin_block_end, \
    prop_scroll_margin_block_start, \
    prop_scroll_margin_bottom, \
    prop_scroll_margin_inline, \
    prop_scroll_margin_inline_end, \
    prop_scroll_margin_inline_start, \
    prop_scroll_margin_left, \
    prop_scroll_margin_right, \
    prop_scroll_margin_top, \
    prop_scroll_marker_group, \
    prop_scroll_padding, \
    prop_scroll_padding_block, \
    prop_scroll_padding_block_end, \
    prop_scroll_padding_block_start, \
    prop_scroll_padding_bottom, \
    prop_scroll_padding_inline, \
    prop_scroll_padding_inline_end, \
    prop_scroll_padding_inline_start, \
    prop_scroll_padding_left, \
    prop_scroll_padding_right, \
    prop_scroll_padding_top, \
    prop_scroll_snap_align, \
    prop_scroll_snap_coordinate, \
    prop_scroll_snap_destination, \
    prop_scroll_snap_margin, \
    prop_scroll_snap_margin_block, \
    prop_scroll_snap_margin_block_end, \
    prop_scroll_snap_margin_block_start, \
    prop_scroll_snap_margin_bottom, \
    prop_scroll_snap_margin_inline, \
    prop_scroll_snap_margin_inline_end, \
    prop_scroll_snap_margin_inline_start, \
    prop_scroll_snap_margin_left, \
    prop_scroll_snap_margin_right, \
    prop_scroll_snap_margin_top, \
    prop_scroll_snap_padding, \
    prop_scroll_snap_padding_block, \
    prop_scroll_snap_padding_block_end, \
    prop_scroll_snap_padding_block_start, \
    prop_scroll_snap_padding_bottom, \
    prop_scroll_snap_padding_inline, \
    prop_scroll_snap_padding_inline_end, \
    prop_scroll_snap_padding_inline_start, \
    prop_scroll_snap_padding_left, \
    prop_scroll_snap_padding_right, \
    prop_scroll_snap_padding_top, \
    prop_scroll_snap_points_x, \
    prop_scroll_snap_points_y, \
    prop_scroll_snap_stop, \
    prop_scroll_snap_type, \
    prop_scroll_target_group, \
    prop_scroll_timeline, \
    prop_scroll_timeline_attachment, \
    prop_scroll_timeline_axis, \
    prop_scroll_timeline_name, \
    prop_scrollbar_colour, \
    prop_scrollbar_gutter, \
    prop_scrollbar_width, \
    prop_search, \
    prop_shape_image_threshold, \
    prop_shape_inside, \
    prop_shape_margin, \
    prop_shape_outside, \
    prop_shape_padding, \
    prop_shape_rendering, \
    prop_shape_subtract, \
    prop_size, \
    prop_size_adjust, \
    prop_slider_orientation, \
    prop_slope, \
    prop_solid_colour, \
    prop_solid_opacity, \
    prop_something_or_other, \
    prop_spatial_navigation_action, \
    prop_spatial_navigation_contain, \
    prop_spatial_navigation_function, \
    prop_speak, \
    prop_speak_as, \
    prop_speak_header, \
    prop_speak_numeral
#define LAST_CSS_18_PROP ec_speak_numeral

#define CSS_PROPERTIES_19 \
    prop_speak_punctuation, \
    prop_speakability, \
    prop_specificity, \
    prop_speech_rate, \
    prop_src, \
    prop_stemh, \
    prop_stemv, \
    prop_stop_colour, \
    prop_stop_opacity, \
    prop_stress, \
    prop_string_set, \
    prop_stroke, \
    prop_stroke_align, \
    prop_stroke_alignment, \
    prop_stroke_break, \
    prop_stroke_colour, \
    prop_stroke_dash_corner, \
    prop_stroke_dash_justify, \
    prop_stroke_dashadjust, \
    prop_stroke_dasharray, \
    prop_stroke_dashcorner, \
    prop_stroke_dashoffset, \
    prop_stroke_image, \
    prop_stroke_linecap, \
    prop_stroke_linejoin, \
    prop_stroke_miterlimit, \
    prop_stroke_opacity, \
    prop_stroke_origin, \
    prop_stroke_params, \
    prop_stroke_position, \
    prop_stroke_repeat, \
    prop_stroke_size, \
    prop_stroke_width, \
    prop_style, \
    prop_subscript_position_override, \
    prop_subscript_size_override, \
    prop_suffix, \
    prop_superscript_position_override, \
    prop_superscript_size_override, \
    prop_supports, \
    prop_symbols, \
    prop_system, \
    prop_tab_side, \
    prop_tab_size, \
    prop_table_layout, \
    prop_target, \
    prop_target_name, \
    prop_target_new, \
    prop_target_position, \
    prop_template_set, \
    prop_text_align, \
    prop_text_align_all, \
    prop_text_align_first, \
    prop_text_align_last, \
    prop_text_anchor, \
    prop_text_autospace, \
    prop_text_blink, \
    prop_text_block_indent, \
    prop_text_box, \
    prop_text_box_edge, \
    prop_text_box_trim, \
    prop_text_combine, \
    prop_text_combine_horizontal, \
    prop_text_combine_mode, \
    prop_text_combine_upright, \
    prop_text_decoration, \
    prop_text_decoration_colour, \
    prop_text_decoration_inset, \
    prop_text_decoration_line, \
    prop_text_decoration_skip, \
    prop_text_decoration_skip_box, \
    prop_text_decoration_skip_edges, \
    prop_text_decoration_skip_ink, \
    prop_text_decoration_skip_inset, \
    prop_text_decoration_skip_self, \
    prop_text_decoration_skip_spaces, \
    prop_text_decoration_style, \
    prop_text_decoration_thickness, \
    prop_text_decoration_width, \
    prop_text_definition, \
    prop_text_edge, \
    prop_text_emphasis, \
    prop_text_emphasis_colour, \
    prop_text_emphasis_position, \
    prop_text_emphasis_skip, \
    prop_text_emphasis_style, \
    prop_text_first_indent, \
    prop_text_fit, \
    prop_text_group_align, \
    prop_text_indent, \
    prop_text_justify, \
    prop_text_justify_trim, \
    prop_text_kashida_space, \
    prop_text_line_through, \
    prop_text_line_through_colour, \
    prop_text_line_through_mode, \
    prop_text_line_through_style, \
    prop_text_line_through_width, \
    prop_text_orientation, \
    prop_text_outline
#define LAST_CSS_19_PROP ec_text_outline

#define CSS_PROPERTIES_20 \
    prop_text_overflow, \
    prop_text_overflow_ellipsis, \
    prop_text_overflow_mode, \
    prop_text_overline, \
    prop_text_overline_colour, \
    prop_text_overline_mode, \
    prop_text_overline_style, \
    prop_text_overline_width, \
    prop_text_rendering, \
    prop_text_replace, \
    prop_text_resize, \
    prop_text_script, \
    prop_text_shadow, \
    prop_text_size_adjust, \
    prop_text_space_collapse, \
    prop_text_space_trim, \
    prop_text_spacing, \
    prop_text_spacing_trim, \
    prop_text_transform, \
    prop_text_trim, \
    prop_text_underline, \
    prop_text_underline_colour, \
    prop_text_underline_mode, \
    prop_text_underline_offset, \
    prop_text_underline_position, \
    prop_text_underline_style, \
    prop_text_underline_width, \
    prop_text_wrap, \
    prop_text_wrap_mode, \
    prop_text_wrap_style, \
    prop_timeline_scope, \
    prop_timeline_trigger, \
    prop_timeline_trigger_activation_range, \
    prop_timeline_trigger_activation_range_end, \
    prop_timeline_trigger_activation_range_start, \
    prop_timeline_trigger_active_range, \
    prop_timeline_trigger_active_range_end, \
    prop_timeline_trigger_active_range_start, \
    prop_timeline_trigger_name, \
    prop_timeline_trigger_source, \
    prop_top, \
    prop_topline, \
    prop_touch_action, \
    prop_transform, \
    prop_transform_box, \
    prop_transform_origin, \
    prop_transform_style, \
    prop_transition, \
    prop_transition_behaviour, \
    prop_transition_delay, \
    prop_transition_duration, \
    prop_transition_property, \
    prop_transition_timing_function, \
    prop_translate, \
    prop_trigger_scope, \
    prop_types, \
    prop_unicode_bidi, \
    prop_unicode_range, \
    prop_units_per_em, \
    prop_user_modify, \
    prop_user_select, \
    prop_user_zoom, \
    prop_value, \
    prop_var, \
    prop_vector_effect, \
    prop_vertical_align, \
    prop_vertical_position, \
    prop_view_timeline, \
    prop_view_timeline_attachment, \
    prop_view_timeline_axis, \
    prop_view_timeline_inset, \
    prop_view_timeline_name, \
    prop_view_transition_class, \
    prop_view_transition_group, \
    prop_view_transition_name, \
    prop_view_transition_scope, \
    prop_viewport_fill, \
    prop_viewport_fill_opacity, \
    prop_viewport_fit, \
    prop_visibility, \
    prop_voice_balance, \
    prop_voice_duration, \
    prop_voice_family, \
    prop_voice_pitch, \
    prop_voice_pitch_range, \
    prop_voice_range, \
    prop_voice_rate, \
    prop_voice_stress, \
    prop_voice_volume, \
    prop_volume, \
    prop_wap_accesskey, \
    prop_wap_input_format, \
    prop_wap_input_required, \
    prop_wap_marquee_dir, \
    prop_wap_marquee_loop, \
    prop_wap_marquee_speed
#define LAST_CSS_20_PROP ec_wap_marquee_speed

#define CSS_PROPERTIES_21 \
    prop_wap_marquee_style, \
    prop_webkit_align_content, \
    prop_webkit_align_items, \
    prop_webkit_align_self, \
    prop_webkit_alt, \
    prop_webkit_animation, \
    prop_webkit_animation_delay, \
    prop_webkit_animation_direction, \
    prop_webkit_animation_duration, \
    prop_webkit_animation_fill_mode, \
    prop_webkit_animation_iteration_count, \
    prop_webkit_animation_name, \
    prop_webkit_animation_play_state, \
    prop_webkit_animation_timing_function, \
    prop_webkit_animation_trigger, \
    prop_webkit_app_region, \
    prop_webkit_appearance, \
    prop_webkit_aspect_ratio, \
    prop_webkit_backdrop_filter, \
    prop_webkit_backface_visibility, \
    prop_webkit_background_clip, \
    prop_webkit_background_composite, \
    prop_webkit_background_origin, \
    prop_webkit_background_size, \
    prop_webkit_border_after, \
    prop_webkit_border_after_colour, \
    prop_webkit_border_after_style, \
    prop_webkit_border_after_width, \
    prop_webkit_border_before, \
    prop_webkit_border_before_colour, \
    prop_webkit_border_before_style, \
    prop_webkit_border_before_width, \
    prop_webkit_border_bottom_left_radius, \
    prop_webkit_border_bottom_right_radius, \
    prop_webkit_border_end, \
    prop_webkit_border_end_colour, \
    prop_webkit_border_end_style, \
    prop_webkit_border_end_width, \
    prop_webkit_border_fit, \
    prop_webkit_border_horizontal_spacing, \
    prop_webkit_border_image, \
    prop_webkit_border_radius, \
    prop_webkit_border_start, \
    prop_webkit_border_start_colour, \
    prop_webkit_border_start_style, \
    prop_webkit_border_start_width, \
    prop_webkit_border_top_left_radius, \
    prop_webkit_border_top_right_radius, \
    prop_webkit_border_vertical_spacing, \
    prop_webkit_box_align, \
    prop_webkit_box_decoration_break, \
    prop_webkit_box_direction, \
    prop_webkit_box_flex, \
    prop_webkit_box_flex_group, \
    prop_webkit_box_lines, \
    prop_webkit_box_ordinal_group, \
    prop_webkit_box_orient, \
    prop_webkit_box_pack, \
    prop_webkit_box_reflect, \
    prop_webkit_box_shadow, \
    prop_webkit_box_sizing, \
    prop_webkit_clip_path, \
    prop_webkit_colour_correction, \
    prop_webkit_column_axis, \
    prop_webkit_column_break_after, \
    prop_webkit_column_break_before, \
    prop_webkit_column_break_inside, \
    prop_webkit_column_count, \
    prop_webkit_column_fill, \
    prop_webkit_column_gap, \
    prop_webkit_column_progression, \
    prop_webkit_column_rule, \
    prop_webkit_column_rule_colour, \
    prop_webkit_column_rule_style, \
    prop_webkit_column_rule_width, \
    prop_webkit_column_span, \
    prop_webkit_column_width, \
    prop_webkit_columns, \
    prop_webkit_cursor_visibility, \
    prop_webkit_dashboard_region, \
    prop_webkit_device_pixel_ratio, \
    prop_webkit_filter, \
    prop_webkit_flex, \
    prop_webkit_flex_basis, \
    prop_webkit_flex_direction, \
    prop_webkit_flex_flow, \
    prop_webkit_flex_grow, \
    prop_webkit_flex_shrink, \
    prop_webkit_flex_wrap, \
    prop_webkit_flow_from, \
    prop_webkit_flow_into, \
    prop_webkit_font_feature_settings, \
    prop_webkit_font_kerning, \
    prop_webkit_font_size_delta, \
    prop_webkit_font_smoothing, \
    prop_webkit_font_variant_ligatures, \
    prop_webkit_grid, \
    prop_webkit_grid_area, \
    prop_webkit_grid_auto_columns, \
    prop_webkit_grid_auto_flow
#define LAST_CSS_21_PROP ec_webkit_grid_auto_flow

#define CSS_PROPERTIES_22 \
    prop_webkit_grid_auto_rows, \
    prop_webkit_grid_column, \
    prop_webkit_grid_column_end, \
    prop_webkit_grid_column_gap, \
    prop_webkit_grid_column_start, \
    prop_webkit_grid_columns, \
    prop_webkit_grid_gap, \
    prop_webkit_grid_row, \
    prop_webkit_grid_row_end, \
    prop_webkit_grid_row_gap, \
    prop_webkit_grid_row_start, \
    prop_webkit_grid_rows, \
    prop_webkit_grid_template, \
    prop_webkit_grid_template_areas, \
    prop_webkit_grid_template_columns, \
    prop_webkit_grid_template_rows, \
    prop_webkit_highlight, \
    prop_webkit_hyphenate_character, \
    prop_webkit_hyphenate_charset, \
    prop_webkit_hyphenate_limit_after, \
    prop_webkit_hyphenate_limit_before, \
    prop_webkit_hyphenate_limit_lines, \
    prop_webkit_hyphens, \
    prop_webkit_image_set, \
    prop_webkit_initial_letter, \
    prop_webkit_justify_content, \
    prop_webkit_justify_items, \
    prop_webkit_justify_self, \
    prop_webkit_line_align, \
    prop_webkit_line_box_contain, \
    prop_webkit_line_break, \
    prop_webkit_line_clamp, \
    prop_webkit_line_grid, \
    prop_webkit_line_snap, \
    prop_webkit_locale, \
    prop_webkit_logical_height, \
    prop_webkit_logical_width, \
    prop_webkit_margin_after, \
    prop_webkit_margin_after_collapse, \
    prop_webkit_margin_before, \
    prop_webkit_margin_before_collapse, \
    prop_webkit_margin_bottom_collapse, \
    prop_webkit_margin_collapse, \
    prop_webkit_margin_end, \
    prop_webkit_margin_start, \
    prop_webkit_margin_top_collapse, \
    prop_webkit_marquee, \
    prop_webkit_marquee_direction, \
    prop_webkit_marquee_increment, \
    prop_webkit_marquee_repetition, \
    prop_webkit_marquee_speed, \
    prop_webkit_marquee_style, \
    prop_webkit_mask, \
    prop_webkit_mask_attachment, \
    prop_webkit_mask_border_outset, \
    prop_webkit_mask_border_repeat, \
    prop_webkit_mask_border_source, \
    prop_webkit_mask_box_image, \
    prop_webkit_mask_box_image_outset, \
    prop_webkit_mask_box_image_repeat, \
    prop_webkit_mask_box_image_slice, \
    prop_webkit_mask_box_image_source, \
    prop_webkit_mask_box_image_width, \
    prop_webkit_mask_clip, \
    prop_webkit_mask_composite, \
    prop_webkit_mask_image, \
    prop_webkit_mask_origin, \
    prop_webkit_mask_position, \
    prop_webkit_mask_position_x, \
    prop_webkit_mask_position_y, \
    prop_webkit_mask_repeat, \
    prop_webkit_mask_repeat_x, \
    prop_webkit_mask_repeat_y, \
    prop_webkit_mask_size, \
    prop_webkit_mask_source_type, \
    prop_webkit_match_nearest_mail_blockquote_colour, \
    prop_webkit_max_logical_height, \
    prop_webkit_max_logical_width, \
    prop_webkit_media_text_track_container, \
    prop_webkit_min_logical_height, \
    prop_webkit_min_logical_width, \
    prop_webkit_nbsp_mode, \
    prop_webkit_opacity, \
    prop_webkit_order, \
    prop_webkit_overflow_scrolling, \
    prop_webkit_padding_after, \
    prop_webkit_padding_before, \
    prop_webkit_padding_end, \
    prop_webkit_padding_start, \
    prop_webkit_perspective, \
    prop_webkit_perspective_origin, \
    prop_webkit_perspective_origin_x, \
    prop_webkit_perspective_origin_y, \
    prop_webkit_print_colour_adjust, \
    prop_webkit_region_break_after, \
    prop_webkit_region_break_before, \
    prop_webkit_region_break_inside, \
    prop_webkit_region_fragment, \
    prop_webkit_rtl_ordering, \
    prop_webkit_ruby_position
#define LAST_CSS_22_PROP ec_webkit_ruby_position

#define CSS_PROPERTIES_23 \
    prop_webkit_scroll_snap_type, \
    prop_webkit_shape_image_threshold, \
    prop_webkit_shape_inside, \
    prop_webkit_shape_margin, \
    prop_webkit_shape_outside, \
    prop_webkit_svg_shadow, \
    prop_webkit_tap_highlight_colour, \
    prop_webkit_text_colour_decoration, \
    prop_webkit_text_combine, \
    prop_webkit_text_decoration_line, \
    prop_webkit_text_decoration_skip, \
    prop_webkit_text_decoration_style, \
    prop_webkit_text_decorations_in_effect, \
    prop_webkit_text_emphasis, \
    prop_webkit_text_emphasis_colour, \
    prop_webkit_text_emphasis_position, \
    prop_webkit_text_emphasis_style, \
    prop_webkit_text_fill_colour, \
    prop_webkit_text_justify, \
    prop_webkit_text_orientation, \
    prop_webkit_text_security, \
    prop_webkit_text_size_adjust, \
    prop_webkit_text_stroke, \
    prop_webkit_text_stroke_colour, \
    prop_webkit_text_stroke_width, \
    prop_webkit_text_underline_position, \
    prop_webkit_text_zoom, \
    prop_webkit_touch_callout, \
    prop_webkit_transform, \
    prop_webkit_transform_2d, \
    prop_webkit_transform_3d, \
    prop_webkit_transform_origin, \
    prop_webkit_transform_origin_x, \
    prop_webkit_transform_origin_y, \
    prop_webkit_transform_origin_z, \
    prop_webkit_transform_style, \
    prop_webkit_transition, \
    prop_webkit_transition_delay, \
    prop_webkit_transition_duration, \
    prop_webkit_transition_property, \
    prop_webkit_transition_timing_function, \
    prop_webkit_user_drag, \
    prop_webkit_user_modify, \
    prop_webkit_user_select, \
    prop_white_space, \
    prop_white_space_collapse, \
    prop_white_space_collapsing, \
    prop_white_space_treatment, \
    prop_white_space_trim, \
    prop_widows, \
    prop_width, \
    prop_widths, \
    prop_will_change, \
    prop_word_boundary_detection, \
    prop_word_boundary_expansion, \
    prop_word_break, \
    prop_word_break_cjk, \
    prop_word_break_inside, \
    prop_word_space_transform, \
    prop_word_spacing, \
    prop_word_wrap, \
    prop_wrap, \
    prop_wrap_after, \
    prop_wrap_before, \
    prop_wrap_flow, \
    prop_wrap_inside, \
    prop_wrap_margin, \
    prop_wrap_option, \
    prop_wrap_padding, \
    prop_wrap_through, \
    prop_writing_mode, \
    prop_x, \
    prop_x_height, \
    prop_xv_interpret_as, \
    prop_xv_phonemes, \
    prop_xv_voice_balance, \
    prop_xv_voice_duration, \
    prop_xv_voice_pitch, \
    prop_xv_voice_pitch_range, \
    prop_xv_voice_rate, \
    prop_xv_voice_stress, \
    prop_xv_voice_volume, \
    prop_y, \
    prop_z_index, \
    prop_zoom, \
    prop_error

#define LAST_CSS_23_PROP ec_error
