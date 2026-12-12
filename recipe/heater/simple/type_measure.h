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

bool set_measure_value (nitpick& nits, const html_version& v, const ::std::string& ss);
bool set_css_measure_value (nitpick& nits, const html_version& v, const ::std::string& ss, const bool absolute, const bool positive = false);
bool set_css_dimension_value (nitpick& nits, const html_version& v, const ::std::string& ss, const bool absolute);
bool set_css_rate_value (nitpick& nits, const html_version& v, const ::std::string& ss, const bool absolute);
bool set_css_flex_value (nitpick& nits, const html_version& v, const ::std::string& ss);

template < > struct type_master < t_measure > : tidy_string < t_measure >
{   using tidy_string < t_measure > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_length; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_measure > :: set_value (nits, v, s);
        if (tidy_string < t_measure > :: good ())
            if (set_measure_value (nits, v, tidy_string < t_measure > :: get_string ()))
                return;
        tidy_string < t_measure > :: status (s_invalid); } };

template < > struct type_master < t_css_length_base > : tidy_string < t_css_length_base >
{   using tidy_string < t_css_length_base > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_length; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_css_length_base > :: set_value (nits, v, s);
        if (tidy_string < t_css_length_base > :: good ())
            if (set_css_measure_value (nits, v, tidy_string < t_css_length_base > :: get_string (), false))
                return;
        tidy_string < t_css_length_base > :: status (s_invalid); } };

template < > struct type_master < t_css_length_abs > : tidy_string < t_css_length_abs >
{   using tidy_string < t_css_length_abs > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_length; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_css_length_abs > :: set_value (nits, v, s);
        if (tidy_string < t_css_length_abs > :: good ())
            if (set_css_measure_value (nits, v, tidy_string < t_css_length_abs > :: get_string (), true))
                return;
        tidy_string < t_css_length_abs > :: status (s_invalid); } };

template < > struct type_master < t_css_length_pos > : tidy_string < t_css_length_pos >
{   using tidy_string < t_css_length_pos > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_length; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_css_length_pos > :: set_value (nits, v, s);
        if (tidy_string < t_css_length_pos > :: good ())
            if (set_css_measure_value (nits, v, tidy_string < t_css_length_pos > :: get_string (), false, true))
                return;
        tidy_string < t_css_length_pos > :: status (s_invalid); } };

template < > struct type_master < t_svg_length_r > : tidy_string < t_svg_length_r >
{   using tidy_string < t_svg_length_r > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_length; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_svg_length_r > :: set_value (nits, v, s);
        if (tidy_string < t_svg_length_r > :: good ())
            if (set_css_measure_value (nits, v, tidy_string < t_svg_length_r > :: get_string (), false, (v > html_dec26)))
                return;
        tidy_string < t_svg_length_r > :: status (s_invalid); } };

template < > struct type_master < t_css_dimension > : tidy_string < t_css_dimension >
{   using tidy_string < t_css_dimension > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_length; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_css_dimension > :: set_value (nits, v, s);
        if (tidy_string < t_css_dimension > :: good ())
            if (set_css_dimension_value (nits, v, tidy_string < t_css_dimension > :: get_string (), false))
                return;
        tidy_string < t_css_dimension > :: status (s_invalid); } };

template < > struct type_master < t_css_tmbl > : tidy_string < t_css_tmbl >
{   using tidy_string < t_css_tmbl > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_none; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_css_tmbl > :: set_value (nits, v, s);
        if (tidy_string < t_css_tmbl > :: good ())
            if (set_css_rate_value (nits, v, tidy_string < t_css_tmbl > :: get_string (), true))
                return;
        tidy_string < t_css_tmbl > :: status (s_invalid); } };

template < > struct type_master < t_css_flex > : tidy_string < t_css_flex >
{   using tidy_string < t_css_flex > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_none; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_css_flex > :: set_value (nits, v, s);
        if (tidy_string < t_css_flex > :: good ())
            if (set_css_flex_value (nits, v, tidy_string < t_css_flex > :: get_string ()))
                return;
        tidy_string < t_css_flex > :: status (s_invalid); } };
