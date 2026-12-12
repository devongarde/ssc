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

e_nit acquire_global_datetime (const ::std::string& s, int& year, int& month, int& day, int& hour, int& minute, int& second);
bool verify_time_4 (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_time_5 (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_absolute (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_duration (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_svg_duration (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_smil_1_clock (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_smil_23_clock (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_day (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_http_time (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_month (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_monthday (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_local_datetime (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_timezone (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_week (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_year (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_yearmonth (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_plain_date (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_coarse_time (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_smilclock_time (nitpick& nits, const html_version& v, const ::std::string& s);
e_nit verify_english_day_name (nitpick& nits, const html_version& v, const ::std::string& s);
e_nit verify_english_month_name (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_rfc822_zone (nitpick& nits, const html_version& v, const ::std::string& s);
bool verify_rfc822 (nitpick& nits, const html_version& v, const ::std::string& s, bool longyear);
time_t string_to_time (nitpick& nits, const ::std::string& s);

inline bool verify_smil_clock (nitpick& nits, const html_version& v, const ::std::string& s)
{   if (v.smil () && (v.smil_version () == smv_1_0))
        return verify_smil_1_clock (nits, v, s);
    return verify_smil_23_clock (nits, v, s); }

template < > struct type_master < t_datetime_4 > : tidy_string < t_datetime_4 >
{   using tidy_string < t_datetime_4 > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_datetime_4 > :: set_value (nits, v, s);
        if (! tidy_string < t_datetime_4 > :: good ()) return;
        if (! verify_time_4 (nits, v, tidy_string < t_datetime_4 > :: get_string ()))
            tidy_string < t_datetime_4 > :: status (s_invalid); } };

template < > struct type_master < t_datetime_5 > : public tidy_string < t_datetime_5 >
{   using tidy_string < t_datetime_5 > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_datetime_5 > :: set_value (nits, v, s);
        if (! tidy_string < t_datetime_5 > :: good ()) return;
        if (! verify_time_5 (nits, v, tidy_string < t_datetime_5 > :: get_string ()))
            tidy_string < t_datetime_5 > :: status (s_invalid); } };

template < > struct type_master < t_datetime_http > : public tidy_string < t_datetime_http >
{   using tidy_string < t_datetime_http > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_datetime_http > :: set_value (nits, v, s);
        if (! tidy_string < t_datetime_http > :: good ()) return;
        if (! verify_http_time (nits, v, tidy_string < t_datetime_http > :: get_string ()))
            tidy_string < t_datetime_http > :: status (s_invalid); } };

template < > struct type_master < t_datetime_absolute > : public tidy_string < t_datetime_absolute >
{   using tidy_string < t_datetime_absolute > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_datetime_absolute > :: set_value (nits, v, s);
        if (! tidy_string < t_datetime_absolute > :: good ()) return;
        if (! verify_absolute (nits, v, tidy_string < t_datetime_absolute > :: get_string ()))
            tidy_string < t_datetime_absolute > :: status (s_invalid); } };

template < > struct type_master < t_datetime_local > : public tidy_string < t_datetime_local >
{   using tidy_string < t_datetime_local > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_datetime_local > :: set_value (nits, v, s);
        if (! tidy_string < t_datetime_local > :: good ()) return;
        if (! verify_local_datetime (nits, v, tidy_string < t_datetime_local > :: get_string ()))
            tidy_string < t_datetime_local > :: status (s_invalid); } };

template < > struct type_master < t_duration > : public tidy_string < t_duration >
{   using tidy_string < t_duration > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_duration > :: set_value (nits, v, s);
        if (! tidy_string < t_duration > :: good ()) return;
        if (v.smil ())
        {   nitpick nuts;
            if (test_value < t_percent > (nuts, v, s)) return; }
        if (! verify_duration (nits, v, tidy_string < t_duration > :: get_string ()))
            tidy_string < t_duration > :: status (s_invalid); } };

template < > struct type_master < t_datetime > : public tidy_string < t_datetime >
{   using tidy_string < t_datetime > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_datetime > :: set_value (nits, v, s);
        const ::std::string& ss (tidy_string < t_datetime > :: get_string ());
        if (! tidy_string < t_datetime > :: good ()) return;
        if (v.is_5 ())
        {   if (verify_time_5 (nits, v, ss)) return; }
        else if (verify_time_4 (nits, v, ss)) return;
        tidy_string < t_datetime > :: status (s_invalid); } };

template < > struct type_master < t_just_date > : public tidy_string < t_just_date >
{   using tidy_string < t_just_date > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_just_date > :: set_value (nits, v, s);
        if (! tidy_string < t_just_date > :: good ()) return;
        if (v.is_4_or_more ())
        {   if (verify_plain_date (nits, v, tidy_string < t_just_date > :: get_string ())) return; }
        tidy_string < t_just_date > :: status (s_invalid); } };

template < > struct type_master < t_just_time > : public tidy_string < t_just_time >
{   using tidy_string < t_just_time > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_just_time > :: set_value (nits, v, s);
        if (! tidy_string < t_just_time > :: good ()) return;
        if (v.is_4_or_more ())
        {   if (verify_coarse_time (nits, v, tidy_string < t_just_time > :: get_string ())) return; }
        tidy_string < t_just_time > :: status (s_invalid); } };

template < > struct type_master < t_day > : public tidy_string < t_day >
{   using tidy_string < t_day > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_day > :: set_value (nits, v, s);
        if (! tidy_string < t_day > :: good ()) return;
        if (! verify_day (nits, v, tidy_string < t_day > :: get_string ()))
            tidy_string < t_day > :: status (s_invalid); } };

template < > struct type_master < t_month > : public tidy_string < t_month >
{   using tidy_string < t_month > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_month > :: set_value (nits, v, s);
        if (! tidy_string < t_month > :: good ()) return;
        if (! verify_month (nits, v, tidy_string < t_month > :: get_string ()))
            tidy_string < t_month > :: status (s_invalid); } };

template < > struct type_master < t_week > : public tidy_string < t_week >
{   using tidy_string < t_week > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_week > :: set_value (nits, v, s);
        if (! tidy_string < t_week > :: good ()) return;
        if (! verify_week (nits, v, tidy_string < t_week > :: get_string ()))
            tidy_string < t_week > :: status (s_invalid); } };

template < > struct type_master < t_year > : public tidy_string < t_year >
{   using tidy_string < t_year > :: tidy_string;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_year > :: set_value (nits, v, s);
        if (! tidy_string < t_year > :: good ()) return;
        if (! verify_year (nits, v, tidy_string < t_year > :: get_string ()))
            tidy_string < t_year > :: status (s_invalid); } };

template < > struct type_master < t_tz > : public tidy_string < t_tz >
{   using tidy_string < t_tz > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_tz > :: set_value (nits, v, s);
        if (! tidy_string < t_tz > :: good ()) return;
        if (v.mjr () < 4) return;
        if (! verify_timezone (nits, v, tidy_string < t_tz > :: get_string ()))
            tidy_string < t_tz > :: status (s_invalid); } };

template < > struct type_master < t_svg_duration > : public tidy_string < t_svg_duration >
{   using tidy_string < t_svg_duration > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_svg_duration > :: set_value (nits, v, s);
        if (! tidy_string < t_svg_duration > :: good ()) return;
        if (! verify_svg_duration (nits, v, tidy_string < t_svg_duration > :: get_string ()))
            tidy_string < t_svg_duration > :: status (s_invalid); } };

template < > struct type_master < t_hour > : public numeric_value < t_hour, unsigned int >
{   typedef true_type has_int_type;
    using numeric_value < t_hour, unsigned int > :: numeric_value;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   numeric_value < t_hour, unsigned int > :: set_value (nits, v, s);
        if (! numeric_value < t_hour, unsigned int > :: good () || (value_ > 23))
        {   nits.pick (nit_hour, es_error, ec_type, quote (s), " does not lie between 0 and 23 (inclusive)");
            numeric_value < t_hour, unsigned int > :: status (s_invalid); } } };

template < > struct type_master < t_minute > : public numeric_value < t_minute, unsigned int >
{   typedef true_type has_int_type;
    using numeric_value < t_minute, unsigned int > :: numeric_value;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   numeric_value < t_minute, unsigned int > :: set_value (nits, v, s);
        if (! numeric_value < t_minute, unsigned int > :: good () || (value_ > 59))
        {   nits.pick (nit_minute, es_error, ec_type, quote (s), " does not lie between 0 and 59 (inclusive)");
            numeric_value < t_minute, unsigned int > :: status (s_invalid); } } };

template < > struct type_master < t_second > : public numeric_value < t_second, unsigned int >
{   typedef true_type has_int_type;
    using numeric_value < t_second, unsigned int > :: numeric_value;
    static e_animation_type animation_type () noexcept { return at_time; }
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   numeric_value < t_second, unsigned int > :: set_value (nits, v, s);
        if (! numeric_value < t_second, unsigned int > :: good () || (value_ > 61))// leap seconds
        {   nits.pick (nit_second, es_error, ec_type, quote (s), " does not lie between 0 and 59 (inclusive)");
            numeric_value < t_second, unsigned int > :: status (s_invalid); } } };

template < > struct type_master < t_rfc822 > : public tidy_string < t_rfc822 >
{   using tidy_string < t_rfc822 > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_rfc822 > :: set_value (nits, v, s);
        if (! tidy_string < t_rfc822 > :: good ()) return;
        if (! verify_rfc822 (nits, v, tidy_string < t_rfc822 > :: get_string (), false))
            tidy_string < t_rfc822 > :: status (s_invalid); } };

template < > struct type_master < t_smilclock > : public tidy_string < t_smilclock >
{   using tidy_string < t_smilclock > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_smilclock > :: set_value (nits, v, s);
        if (! tidy_string < t_smilclock > :: good ()) return;
        if (! verify_smil_clock (nits, v, tidy_string < t_smilclock > :: get_string ()))
            tidy_string < t_smilclock > :: status (s_invalid); } };

template < > struct type_master < t_mediatime > : public tidy_string < t_mediatime >
{   using tidy_string < t_mediatime > :: tidy_string;
    void set_value (nitpick& nits, const html_version& v, const ::std::string& s)
    {   tidy_string < t_mediatime > :: set_value (nits, v, s);
        if (! tidy_string < t_mediatime > :: good ()) return;
        if (v.smil ())
        {   if ((v.smil_version () > smv_1_0) && test_value < t_percent > (nits, v, s)) return;
            if (test_value < t_smilclock > (nits, v, s)) return; }
        else if (test_value < t_svg_duration > (nits, v, s)) return;
        tidy_string < t_mediatime > :: status (s_invalid); } };
