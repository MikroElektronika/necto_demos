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
 *   lwIP Echo Server Demo
 * Copyright:
 *   (c) Mikroelektronika, ${COPYRIGHT_YEAR}.
 * Description:
 *   Example is meant for demonstrating echo server functionality using
 *   the mikroSDK network layer with the lwIP TCP/IP stack. Make sure to
 *   connect Ethernet cable to the ETH connector and USB-C cable to the
 *   USB-UART connector on your board. Observe UART/Application output and
 *   wait until the echo server IP address is obtained. Open Tera Term or any
 *   other terminal program of your choice, and connect using Telnet service
 *   to TCP/IP Host: either "echo-server-demo.local" or the IP address from
 *   UART/Application output, TCP port "7". When connected, send some data,
 *   and observe that it is echoed back into the terminal by the echo server
 *   running on the MCU.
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
#include "net_mdns.h"

// On-chip Ethernet of the selected MCU, chosen by CMakeLists.txt.
#include "net_demo_interface.h"

// -------------------------------------------------------------------- MACROS

// Defined demo name.
#define DEMO_NAME "MikroE lwIP Echo Server Demo"

// Ethernet interface configuration (locally administered MAC address).
#define APP_HOST_NAME "echo-server-demo"
#define APP_MAC_ADDR { 0x02, 0x00, 0x00, 0x4C, 0x57, 0x07 }

// Application configuration.
#define APP_ECHO_SERVER_PORT 7

// Clients served at the same time: the listening socket takes one socket.
#define APP_MAX_CLIENTS ( NET_MAX_SOCKETS - 1 )

// ----------------------------------------------------------------- VARIABLES

static log_t console;
static net_driver_t driver;
static net_socket_t clients[ APP_MAX_CLIENTS ];
static uint8_t buffer[ 512 ];

// ------------------------------------------------------ FUNCTION PROTOTYPES

/**
 * @brief Initializes the network interface and waits for an IP address.
 * @return Nothing. Halts on an initialization error.
 */
static void app_network_init( void );

/**
 * @brief Accepts a new client if there is one and a free slot.
 * @param[in] listener Listening socket.
 * @return Nothing.
 */
static void app_accept_client( net_socket_t listener );

/**
 * @brief Echoes the received data of the client in @p slot.
 * @param[in] slot Index of the client.
 * @return Nothing.
 */
static void app_serve_client( uint8_t slot );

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

    net_socket_t listener;
    if ( NET_OK != net_tcp_listen( &listener, APP_ECHO_SERVER_PORT ) )
    {
        log_printf( &console, "Cannot listen on TCP port %u.\r\n", APP_ECHO_SERVER_PORT );
        for ( ; ; );
    }

    // "echo-server-demo.local" on networks with mDNS (macOS, Linux with Avahi, Windows 10+).
    if ( NET_OK == net_mdns_start( APP_HOST_NAME ) )
    {
        ( void )net_mdns_add_service( DEMO_NAME, "_echo", NET_MDNS_TCP, APP_ECHO_SERVER_PORT, NULL, NULL );
    }

    for ( uint8_t i = 0; i < APP_MAX_CLIENTS; i++ )
    {
        clients[ i ] = NET_SOCKET_INVALID;
    }

    bool link = true;
    for ( ; ; )
    {
        net_poll();

        app_accept_client( listener );
        for ( uint8_t i = 0; i < APP_MAX_CLIENTS; i++ )
        {
            app_serve_client( i );
        }

        if ( net_link_up() != link )
        {
            link = !link;
            log_printf( &console, link ? "Ethernet link up.\r\n" : "Ethernet link down.\r\n" );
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
    log_printf( &console, "\r\nEcho server ready: connect to %s (or %s.local), TCP port %u.\r\n",
                net_ip4_to_string( &ip, text ), APP_HOST_NAME, APP_ECHO_SERVER_PORT );
}

static void app_accept_client( net_socket_t listener )
{
    for ( uint8_t i = 0; i < APP_MAX_CLIENTS; i++ )
    {
        if ( NET_SOCKET_INVALID == clients[ i ] )
        {
            net_socket_t client;
            if ( NET_OK == net_tcp_accept( listener, &client, 0 ) )
            {
                net_ip4_t ip;
                uint16_t port;
                char text[ 16 ];
                clients[ i ] = client;
                ( void )net_tcp_peer( client, &ip, &port );
                log_printf( &console, "Client %s:%u connected.\r\n", net_ip4_to_string( &ip, text ), port );
            }
            return;
        }
    }
}

static void app_serve_client( uint8_t slot )
{
    net_socket_t client = clients[ slot ];
    if ( NET_SOCKET_INVALID == client )
    {
        return;
    }

    int32_t len = net_tcp_receive( client, buffer, sizeof( buffer ), 0 );
    if ( len > 0 )
    {
        // Send back everything that was received.
        if ( net_tcp_send( client, buffer, ( uint32_t )len, 5000 ) == len )
        {
            return;
        }
        log_printf( &console, "Sending failed, closing the connection.\r\n" );
    }
    else if ( NET_TIMEOUT == len )
    {
        return;                         // nothing received yet
    }

    ( void )net_close( client );
    clients[ slot ] = NET_SOCKET_INVALID;
    log_printf( &console, "Client disconnected.\r\n" );
}

// ------------------------------------------------------------------------ END
