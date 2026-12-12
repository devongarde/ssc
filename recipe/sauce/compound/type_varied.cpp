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
#include "element/element.h"
#include "type/type.h"
#include "webpage/page.h"

ids_t& get_varied_names (element* pe)
{   VERIFY_NOT_NULL (pe, __FILE__, __LINE__);
    return pe -> get_names (); }

bool is_valid_element_id (element* pe, const ::std::string& s)
{   VERIFY_NOT_NULL (pe, __FILE__, __LINE__);
    return pe -> get_page ().css ().has_id (s); }
