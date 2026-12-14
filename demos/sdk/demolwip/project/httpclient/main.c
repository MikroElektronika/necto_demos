/****************************************************************************
** Copyright (C) ${COPYRIGHT_YEAR} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package.
**
** Commercial License Usage
**
** Licensees holding valid commercial NECTO compilers AI licenses may use this
** file in accordance with the commercial license agreement provided with the
** Software or, alternatively, in accordance with the terms contained in
** a written agreement between you and The mikroElektronika Company.
** For licensing terms and conditions see
** https://www.mikroe.com/legal/software-license-agreement.
** For further information use the contact form at
** https://www.mikroe.com/contact.
**
**
** GNU Lesser General Public License Usage
**
** Alternatively, this file may be used for
** non-commercial projects under the terms of the GNU Lesser
** General Public License version 3 as published by the Free Software
** Foundation: https://www.gnu.org/licenses/lgpl-3.0.html.
**
** The above copyright notice and this permission notice shall be
** included in all copies or substantial portions of the Software.
**
** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
** OF MERCHANTABILITY, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED
** TO THE WARRANTIES FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/* Project name:
 *   lwIP HTTP Client Demo
 * Copyright:
 *   (c) Mikroelektronika, ${COPYRIGHT_YEAR}.
 * Description:
 *   Example is meant for demonstrating HTTP client functionality using
 *   the mikroSDK network layer with the lwIP TCP/IP stack. Make sure to
 *   connect Ethernet cable to the ETH connector and USB-C cable to the
 *   USB-UART connector on your board. The HTTP client connects to the HTTP
 *   server "httpbin.org", port 80, and sends a POST request with the
 *   parameters param1 and param2 (values "value1" and "value2") and the plain
 *   text body "Hello World!". The server echoes the request back in JSON
 *   format; its status and contents are written to UART/Application output.
 *   The request is repeated every 30 seconds.
 */

// ------------------------------------------------------------------ INCLUDES

/**
 * Any initialization code needed for MCU to function properly.
 * Do not remove this line or clock might not be set correctly.
 */
#ifdef PREINIT_SUPPORTED
#include "preinit.h"
#endif

#include <string.h>
#include "log.h"
#include "board.h"
#include "net_api.h"
#include "net_http.h"

// On-chip Ethernet of the selected MCU, chosen by CMakeLists.txt.
#include "net_demo_interface.h"

// -------------------------------------------------------------------- MACROS

// Defined demo name.
#define DEMO_NAME "MikroE lwIP HTTP Client Demo"

// Ethernet interface configuration (locally administered MAC address).
#define APP_HOST_NAME "http-client-demo"
#define APP_MAC_ADDR { 0x02, 0x00, 0x00, 0x4C, 0x57, 0x80 }

// Application configuration.
#define APP_HTTP_SERVER_NAME "httpbin.org"
#define APP_HTTP_SERVER_PORT 80
#define APP_HTTP_URI "/anything?param1=value1&param2=value2"
#define APP_HTTP_BODY "Hello World!"
#define APP_HTTP_TIMEOUT_MS 10000
#define APP_REPEAT_MS 30000

// ----------------------------------------------------------------- VARIABLES

static log_t console;
static net_driver_t driver;
static char response_body[ 1024 ];

// ------------------------------------------------------ FUNCTION PROTOTYPES

/**
 * @brief Initializes the network interface and waits for an IP address.
 * @return Nothing. Halts on an initialization error.
 */
static void app_network_init( void );

/**
 * @brief Sends the POST request and writes the response to the console.
 * @return Nothing.
 */
static void app_http_client_test( void );

// ------------------------------------------------------------------- MAIN

int main( void )
{
    /* Do not remove this line or clock might not be set correctly. */
    #ifdef PREINIT_SUPPORTED
    preinit();
    #endif

    log_cfg_t console_cfg;
    LOG_MAP_USB_UART( console_cfg );
    log_init( &console, &console_cfg );
    log_printf( &console, "\r\n\r\n************************************\r\n" );
    log_printf( &console, "%s\r\n", DEMO_NAME );
    log_printf( &console, "************************************\r\n" );

    app_network_init();

    for ( ; ; )
    {
        app_http_client_test();

        // Keep the network running (DHCP lease, ping replies) until the next request.
        uint32_t start = net_now_ms();
        while ( ( uint32_t )( net_now_ms() - start ) < APP_REPEAT_MS )
        {
            net_poll();
        }
    }

    return 0;
}

// ----------------------------------------------------- FUNCTION DEFINITIONS

static void app_network_init( void )
{
    static const uint8_t mac[ 6 ] = APP_MAC_ADDR;
    char text[ 16 ];

    log_printf( &console, "Initializing %s...\r\n", NET_DEMO_INTERFACE_NAME );
    net_demo_interface_init( &driver );

    net_config_t cfg;
    net_config_default( &cfg );         // DHCP, time source of mikroSDK
    cfg.driver = &driver;
    cfg.hostname = APP_HOST_NAME;
    ( void )memcpy( cfg.mac, mac, sizeof( mac ) );
    if ( NET_OK != net_init( &cfg ) )
    {
        log_printf( &console, "Ethernet initialization failed (PHY or its reference clock).\r\n" );
        for ( ; ; );
    }

    log_printf( &console, "Waiting for the link and an IP address from DHCP" );
    while ( NET_OK != net_wait_ready( 1000 ) )
    {
        log_printf( &console, net_link_up() ? "." : " (no link)" );
    }

    net_ip4_t ip, netmask, gateway;
    ( void )net_get_address( &ip, &netmask, &gateway );
    log_printf( &console, "\r\nIPv4 address : %s\r\n", net_ip4_to_string( &ip, text ) );
    log_printf( &console, "Subnet mask  : %s\r\n", net_ip4_to_string( &netmask, text ) );
    log_printf( &console, "Gateway      : %s\r\n", net_ip4_to_string( &gateway, text ) );
}

static void app_http_client_test( void )
{
    net_ip4_t ip;
    char text[ 16 ];

    if ( !net_is_ready() )
    {
        log_printf( &console, "\r\nNetwork not ready (no link or no address), retrying later.\r\n" );
        return;
    }

    log_printf( &console, "\r\nResolving server name %s...\r\n", APP_HTTP_SERVER_NAME );
    net_err_t err = net_resolve( APP_HTTP_SERVER_NAME, &ip, APP_HTTP_TIMEOUT_MS );
    if ( NET_OK != err )
    {
        log_printf( &console, "Failed to resolve server name (error %d).\r\n", ( int )err );
        return;
    }
    log_printf( &console, "Server address: %s\r\n", net_ip4_to_string( &ip, text ) );

    net_http_request_t request;
    ( void )memset( &request, 0, sizeof( request ) );
    request.method = "POST";
    request.host = APP_HTTP_SERVER_NAME;
    request.port = APP_HTTP_SERVER_PORT;
    request.path = APP_HTTP_URI;
    request.headers = "User-Agent: mikroSDK\r\n";
    request.content_type = "text/plain";
    request.body = APP_HTTP_BODY;
    request.body_len = sizeof( APP_HTTP_BODY ) - 1;

    net_http_response_t response;
    ( void )memset( &response, 0, sizeof( response ) );
    response.body = response_body;
    response.body_size = sizeof( response_body );

    log_printf( &console, "Sending POST %s to %s:%u...\r\n", APP_HTTP_URI, APP_HTTP_SERVER_NAME,
                APP_HTTP_SERVER_PORT );
    err = net_http_request( &request, &response, APP_HTTP_TIMEOUT_MS );
    if ( NET_OK != err )
    {
        log_printf( &console, "HTTP request failed (error %d).\r\n", ( int )err );
        return;
    }

    log_printf( &console, "HTTP status code: %u\r\n", response.status );
    log_printf( &console, "HTTP response body (%lu bytes%s):\r\n", ( unsigned long )response.body_len,
                response.truncated ? ", truncated" : "" );
    // The body is '\0'-terminated when it fits; print it in pieces (log_printf has a limited buffer).
    for ( uint32_t i = 0; i < response.body_len; i += 64 )
    {
        char chunk[ 65 ];
        uint32_t n = response.body_len - i;
        if ( n > 64 )
        {
            n = 64;
        }
        ( void )memcpy( chunk, &response_body[ i ], n );
        chunk[ n ] = '\0';
        log_printf( &console, "%s", chunk );
    }
    log_printf( &console, "\r\nHTTP request done.\r\n" );
}

// ------------------------------------------------------------------------ END
