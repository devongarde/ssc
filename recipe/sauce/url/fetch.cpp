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

#include "main/standard.h"
#include "main/context.h"
#include "url/url.h"
#include "coop/lox.h"
#include "type/type.h"

#ifdef _MSC_VER
// nicked from https://stackoverflow.com/questions/39772878/reliable-way-to-get-root-ca-certificates-on-windows
bool load_root_certificates (nitpick& nits, ::boost::asio::ssl::context &cx)
{   HCERTSTORE cert_store = ::CertOpenSystemStore (0, L"ROOT");
    if (cert_store != nullptr)
    {   X509_STORE *store = ::X509_STORE_new ();
        if (store != nullptr)
        {   PCCERT_CONTEXT cert_context = nullptr;
            bool success = false;
            try
            {   while ((cert_context = ::CertEnumCertificatesInStore (cert_store, cert_context)) != nullptr)
                {   X509 *x509 = d2i_X509 (nullptr,
                                          (const unsigned char **) &cert_context -> pbCertEncoded,
                                          cert_context -> cbCertEncoded);
                    try
                    {   if (x509 != nullptr)
                        {   ::X509_STORE_add_cert (store, x509);                        
                            success = true; } }
                    catch (...)
                    {   nits.pick (nit_tls_certificate, es_error, ec_ip, "Exception accessing Windows certificate store (1).");
                        success = false; }
                    if (x509 != nullptr) ::X509_free (x509); } }
            catch (...)
            {   nits.pick (nit_tls_certificate, es_error, ec_ip, "Exception accessing Windows certificate store (2).");
                success = false; }
            if (cert_context != nullptr) ::CertFreeCertificateContext (cert_context);
            ::CertCloseStore (cert_store, 0);
            ::SSL_CTX_set_cert_store (cx.native_handle (), store);
            return success; }
        ::CertCloseStore (cert_store, 0); }
    return false; }
//#elif defined (DARWIN)
//bool load_root_certificates (::boost::asio::ssl::context &)
//{   return false; }
#else // _MSC_VER
bool load_root_certificates (nitpick& nits, ::boost::asio::ssl::context &cx)
/*
thanks duckduckgo AI; after hours of searching across many search engines, I finally got a result that reflected my search terms. Talk about enshittification ...
it's as though the dreadful con-magnifying Amazon search engine has inspired most of them ... 
*/
{   const sstr_t& ca = context.extra_ca ();
    ::std::string cas (context.root_certs ().c_str ());
    for (auto s : ca)
        if ((! is_folder (s)) && (! is_normal_file (s)))
            nits.pick (nit_cannot_read, es_warning, ec_file, "Cannot find ", quote (s), ".");
        else
        {   if (! cas.empty ()) cas += ':';
            cas += s; }
    if (cas.empty ())
    {   nits.pick (nit_tls_certificate, es_error, ec_ip, "No root certificates defined or unable to access any root certificates.");
        return false; }
    X509_STORE* store = ::X509_STORE_new ();
    if (store == nullptr) 
    {   nits.pick (nit_tls_certificate, es_catastrophic, ec_ip, "Unable to allocate root certificate store.");
        return false; }
    try
    {   if (::X509_STORE_load_locations (store, cas.c_str (), nullptr) != 1)   // https://man.openbsd.org/X509_STORE_load_locations.3
        {   ::X509_STORE_free (store);
            nits.pick (nit_tls_certificate, es_error, ec_ip, "Unable to load root certificates.");
            return false; }
        ::SSL_CTX_set_cert_store (cx.native_handle (), store); }
    catch (...)
    {   ::X509_STORE_free (store);
        nits.pick (nit_tls_certificate, es_catastrophic, ec_ip, "Exception when loading root certificates.");
        return false; }
    return true; }
#endif // _MSC_VER

static bool oh_dear (nitpick& nits, const url& u, const ::boost::beast::error_code& ec)
{   switch (ec.value ())
    {   case ::boost::beast::errc::address_in_use :
        case ::boost::beast::errc::already_connected :
        case ::boost::beast::errc::broken_pipe :
        case ::boost::beast::errc::no_buffer_space :
        case ::boost::beast::errc::no_child_process :
        case ::boost::beast::errc::no_lock_available :
        case ::boost::beast::errc::no_space_on_device :
        case ::boost::beast::errc::no_stream_resources :
        case ::boost::beast::errc::not_enough_memory :
#ifndef UNIX
        case ::boost::beast::errc::operation_would_block :
#endif // UNIX
        case ::boost::beast::errc::resource_deadlock_would_occur :
        case ::boost::beast::errc::too_many_files_open_in_system :
        case ::boost::beast::errc::too_many_files_open :
        case ::boost::beast::errc::too_many_links :
            nits.pick (nit_http_error, es_comment, ec_ip, "system overwhelmed; abandoning network activity (", ec.message (), ")");
            context.comms (false);
            break;
        case ::boost::beast::errc::connection_aborted :
        case ::boost::beast::errc::connection_reset :
        case ::boost::beast::errc::host_unreachable :
        case ::boost::beast::errc::interrupted :
        case ::boost::beast::errc::message_size :
        case ::boost::beast::errc::network_reset :
        case ::boost::beast::errc::operation_canceled :
            nits.pick (nit_http_error, es_comment, ec_ip, "wonky connectivity at ", u.original (), " (", ec.message (), ")");
            break;
        case ::boost::beast::errc::device_or_resource_busy :
        case ::boost::beast::errc::network_down :
        case ::boost::beast::errc::no_link :
        case ::boost::beast::errc::no_message :
        case ::boost::beast::errc::not_connected :
        case ::boost::beast::errc::state_not_recoverable :
            nits.pick (nit_http_error, es_comment, ec_ip, "network down; abandoning network activity (", ec.message (), ")");
            context.comms (false);
            break;
        case ::boost::beast::errc::address_family_not_supported :
        case ::boost::beast::errc::argument_out_of_domain :
        case ::boost::beast::errc::resource_unavailable_try_again :
        case ::boost::beast::errc::result_out_of_range :
        case ::boost::beast::errc::text_file_busy :
        case ::boost::beast::errc::value_too_large :
        case ::boost::beast::errc::wrong_protocol_type :
            nits.pick (nit_http_error, es_warning, ec_ip, ec.message (), " at ", u.original ());
            break;
        case ::boost::beast::errc::destination_address_required :
            nits.pick (nit_missing_code, es_catastrophic, ec_ip, "coding error (", ec.message (), ") connecting to ", u.original ());
            context.comms (false);
            break;
        case ::boost::beast::errc::address_not_available :
        case ::boost::beast::errc::argument_list_too_long :
        case ::boost::beast::errc::bad_message :
        case ::boost::beast::errc::connection_already_in_progress :
        case ::boost::beast::errc::cross_device_link :
        case ::boost::beast::errc::directory_not_empty :
        case ::boost::beast::errc::identifier_removed :
        case ::boost::beast::errc::invalid_argument :
        case ::boost::beast::errc::io_error :
        case ::boost::beast::errc::network_unreachable :
        case ::boost::beast::errc::no_message_available :
        case ::boost::beast::errc::no_such_device :
        case ::boost::beast::errc::not_supported :
        case ::boost::beast::errc::operation_in_progress :
        case ::boost::beast::errc::protocol_error :
        case ::boost::beast::errc::protocol_not_supported :
            nits.pick (nit_http_error, es_comment, ec_ip, "system misbehaving; abandoning network activity (", ec.message (), ")");
            context.comms (false);
            break;
        case ::boost::beast::errc::executable_format_error :
        case ::boost::beast::errc::file_exists :
        case ::boost::beast::errc::file_too_large :
        case ::boost::beast::errc::filename_too_long :
        case ::boost::beast::errc::function_not_supported :
        case ::boost::beast::errc::illegal_byte_sequence :
        case ::boost::beast::errc::inappropriate_io_control_operation :
        case ::boost::beast::errc::invalid_seek :
        case ::boost::beast::errc::no_protocol_option :
        case ::boost::beast::errc::no_such_process :
        case ::boost::beast::errc::not_a_directory :
        case ::boost::beast::errc::not_a_socket :
        case ::boost::beast::errc::not_a_stream :
        case ::boost::beast::errc::owner_dead :
        case ::boost::beast::errc::read_only_file_system :
        case ::boost::beast::errc::too_many_symbolic_link_levels :
#ifndef LINUX
        case ::boost::beast::errc::operation_not_supported :
#endif // LINUX
            nits.pick (nit_http_error, es_comment, ec_ip, "unexpected error; abandoning network activity (", ec.message (), ")");
            context.comms (false);
            break;
        case ::boost::beast::errc::connection_refused :
        case ::boost::beast::errc::operation_not_permitted :
        case ::boost::beast::errc::permission_denied :
            nits.pick (nit_403, es_warning, ec_ip, ec.message (), " connecting to ", u.original (), " (1)");
            break;
        case ::boost::beast::errc::no_such_file_or_directory :
            nits.pick (nit_404, es_warning, ec_ip, ec.message (), " connecting to ", u.original (), " (no such file or directory)");
            break;
        case ::boost::beast::errc::bad_address :
            nits.pick (nit_404, es_warning, ec_ip, ec.message (), " connecting to ", u.original (), " (bad address)");
            break;
        case ::boost::beast::errc::is_a_directory :
            nits.pick (nit_404, es_warning, ec_ip, ec.message (), " connecting to ", u.original (), " (is a directory)");
            break;
        case ::boost::beast::errc::stream_timeout :
        case ::boost::beast::errc::timed_out :
            nits.pick (nit_408, es_info, ec_ip, ec.message (), " connecting to ", u.original (), " (3)");
            break;
        default :
            nits.pick (nit_http_error, es_error, ec_ip, "exception ", ec.message (), " accessing ", u.original ());
            break; }
    return false; }

static bool process_status (nitpick& nits, const url& u, const ::boost::beast::http::status st)
{   switch (st)
    {   case ::boost::beast::http::status::moved_permanently :
        case ::boost::beast::http::status::temporary_redirect :
        case ::boost::beast::http::status::permanent_redirect :
            nits.pick (nit_308, es_warning, ec_ip, u.original (), ": forwarded");
            break;
        case ::boost::beast::http::status::forbidden :
            nits.pick (nit_403, es_warning, ec_ip, u.original (), ": forbidden");
            break;
        case ::boost::beast::http::status::not_found :
            nits.pick (nit_404, es_warning, ec_ip, u.original (), ": not found");
            break;
        case ::boost::beast::http::status::proxy_authentication_required :
            nits.pick (nit_407, es_warning, ec_ip, u.original (), ": proxy authentication required");
            break;
        case ::boost::beast::http::status::request_timeout :
            nits.pick (nit_408, es_warning, ec_ip, u.original (), ": timeout");
            break;
        case ::boost::beast::http::status::unavailable_for_legal_reasons :
            nits.pick (nit_451, es_warning, ec_ip, u.original (), ": censored");
            break;
        default :
            if (GSL_NARROW_CAST < int > (st) < 400) return true;
            nits.pick (nit_http_error, es_warning, ec_ip, u.original (), " status ", st);
            break; }
    return false; }

bool fetch (nitpick& nits, const url& u, const ::boost::beast::http::verb& vrb, ::std::string& content, const e_mimetype content_type = mime_text_html)
{   bool result = false;
    PRESUME (! u.invalid (), __FILE__, __LINE__);
    PRESUME (! u.domain ().empty (), __FILE__, __LINE__);
    if (context.comms () && u.is_usable ()) try
    {   ::boost::asio::io_context ioc;
        ::boost::asio::ssl::context ctx (::boost::asio::ssl::context::tlsv12_client);
        if (! load_root_certificates (nits, ctx))
        {   nits.pick (nit_http_error, es_error, ec_ip, "cannot load root certificates");
            return false; }
        ctx.set_verify_mode (::boost::asio::ssl::verify_peer);
        ::boost::asio::ip::tcp::resolver resolver (ioc);
        ::boost::asio::ssl::stream < ::boost::beast::tcp_stream > stream (ioc, ctx);
        ::boost::beast::error_code ec;

        if (! SSL_set_tlsext_host_name (stream.native_handle (), u.domain ().c_str ()))
        {   nits.pick (nit_http_error, es_error, ec_ip, u.original (), " status ",
                GSL_NARROW_CAST < int > (::ERR_get_error ()), " (", ::boost::asio::error::get_ssl_category ().name (), ")");   
            return false; }

        stream.set_verify_callback (::boost::asio::ssl::host_name_verification (u.domain ()));
        ::std::string sch (u.scheme ());
        const ::std::string ds (u.domain ());
        const ::std::string_view dom (ds);
        if (sch.empty ()) sch = PR_HTTPS;
        auto const results = resolver.resolve (u.domain ().c_str (), sch, ec);
        if (ec) oh_dear (nits, u, ec);
        else 
        try
        {   ::boost::beast::get_lowest_layer (stream).connect (results);
            stream.handshake (::boost::asio::ssl::stream_base::client);
            ::boost::beast::http::request < ::boost::beast::http::string_body > req { vrb, u.get_filepath (), 11 }; 
#ifdef SULKINGSTRINGVIEW
            req.set (::boost::beast::http::field::host, dom.data ());
#else // SULKINGSTRINGVIEW
            req.set (::boost::beast::http::field::host, dom);
#endif // SULKINGSTRINGVIEW
            req.set (::boost::beast::http::field::user_agent, SSC_USER_AGENT);
            req.set (::boost::beast::http::field::content_type, enum_n < t_mime, e_mimetype > :: name (content_type));
            ::boost::beast::http::write (stream, req, ec);
            if (ec) oh_dear (nits, u, ec);
            else
            {   ::boost::beast::flat_buffer buffer;
                if (vrb == ::boost::beast::http::verb::head)
                {   ::boost::beast::http::response_parser < ::boost::beast::http::empty_body > res;
                    if (ec) oh_dear (nits, u, ec);
                    else result = process_status (nits, u, res.get ().result ()); }
                else
                {   ::boost::beast::http::response < ::boost::beast::http::dynamic_body > res;
                    const std::size_t sz = ::boost::beast::http::read (stream, buffer, res, ec);
                    if (ec) oh_dear (nits, u, ec);
                    else if (! process_status (nits, u, res.base ().result ())) result = false;
                    else if (sz == 0) nits.pick (nit_empty, es_info, ec_ip, u.original (), " is empty");
                    else
                    {   ::std::stringstream ss;
                        ss << res;
                        content = ss.str ();
                        result = true; } } } }
        catch (const ::boost::beast::error_code& bec)
        {   context.comms (false);
            result = oh_dear (nits, u, bec); }
        catch (const ::std::exception& e)
        {   context.comms (false);
            nits.pick (nit_http_error, es_error, ec_ip, "exception: ", e.what (), " accessing ", u.original ());
            result = false; }
        catch (...)
        {   context.comms (false);
            nits.pick (nit_http_error, es_error, ec_ip, "unknown exception accessing ", u.original ());
            result = false; }
        stream.shutdown (ec);
        if (ec &&
            (ec != ::boost::beast::errc::not_connected) &&
            (ec != ::boost::asio::ssl::error::stream_truncated))
            result = oh_dear (nits, u, ec); }
    catch (const ::boost::beast::error_code& bec)
    {   context.comms (false);
        result = oh_dear (nits, u, bec); }
    catch (const ::std::exception& e)
    {   context.comms (false);
        nits.pick (nit_http_error, es_error, ec_ip, "exception: ", e.what (), " accessing ", u.original ());
        result = false; }
    catch (...)
    {   context.comms (false);
        nits.pick (nit_http_error, es_error, ec_ip, "unknown exception accessing ", u.original ());
        result = false; }
    return result; }

bool fetch_page (nitpick& nits, const url& u, ::std::string& content)
{   return fetch (nits, u, ::boost::beast::http::verb::get, content); } 

bool fetch_test (nitpick& nits, const url& u)
{   ::std::string s;
    return fetch_page (nits, u, s); } 
