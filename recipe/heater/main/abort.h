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

[[noreturn]] void throw_bad_dereference (const char* const var, const char* const fn, const ::std::size_t line, const ::std::string& xtra = ::std::string ());
[[noreturn]] void throw_bad_presumption (const char* const var, const char* const fn, const ::std::size_t line, const ::std::string& xtra = ::std::string ());
[[noreturn]] void ugly_presumption (const char* const var, const char* const fn, const ::std::size_t line, const ::std::string& xtra = ::std::string ());
[[noreturn]] void graceful_crash (const char* const fn, const ::std::size_t line, const ::std::string& xtra = ::std::string ());
[[noreturn]] void graceless_crash (const char* const fn, const ::std::size_t line, const ::std::string& xtra = ::std::string ()) noexcept;

#define VERIFY_NOT_NULL_X(PTR,FILE,LINE,XTRA) { if (nullptr == PTR) throw_bad_dereference (#PTR, FILE, LINE, XTRA); }
#define VERIFY_NOT_NULL(PTR,FILE,LINE) { if (nullptr == PTR) throw_bad_dereference (#PTR, FILE, LINE); }
#define VERIFY_NULL_X(PTR,FILE,LINE,XTRA) { if (nullptr != PTR) throw_bad_dereference (#PTR, FILE, LINE, XTRA); }
#define VERIFY_NULL(PTR,FILE,LINE) { if (nullptr != PTR) throw_bad_dereference (#PTR, FILE, LINE); }
#define PRESUME_X(WOT,FILE,LINE,XTRA) { if (! (WOT)) throw_bad_presumption (#WOT, FILE, LINE, XTRA); }
#define PRESUME(WOT,FILE,LINE) { if (! (WOT)) throw_bad_presumption (#WOT, FILE, LINE); }
#define UGLY_PRESUME_X(WOT,FILE,LINE,XTRA) { if (! (WOT)) ugly_presumption (#WOT, FILE, LINE, XTRA); }
#define UGLY_PRESUME(WOT,FILE,LINE) { if (! (WOT)) ugly_presumption (#WOT, FILE, LINE); }
#define GRACEFUL_CRASH_X(FILE,LINE,XTRA) { graceful_crash (FILE, LINE, XTRA); }
#define GRACEFUL_CRASH(FILE,LINE) { graceful_crash (FILE, LINE); }
#define GRACELESS_CRASH_X(FILE,LINE,XTRA) { graceless_crash (FILE, LINE, XTRA); }
#define GRACELESS_CRASH(FILE,LINE) { graceless_crash (FILE, LINE); }

#ifdef _MSC_VER
#define UNREACHABLE(xxx)
#define UNBREAKABLE
#else // _MSC_VER
#define UNREACHABLE(xxx) xxx
#define UNBREAKABLE break
#endif  // _MSC_VER

#ifdef _DEBUG
#define DEBUGONLY(xxx) xxx
#else // _DEBUG
#define DEBUGONLY(xxx)
#endif // _DEBUG
