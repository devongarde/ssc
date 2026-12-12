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
#include "parser/html_version.h"

struct true_type { };
struct false_type { };

#define TALLY_TO_MAX(tot,inc,mx) \
    {   if (tot < mx) \
            if (mx - tot <= inc) tot = mx; \
            else tot += inc; }
#define PLAINSEP ","

template < class T > class reverter
{   T& p_;
    const T t_;
public:
    reverter () = delete;
    NO_COPY_CONSTRUCTORS (reverter);
    explicit reverter (T& t) : p_ (t), t_ (t) { }
    ~reverter () { if (p_ != t_) p_ = t_; } };

CONSTEXPR inline uint32_t ndx_category (const uint32_t x) noexcept { return (x & itemprop_category_mask) >> itemprop_category_shift; }
CONSTEXPR inline uint32_t ndx_item (const uint32_t x) noexcept { return (x & itemprop_item_mask); }

::std::string trim_the_lot_off (const ::std::string& s);
bool remove_tail (::std::string& s, ::std::string& tail, const char ch);
bool remove_head (::std::string& s, ::std::string& head, const char ch);
::std::string remove_tail (::std::string& s, const char ch);
::std::string remove_head (::std::string& s, const char ch);
bool isnl (const char ch);
::std::string unify_nlspace (const ::std::string& s);
::std::string unify_whitespace (const ::std::string& s);
bool separate_first (const ::std::string& s, ::std::string& head, ::std::string& tail, const char ch);
bool separate_last (const ::std::string& s, ::std::string& head, ::std::string& tail, const char ch);
bool separate (const ::std::string& s, ::std::string& head, ::std::string& tail, const char ch);
bool one_of_domain (const ::std::string& s, const vstr_t& v);
bool one_of_domain (const ::std::string& s, const sstr_t& v);

inline ::std::string tart (const ::std::string& s)
{   return unify_whitespace (trim_the_lot_off (s)); }

// use uq2 with non-trusted strings
vstr_t split_by_charset (const ::std::string& s, const char* charset);
vstr_t split_by_whitespace_and (const ::std::string& s, const char* charset = nullptr, const bool blank = false);
inline vstr_t split_quoted_by_space (const ::std::string& s)
{   return split_by_whitespace_and (s); }
inline vstr_t split_by_comma (const ::std::string& s)
{   return split_by_charset (s, ","); }
inline vstr_t split_by_spot (const ::std::string& s)
{   return split_by_charset (s, "."); }
inline vstr_t split_by_comma_space (const ::std::string& s, const bool blank = false)
{   return split_by_whitespace_and (s, PLAINSEP, blank); }
inline vstr_t split_by_semi (const ::std::string& s)
{   return split_by_charset (s, ";"); }
inline vstr_t split_by_space (const ::std::string& s)
{   return split_by_charset (s, " "); }
inline vstr_t split_by_spacetab (const ::std::string& s)
{   return split_by_charset (s, " \t"); }
inline vstr_t split_by_newline (const ::std::string& s)
{   return split_by_charset (s, "\n"); }
inline vstr_t split_by_plain (const ::std::string& s)
{   return split_by_charset (s, PLAINSEP); }
vstr_t split_by_string (const ::std::string& s, const ::std::string& splitter);
vstr_t separate_by_whitespace_and (const ::std::string& s, const char* charset, const bool blank = false);

bool contains (const vstr_t& con, const ::std::string& val);

inline bool cnc_test (unsigned char a, unsigned char b) noexcept
{ return ::std::tolower (a) == ::std::tolower (b); }

inline bool compare_no_case (const std::string& a, const std::string& b)
{   if (a.length () != b.length ()) return false;
    return ::std::equal (b.begin (), b.end (), a.begin (), cnc_test); }

inline bool be_it_there (const sstr_t& ss, const ::std::string& s)
{   return ss.find (s) != ss.cend (); }

inline sstr_t vtos (const vstr_t& vs)
{   sstr_t ss; for (auto s : vs) ss.insert (s); return ss; }

inline vstr_t stov (const sstr_t& vs)
{   vstr_t ss; for (auto s : vs) ss.push_back (s); return ss; }

bool is_whitespace (const ::std::string::const_iterator b, const ::std::string::const_iterator e) noexcept;
inline bool is_whitespace (const ::std::string& s) noexcept { return is_whitespace (s.cbegin (), s.cend ()); }

template < class T > T read_field (const ::boost::property_tree::ptree& tree, const char* field)
{   return tree.get (field, T ()); }

template < class T > T read_field (const ::boost::property_tree::ptree& tree, const ::std::string& container, const char* field)
{   ::std::string name (container);
    name += SEP;
    name += field;
    return tree.get (name, T ()); }

template < class T > void write_field (::boost::property_tree::ptree& tree, const char* field, const T& value)
{   tree.put (field, value); }

template < class T > void write_field (::boost::property_tree::ptree& tree, const ::std::string& container, const char* field, const T& value)
{   ::std::string name (container);
    name += SEP;
    name += field;
    tree.put (name, value); }

bool read_header (nitpick& nits, const ::boost::property_tree::ptree& json, const ::std::string& expected, ::std::string& version, const ::std::string& filename);
void write_header (::boost::property_tree::ptree& json, const char* context);

inline ::std::string slash_dot (const ::std::string& slash)
{   ::std::string dot (slash);
    for (auto i = dot.begin (); i != dot.end (); ++i)
        if (*i == '/') *i = '.';
    return dot; }

::std::string fyi ();
::std::string ln (const int line);

inline void append (::std::string& base, const ::std::string& sep, const ::std::string& xtr, const ::std::string& explain = ::std::string ())
{   if (! xtr.empty ())
    {   if (! base.empty ()) base += sep;
        base += explain + xtr; } }

inline ::std::string append2 (const ::std::string& base, const ::std::string& sep, const ::std::string& xtr, const ::std::string& explain = ::std::string ())
{   ::std::string res (base);
    if (! xtr.empty ())
    {   if (! res.empty ()) res += sep;
        res += explain + xtr; }
    return res; }

inline void prepend (::std::string& base, const ::std::string& sep, const ::std::string& xtr, const ::std::string& explain = ::std::string ())
{   if (! xtr.empty ())
        if (base.empty ()) base = xtr;
        else base = xtr + sep + explain + base; }

inline ::std::string prepend2 (const ::std::string& base, const ::std::string& sep, const ::std::string& xtr, const ::std::string& explain = ::std::string ())
{   ::std::string res (base);
    prepend (res, sep, xtr, explain);
    return res; }

inline ::std::string prepend (const ::std::string& pre, const ::std::string& base)
{   return pre + base; }

inline ::std::string wrap (const ::std::string& pre, const ::std::string& base, const ::std::string& post)
{   return pre + base + post; }

bool ends_with_letters (const html_version& v,const ::std::string& s, const ::std::string& with);

inline bool is_hex (const ::std::string::const_iterator& x, const ::std::string::const_iterator& e) noexcept
{   if (x == e) return false;
    return ((*x >= '0') && (*x <= '9')) || ((*x >= 'A') && (*x <= 'F')) || ((*x >= 'a') && (*x <= 'f')); }

inline ::std::string substitute_char (::std::string& s, const char from, const char to)
{   ::std::string res;
    res.reserve (s.length ());
    for (::std::string::iterator i = s.begin (); i != s.end (); ++i)
        if (*i == from) res += to; else res += *i;
    return res; }

::std::string split_at_first_of (::std::string& sauce, const ::std::string& chars);

inline ::std::string decolonise (::std::string& sauce)
{   return split_at_first_of (sauce, ":"); }

::std::string template_path (nitpick& nits, const ::std::string& fn);
::std::string template_path (nitpick& nits, const ::std::string& def, const ::std::string& arg);
::std::string fold (const unsigned long x);

template < class T, T MAX = UINT_MAX > ::std::string once_twice_thrice (const T x)
{   PRESUME (x >= 0, __FILE__, __LINE__);
    if (x >= MAX) return "manyfold";
    return fold (static_cast < unsigned long > (x)); }

inline ::std::string x_dot_y (int x, int y)
{   ::std::string res;
    res += ::boost::lexical_cast < ::std::string > (x);
    res += ".";
    res += ::boost::lexical_cast < ::std::string > (y);
    return res; }

inline ::std::string x_dot_y (const unsigned short mjr, const unsigned short mnr)
{   ::std::string res (::boost::lexical_cast < ::std::string > (static_cast < int > (mjr)));
    res += ".";
    res += ::boost::lexical_cast < ::std::string > (static_cast < int > (mnr));
    return res; }

inline ::std::string x_dot_oh_y (const unsigned short mjr, const unsigned short mnr)
{   ::std::string res (::boost::lexical_cast < ::std::string > (static_cast < int > (mjr)));
    if (mnr > 0)
    {   res += ".0";
        res += ::boost::lexical_cast < ::std::string > (static_cast < int > (mnr)); }
    return res; }

inline ::std::string x_dot_y_ish (const unsigned short mjr, const unsigned short mnr)
{   ::std::string res (::boost::lexical_cast < ::std::string > (static_cast < int > (mjr)));
    if (mnr > 0)
    {   res += ".";
        res += ::boost::lexical_cast < ::std::string > (static_cast < int > (mnr)); }
    return res; }

inline void extend (vstr_t& v, const vstr_t& w)
{   for (auto& s : w) v.emplace_back (s); }

#ifdef NOMERGE
template < class T > inline void merge_stuff (T& o, const T& s)
{   for (auto a : s)  o.insert (a); }
#endif // NOMERGE

::std::string delined (::std::string::const_iterator b, ::std::string::const_iterator e);
inline ::std::string delined (const ::std::string& s)
{   return delined (s.cbegin (), s.cend ()); }

::std::string near_here (::std::string::const_iterator b, ::std::string::const_iterator e, ::std::string::const_iterator i);
::std::string near_here (::std::string::const_iterator b, ::std::string::const_iterator e, ::std::string::const_iterator from, ::std::string::const_iterator to);
::std::string near_here (::std::string::const_iterator b, ::std::string::const_iterator e, ::std::string::const_iterator i, const ::std::string& msg, const e_severity level = es_comment);

void merge_smsid (smsid_t& a, const smsid_t& b, bool sum = true);
void merge_smsid (smsid_t& a, const sstr_t& b, const ::std::size_t n = 0);
void insert_smsid (smsid_t& a, const ::std::string& s, const ::std::size_t n = 0);
sstr_t smsid_set (const smsid_t& s);

template < class P > struct fiddlesticks
{   P** p_ = nullptr;
    P* twas_ = nullptr;
    fiddlesticks () = delete;
    NO_COPY_NO_MOVE (fiddlesticks);
    explicit fiddlesticks (P** p, P* x) : p_ (p)
    {   VERIFY_NOT_NULL (p, __FILE__, __LINE__);
        twas_ = *p_;
        *p_ = x; }
    ~fiddlesticks () { *p_ = twas_; } };

template < > struct fiddlesticks < bool >
{   bool twas_ = false;
    bool* b_ = nullptr;
    fiddlesticks () = delete;
    NO_COPY_NO_MOVE (fiddlesticks);
    explicit fiddlesticks (bool* b, const bool x)
    {   VERIFY_NOT_NULL (b, __FILE__, __LINE__);
        b_ = b;
        twas_ = *b_;
        *b_ = x; }
    ~fiddlesticks () { *b_ = twas_; } };

int hex_value (const ::std::string_view str);

inline CONSTEXPR ::std::size_t stp (const int i, const int n = 1)
{   const ::std::size_t res (i);
    return res + n; }

inline CONSTEXPR ::std::size_t stm (const int i, const int n = 1)
{   const ::std::size_t res (i);
    return res - n; }

inline CONSTEXPR ::std::size_t stt (const int i, const int n = 2)
{   const ::std::size_t res (i);
    return res * n; }

template < e_css_val_fn K, e_css_val_fn T, e_css_val_fn... TS > struct in_list
{   static CONSTEXPR bool yes ()
    {   return in_list < K, T > :: yes () || in_list < K, TS... > :: yes (); } }; 

template < e_css_val_fn K, e_css_val_fn T > struct in_list < K, T >
{   static CONSTEXPR bool yes ()
    {   return false; } };

template < e_css_val_fn K > struct in_list < K, K >
{   static CONSTEXPR bool yes ()
    {   return true; } };

template < e_css_val_fn T, e_css_val_fn... TS > struct listed
{   static CONSTEXPR bool yes (const e_css_val_fn t)
    {   if (T == t) return true;
        return listed < TS... > :: yes (t); } };

template < e_css_val_fn T > struct listed < T >
{   static CONSTEXPR bool yes (e_css_val_fn t)
    {   return T == t; } };

inline ::std::string::size_type find_no_case (const ::std::string& s, const ::std::string& x)
{   if (s.empty () || x.empty ()) return ::std::string::npos;
    return ::boost::to_lower_copy (s).find (::boost::to_lower_copy (x)); }

::std::string enhtml (const ::std::string& s, const bool nbsp = true);

bool is_plain_old_integer (const ::std::string& ss);
bool is_plain_old_decimal (const ::std::string& ss);

::std::string sweeten (const ::std::string& s);

inline vbp_t vstr2vbp (const vstr_t& s)
{   vbp_t res;
    res.reserve (s.size ());
    for (auto p : s) res.emplace_back (p);
    return res; }

inline vstr_t vbp2vstr (const vbp_t& s)
{   vstr_t res;
    res.reserve (s.size ());
    for (auto& p : s) res.emplace_back (p.string ());
    return res; }

::std::string get_account ();
::std::string string_diff (const ::std::string& lhs, const ::std::string& rhs, const bool numeric = false);

template < class XYZ, void (*FN) (XYZ*) > class fcn_dtor
{   XYZ* xp_ = nullptr;
    void shut_up ()
    {   if (xp_ != nullptr) FN (xp_); }
public:
    fcn_dtor () = default;
    explicit fcn_dtor (XYZ* x)
    {   VERIFY_NOT_NULL (x, __FILE__, __LINE__);
        xp_ = x; }
    COPY_MOVE (fcn_dtor);
    ~fcn_dtor ()
    {   try { shut_up (); } catch (...) { } }
    void reset ()
    {   shut_up (); 
        xp_ = nullptr; }
    void reset (XYZ* x)
    {   shut_up ();
        xp_ = x; }
    const XYZ* data () const { return xp_; }
    XYZ* data () { return xp_; }
    operator bool () const { return xp_ != nullptr; }
    bool invalid () const
    {   return xp_ == nullptr; } };

vstr_t lineate (const ::std::string& s);
::std::string::size_type find_corresponding_ket (const ::std::string& s, const ::std::string::size_type from, const char brac, const char ket);
