/*
ssc (static site checker)
Copyright (c) 2020-2027 Dylan Harris
https://dylanharris.org/

This program is free software:you can redistribute it and/or modify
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

#ifdef LIMITED_META_COMPLEXITY
#include "attribute/attribute_constructor.h"

attribute_v_ptr make_attribute_v_ptr_11 (nitpick& nits, const html_version& v, element* box, const attribute_node& node)
{   return attribute_constructor < ATTRIBUTES_11, attr_unknown > :: make (nits, v, box, node); }

e_animation_type get_animation_type_11 (const e_attribute ea)
{   return attribute_constructor < ATTRIBUTES_11, attr_unknown > :: animation_type (ea); }
#endif // LIMITED_META_COMPLEXITY
