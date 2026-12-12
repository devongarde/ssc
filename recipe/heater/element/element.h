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
#include "element/state.h"
#include "attribute/attr_state.h"
#include "webpage/id.h"
#include "microformat/microformats_ptr.h"
#include "attribute/attributes.h"
#include "attribute/namespace.h"
#include "parser/parse_element.h"
#include "microformat/microformat_export.h"
#include "microdata/microdata_itemscope.h"
#include "rdf/rdf.h"
#include "icu/lingo.h"

#define MAX_IDEAL_PLACEHOLDER_LENGTH 24

class page;
class element;
typedef ::std::vector < element* > velptr_t;
typedef ::std::pair < element*, e_class > found_farm;

#define EF_NULL_DATATYPE    0x00000001
#define EF_XL_DATATYPE      0x00000002

class element
{   typedef ::std::array < int, 1000 > rowcount_t;
    page* page_ = nullptr; // NOT owned
    element* parent_ = nullptr; // NOT owned
    element* sibling_ = nullptr; // owned by element
    element* child_ = nullptr; // owned by element
    element* autofocus_ = nullptr; // NOT owned
    sstr_t* access_ = nullptr; // NOT owned
    bool examined_ = false, icarus_ = false, reconstructed_ = false;
    uid_t uid_ = 0, closure_uid_ = 0;
    element_node& node_;
    microformats_ptr mf_;
    ::std::string name_;
    element_bitset ancestral_elements_, sibling_elements_, descendant_elements_;
    attribute_bitset ancestral_attributes_, own_attributes_, sibling_attributes_, descendant_attributes_;
    role_bitset ancestral_roles_, descendant_roles_;
    velptr_t radio_kids_;
    itemscope_ptr itemscope_;
    vit_t vit_;
    sstr_t results_;
    attributes a_;
    e_element previous_h_ = elem_none;
    nitpick& nits () noexcept { return node_.nits (); }
    nitpick& nits () const noexcept { return node_.nits (); }
    found_farm find_farm (const e_property prop, element* starter = nullptr);
    bool make_sibling (element*& e);
    element* next_element (element* previous);
    template < class PROPERTY > void note_reply ();
    template < e_type T > void val_min_max (const bool cyclic = false);
    void activate_microformats () { if (! mf_) mf_.reset (new microformats ()); }
    void dddt (const char* ref1, const char* ref2, const char* el);
    void check_required_page (const html_version& v, const vurl_t& u);
    void check_required_type ();
    void mf_put_vocab (const e_class v, const prop& p, const ::std::string& itemtype = ::std::string (EXPORT_ITEMTYPE), const ::std::string& itemprop = ::std::string (EXPORT_ITEMPROP));
    void mf_put_rel (nitpick& nits, const e_class v, const prop& p, const vstr_t& rels);
    void verify ();
    void verify_children ();
    bool only_one_of ();
    bool only_one_visible_of ();
    void congeal_dynamism ();
    bool has_this_child (const e_element e) const;
    bool has_this_descendant (const e_element e) const;
    void remove_category (const flags_t c) noexcept;
    void check_ancestors (const e_element self, const element_bitset& gf);
    void check_descendants (const e_element self, const element_bitset& gf, const bool absent = true);
    void check_inclusion_criteria ();
    bool has_invalid_child (const element_bitset& gf);
    bool only_one_child_among (const element_bitset& gf);
    void check_mscarries_pos ();
    bool check_math_children (const int expected, const bool or_more = false);
    void check_math_children (const int from, const int to);
    void do_shadow (::std::stringstream& ss, const html_version& v, bool& was_closure, bool& allspace, bool& was_nl);
    bool naughty_label_descendents (const element* e, const uid_t uid, bool& first);
    void no_anchor_daddy ();
    void only_elements ();
    void only_parents ();
    bool has_only_immediate_descendents (const element_bitset& gf, const element_bitset& ignore) const;
    void verify_rdfa ();
    ::std::string get_microdata_value () const;
    void verify_microdata ();
    ::std::string get_rdfa_value () const;
    bool report_script_comment ();
    void walk_itemprop (itemscope_ptr itemscope);
    vit_t supplied_itemtypes ();
    vit_t sought_itemtypes (nitpick& nits);
    void span_check ();
    void count_col_row (int& col, int& row, rowcount_t& rowcount);
    void common_permits_prohibits (bool& geo, bool& usa, bool& use);
    e_rss_version find_rss_version ();
    void test_atom_text ();
    void pre_examine_element ();
    void post_examine_element ();
    void late_examine_element ();
    void test_for_ancestral_role ();
    void test_for_ancestral_role (const role_bitset& permitted);
    void test_no_role ();
    void test_no_role_no_aria ();
    void test_for_no_ancestral_role (const role_bitset& banned);
    void test_compatible_ancestral_role ();
    void examine_about ();
    void examine_datatype (flags_t& flags);
    void examine_inlist ();
    void examine_instanceof ();
    void examine_prefix ();
    void examine_property ();
    void examine_rdfa_rel (const ::std::string& s);
    void examine_rdfa_rev (const ::std::string& s);
    void examine_resource ();
    void examine_typeof ();
    void examine_vocab ();
    void examine_descendant_in (const element* filter);
    void examine_media_element (e_element elem, const char* ref, const char* name, const uint64_t family);
    void examine_accelerate ();
    void examine_accesskey ();
    void examine_animation_attributes ();
    void examine_aria_brailleroledescription ();
    void examine_aria_checked ();
    void examine_aria_colspan ();
    void examine_aria_disabled ();
    void examine_aria_hidden ();
    void examine_aria_placeholder ();
    void examine_aria_readonly ();
    void examine_aria_required ();
    void examine_aria_role ();
    void examine_aria_rowspan ();
    void examine_aria_valuemax ();
    void examine_aria_valuemin ();
    void examine_atom_category ();
    void examine_atom_content ();
    void examine_atom_email ();
    void examine_atom_feed ();
    void examine_atom_id ();
    void examine_atom_link ();
    void examine_atom_person ();
    void examine_atom_updated ();
    void examine_atom_uri ();
    void examine_autofocus ();
    void examine_body ();
    void examine_br ();
    bool examine_class (const lingo& lang);
    void examine_clip ();
    void examine_colour_profile ();
    void examine_content ();
    void examine_defaultaction ();
    void examine_draggable ();
    void examine_font ();
    void examine_href ();
    void examine_headers ();
    itemscope_ptr examine_itemscope (itemscope_ptr& itemscope, const bool pagify);
    void examine_itemprop (const itemscope_ptr& itemscope, itemscope_ptr& valuescope);
    void examine_itemref (const itemscope_ptr& itemscope);
    void examine_itemtype (const itemscope_ptr& itemscope);
    void examine_keysplines ();
    void examine_keytimes ();
    void examine_langs (lingo& lang);
    void examine_line_increment ();
    void examine_other ();
    void examine_popovertarget ();
    void examine_ref ();
    void examine_registrationmark ();
    void examine_rel (const ::std::string& content, const lingo& lang, const char* const an);
    void check_element_role (const e_aria_role ar);
    void examine_role ();
    void examine_spellcheck (flags_t& flags);
    void examine_style_attr ();
    void examine_tabindex ();
    void examine_xlinkhref ();
    void validate_input_id ();
    void examine_abbr ();
    void examine_address ();
    void examine_altglyphdef ();
    void examine_animatemotion ();
    void examine_annotation ();
    void examine_area ();
    void examine_article ();
    void examine_aside ();
    void examine_audio ();
    void examine_anchor ();
    void examine_base ();
    void examine_bind ();
    void examine_button ();
    void examine_card ();
    void examine_caption ();
    void examine_ccrss_licence ();
    void examine_command ();
    void examine_col ();
    void examine_colgroup ();
    void examine_data ();
    void examine_datagrid ();
    void examine_datalist ();
    void examine_details ();
    void examine_dd ();
    void examine_dfn ();
    void examine_dialogue ();
    void examine_div ();
    void examine_dl ();
    void examine_dt ();
    void examine_embed ();
    void examine_equation ();
    void examine_fe ();
    void examine_fecolourmatrix ();
    void examine_fecomponenttransfer ();
    void examine_fecomposite ();
    void examine_feconvolvematrix ();
    void examine_felighting ();
    void examine_fieldset ();
    void examine_figcaption ();
    void examine_figure ();
    void examine_filter ();
    void examine_fn ();
    void examine_fontymacfontface ();
    void examine_footer ();
    void examine_form ();
    void examine_geo ();
    void examine_h123456 ();
    void examine_header ();
    void examine_hgroup ();
    void examine_html ();
    void examine_html2 ();
    void examine_iframe ();
    void examine_image ();
    void examine_img ();
    void examine_input ();
    void examine_label ();
    void examine_layout ();
    void examine_lambda ();
    void examine_legend ();
    void examine_li ();
    void examine_link ();
    void examine_main ();
    void examine_map ();
    void examine_math ();
    void examine_menu ();
    void examine_menubar ();
    void examine_meta ();
    void examine_meter ();
    void examine_mglyph ();
    void examine_mn ();
    void examine_mrss_backlink ();
    void examine_mrss_keywords ();
    void examine_mrss_restriction ();
    void examine_mrss_time ();
    void examine_mstyle ();
    void examine_mtable ();
    void examine_mtr ();
    void examine_nav ();
    void examine_nest ();
    void examine_noscript ();
    void examine_object ();
    void examine_ol ();
    void examine_option ();
    void examine_output ();
    void examine_param ();
    void examine_picture ();
    void examine_piecewise ();
    void examine_progress ();
    void examine_realn (const unsigned x = 0);
    void examine_reln ();
    void examine_rsl ();
    void examine_rsl_amount ();
    void examine_rsl_content ();
    void examine_rsl_copyright ();
    void examine_rsl_legal ();
    void examine_rsl_licence ();
    void examine_rsl_payment ();
    void examine_rsl_permits ();
    void examine_rsl_prohibits ();
    void examine_rsl_standard ();
    void examine_rss ();
    void examine_rss_category ();
    void examine_rss_channel ();
    void examine_rss_cloud ();
    void examine_rss_date ();
    void examine_rss_day ();
    void examine_rss_docs ();
    void examine_rss_email ();
    void examine_rss_enclosure ();
    void examine_rss_height ();
    void examine_rss_hour ();
    void examine_rss_image ();
    void examine_rss_item ();
    void examine_rss_language ();
    void examine_rss_link ();
    void examine_rss_skipdays ();
    void examine_rss_skiphours ();
    void examine_rss_source ();
    void examine_rss_textinput ();
    void examine_rss_url ();
    void examine_rss_width ();
    void examine_ruby ();
    void examine_sarcasm ();
    void examine_script ();
    void examine_section ();
    void examine_select ();
    void examine_selectedcontent ();
    void examine_share ();
    void examine_smil_alt ();
    void examine_smil_title ();
    void examine_source ();
    void examine_style ();
    void examine_svg ();
    void examine_switch ();
    void examine_summary ();
    void examine_tab ();
    void examine_table ();
    void examine_td ();
    void examine_textarea ();
    void examine_th ();
    void examine_time ();
    void examine_title ();
    void examine_track ();
    void examine_trackback ();
    void examine_transition ();
    void examine_transitionfilter ();
    void examine_ul ();
    void examine_video ();
    ::std::string text (const bool simplify = false) const { return node_.text (simplify); }
    ::std::string term () const;
public:
    element () = delete;
    NO_COPY_NO_MOVE (element);
    element (const ::std::string& name, element_node& en, element* parent, page* p);
    ~element ();
    void swap (element& e);
    void cleanup () noexcept;

    void reconstruct (sstr_t* access);
    const element_node& node () const noexcept
    {   return node_; }
    const ::std::string name () const { return name_; }
    bool has_child () const noexcept
    {   return node_.has_child (); }
    bool has_next () const noexcept
    {   return node_.has_next (); }
    bool has_visible_next () const noexcept
    {   return node_.has_visible_next (); }
    ::std::string content () const;
    element* make_child ();
    element* make_next ();
    e_element tag () const noexcept
    {   return node_.tag (); }
    bool invalid () const noexcept
    {   return node_.invalid (); }
    bool is_top () const noexcept
    {   return parent_ == nullptr; }
    bool hidden () const
    {   if (own_attributes_.test (a_hidden)) return true;
        return ancestral_attributes_.test (a_hidden); }
    void examine_self ( const lingo& lang,
                        const itemscope_ptr& itemscope = itemscope_ptr (),
                        const attribute_bitset& ancestral_attributes = attribute_bitset (), const attribute_bitset& sibling_attributes = attribute_bitset (),
                        const role_bitset& ancestral_roles = role_bitset (),
                        const flags_t parental_flags = 0,
                        const e_element previous_h = elem_none);
    void examine_children (const flags_t flags, const lingo& lang);
    ::std::string make_children (const int depth, const element_bitset& gf = element_bitset ());
    void verify_document ();
    ::std::string find_date_value () const;
    ::std::string find_text_value () const;
    ::std::string find_url_value () const;
    ::std::string find_html_value () const;
    bool amend_date_value (const html_version& v, const ::std::string& s);
    bool amend_text_value (const html_version& v, const ::std::string& s);
    bool amend_url_value (const html_version& v, const ::std::string& s);
    bool amend_html_value (const html_version& , const ::std::string& )
    {   return false; }
    ids_t& get_ids () noexcept;
    const ids_t& get_ids () const noexcept;
    ids_t& get_names () noexcept;
    const ids_t& get_names () const noexcept;
    element* parent () const
    {   PRESUME (! is_top (), __FILE__, __LINE__);
        return parent_; }
    bool reportable () const noexcept
    {   return ((tag () != elem_undefined) || context.tell (es_splurge) || (child_ != nullptr)); }
    template < typename ... Ts > void pick (const e_nit code, const e_doc doc, const ::std::string& ref, const e_severity severity, const e_category category, Ts... msg)
    {   node_.pick (code, doc, ref, severity, category, msg...); }
    template < typename ... Ts > void pick (const e_nit code, const e_severity severity, const e_category category, Ts... msg)
    {   node_.pick (code, severity, category, msg...); }
    element* find_first (const e_element e);
    element* find_next (const e_element e, element* previous);
    element* get_ancestor (const e_element e) const;
    void add_result (const ::std::string& s)
    {   PRESUME (! s.empty (), __FILE__, __LINE__);
        results_.insert (s); }
    bool has_result (const ::std::string& s) const
    {   PRESUME (! s.empty (), __FILE__, __LINE__);
        return (results_.find (s) != results_.cend ()); }
    int line () const noexcept;
    uid_t uid () const noexcept { return uid_; }
    bool family_uids (const e_element e, uid_t& from, uid_t& to) const;
    e_inputtype5 get_input_type () const;
    itemscope_ptr itemscope () const noexcept { return itemscope_; }
    vit_t own_itemtype () const;
    const attribute_bitset& own_attributes () const noexcept { return own_attributes_; }
    attribute_bitset& own_attributes () noexcept { return own_attributes_; }
    void shadow (::std::stringstream& ss, const html_version& v);
    const page& get_page () const 
    {   VERIFY_NOT_NULL (page_, __FILE__, __LINE__);
        return *page_; }
    page& get_page ()
    {   VERIFY_NOT_NULL (page_, __FILE__, __LINE__);
        return *page_; }
    bool has_glyph (const ::std::string& s) const;
    void add_glyph (const ::std::string& s);
    e_sought_category link_category_sought () const noexcept { return node_.id ().link_category_sought (); }
    bool fits_link_category (const html_version& v, const e_sought_category cat) const
    {   return node_.id ().fits_link_category (v, cat); }
    const element_bitset& ancestral_elements () const noexcept { return ancestral_elements_; }
    const attribute_bitset& ancestral_attributes () const noexcept { return ancestral_attributes_; }
    const vit_t vit () const { return vit_; }
    ns_id verify_namespace (::std::string& s, ::std::string n);
    const elem& id () const noexcept { return node_.id (); }
    namespaces_ptr namespaces () const noexcept { return node_.namespaces (); }
    void accumulate (stats_t* st) const;
    bool has_naughty_text (const ::std::string& s) const
    {   return node_.has_naughty_text (s); }
    bool replace_naughty_text (const ::std::string& t, const ::std::string& s)
    {   return node_.replace_naughty_text (t, s); }
    bool amend_microdata_value (const html_version& v, const ::std::string& s);
    ::std::string report (); };

template < class PROPERTY > inline void element::note_reply () { }

CONSTEXPR unsigned short max_colspan = 1000;
CONSTEXPR unsigned short max_rowspan = 65534;
