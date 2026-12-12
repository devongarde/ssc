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
#include "attribute/attribute.h"
#include "attribute/attribute_classes.h"

template < class ATTRIBUTE, class ... X > struct attribute_constructor : public attribute_constructor < X ... >
{   static attribute_v_ptr make (nitpick& nits, const html_version& v, element* box, const attribute_node& node)
    {   if (node.id () != ATTRIBUTE :: whoami ()) return attribute_constructor < X... > :: make (nits, v, box, node);
        auto ptr = attribute_v_ptr (new ATTRIBUTE (box));
        ptr -> parse (nits, v, node);
        return ptr; }
    static e_animation_type animation_type (const e_attribute ea) noexcept
    {   if (ea == ATTRIBUTE :: whoami ()) return ATTRIBUTE :: animation_type ();
        return attribute_constructor < X... > :: animation_type (ea); } };

template < > struct attribute_constructor < attr_unknown >
{   static attribute_v_ptr make (nitpick& nits, const html_version& v, element* box, const attribute_node& node)
    {   auto ptr = attribute_v_ptr (new attr_unknown (box));
        ptr -> parse (nits, v, node);
        return ptr; }
    static e_animation_type animation_type (const e_attribute ) noexcept { return at_none; } };

attribute_v_ptr make_attribute_v_ptr (nitpick& nits, const html_version& v, element* box, const attribute_node& node)
#ifdef LIMITED_META_COMPLEXITY
{   attribute_v_ptr make_attribute_v_ptr_1 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_2 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_3 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_4 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_5 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_6 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_7 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_8 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_9 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_10 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_11 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);
    attribute_v_ptr make_attribute_v_ptr_12 (nitpick& nits, const html_version& v, element* box, const attribute_node& node);

    if (node.id () <= last_1) return make_attribute_v_ptr_1 (nits, v, box, node);
    if (node.id () <= last_2) return make_attribute_v_ptr_2 (nits, v, box, node);
    if (node.id () <= last_3) return make_attribute_v_ptr_3 (nits, v, box, node);
    if (node.id () <= last_4) return make_attribute_v_ptr_4 (nits, v, box, node);
    if (node.id () <= last_5) return make_attribute_v_ptr_5 (nits, v, box, node);
    if (node.id () <= last_6) return make_attribute_v_ptr_6 (nits, v, box, node);
    if (node.id () <= last_7) return make_attribute_v_ptr_7 (nits, v, box, node);
    if (node.id () <= last_8) return make_attribute_v_ptr_8 (nits, v, box, node);
    if (node.id () <= last_9) return make_attribute_v_ptr_9 (nits, v, box, node);
    if (node.id () <= last_10) return make_attribute_v_ptr_10 (nits, v, box, node);
    if (node.id () <= last_11) return make_attribute_v_ptr_11 (nits, v, box, node);
    return make_attribute_v_ptr_12 (nits, v, box, node); }
#else // LIMITED_META_COMPLEXITY
{   return attribute_constructor <  ATTRIBUTES_1, ATTRIBUTES_2, ATTRIBUTES_3, ATTRIBUTES_4, ATTRIBUTES_5, ATTRIBUTES_6,
                                    ATTRIBUTES_7, ATTRIBUTES_8, ATTRIBUTES_9, ATTRIBUTES_10, ATTRIBUTES_11, ATTRIBUTES_12, attr_unknown > :: make (nits, v, box, node); }
#endif // LIMITED_META_COMPLEXITY

e_animation_type get_animation_type (const e_attribute ea)
#ifdef LIMITED_META_COMPLEXITY
{   e_animation_type get_animation_type_1 (const e_attribute ea);
    e_animation_type get_animation_type_2 (const e_attribute ea);
    e_animation_type get_animation_type_3 (const e_attribute ea);
    e_animation_type get_animation_type_4 (const e_attribute ea);
    e_animation_type get_animation_type_5 (const e_attribute ea);
    e_animation_type get_animation_type_6 (const e_attribute ea);
    e_animation_type get_animation_type_7 (const e_attribute ea);
    e_animation_type get_animation_type_8 (const e_attribute ea);
    e_animation_type get_animation_type_9 (const e_attribute ea);
    e_animation_type get_animation_type_10 (const e_attribute ea);
    e_animation_type get_animation_type_11 (const e_attribute ea);
    e_animation_type get_animation_type_12 (const e_attribute ea);

    if (ea <= last_1) return get_animation_type_1 (ea);
    if (ea <= last_2) return get_animation_type_2 (ea);
    if (ea <= last_3) return get_animation_type_3 (ea);
    if (ea <= last_4) return get_animation_type_4 (ea);
    if (ea <= last_5) return get_animation_type_5 (ea);
    if (ea <= last_6) return get_animation_type_6 (ea);
    if (ea <= last_7) return get_animation_type_7 (ea);
    if (ea <= last_8) return get_animation_type_8 (ea);
    if (ea <= last_9) return get_animation_type_9 (ea);
    if (ea <= last_10) return get_animation_type_10 (ea);
    if (ea <= last_11) return get_animation_type_11 (ea);
    return get_animation_type_12 (ea); }
#else // LIMITED_META_COMPLEXITY
{   return attribute_constructor <  ATTRIBUTES_1, ATTRIBUTES_2, ATTRIBUTES_3, ATTRIBUTES_4, ATTRIBUTES_5, ATTRIBUTES_6,
                                    ATTRIBUTES_7, ATTRIBUTES_8, ATTRIBUTES_9, ATTRIBUTES_10, ATTRIBUTES_11, ATTRIBUTES_12, attr_unknown > :: animation_type (ea); }
#endif // LIMITED_META_COMPLEXITY
