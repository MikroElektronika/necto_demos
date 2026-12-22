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
 *   lwIP FTP Client Demo
 * Copyright:
 *   (c) Mikroelektronika, ${COPYRIGHT_YEAR}.
 * Description:
 *   Example is meant for demonstrating FTP client functionality using
 *   the mikroSDK network layer with the lwIP TCP/IP stack. Make sure to
 *   connect Ethernet cable to the ETH connector and USB-C cable to the
 *   USB-UART connector on your board. The FTP client connects to the public
 *   FTP server "test.rebex.net", port 21, logs in with the read-only demo
 *   account (user "demo", password "password"), lists the root directory,
 *   downloads the file "readme.txt" and writes its contents to
 *   UART/Application output.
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
#include "net_ftp.h"

// On-chip Ethernet of the selected MCU, chosen by CMakeLists.txt.
#include "net_demo_interface.h"

// -------------------------------------------------------------------- MACROS

// Defined demo name.
#define DEMO_NAME "MikroE lwIP FTP Client Demo"

// Ethernet interface configuration (locally administered MAC address).
#define APP_HOST_NAME "ftp-client-demo"
#define APP_MAC_ADDR { 0x02, 0x00, 0x00, 0x4C, 0x57, 0x21 }

// Application configuration.
#define APP_FTP_SERVER_NAME "test.rebex.net"
#define APP_FTP_SERVER_PORT NET_FTP_PORT
#define APP_FTP_LOGIN "demo"
#define APP_FTP_PASSWORD "password"
#define APP_FTP_FILENAME "readme.txt"
#define APP_FTP_TIMEOUT_MS 10000

// ----------------------------------------------------------------- VARIABLES

static log_t console;
static net_driver_t driver;
static net_ftp_t ftp;

// ------------------------------------------------------ FUNCTION PROTOTYPES

/**
 * @brief Initializes the network interface and waits for an IP address.
 * @return Nothing. Halts on an initialization error.
 */
static void app_network_init( void );

/**
 * @brief Connects to the FTP server, lists the root directory and downloads the file.
 * @return Nothing.
 */
static void app_ftp_client_test( void );

/**
 * @brief Writes everything the open transfer delivers to the console.
 * @return Bytes received, or a negative error code.
 */
static int32_t app_ftp_print_transfer( void );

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
    app_ftp_client_test();

    // Keep the network running (DHCP lease, ping replies).
    for ( ; ; )
    {
        net_poll();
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

static void app_ftp_client_test( void )
{
    log_printf( &console, "\r\nConnecting to FTP server %s:%u...\r\n", APP_FTP_SERVER_NAME, APP_FTP_SERVER_PORT );
    net_err_t err = net_ftp_connect( &ftp, APP_FTP_SERVER_NAME, APP_FTP_SERVER_PORT, APP_FTP_TIMEOUT_MS );
    if ( NET_OK != err )
    {
        log_printf( &console, "Failed to connect to FTP server (error %d): %s\r\n", ( int )err, ftp.reply );
        return;
    }
    log_printf( &console, "Server: %s\r\n", ftp.reply );

    log_printf( &console, "Logging in as \"%s\"...\r\n", APP_FTP_LOGIN );
    err = net_ftp_login( &ftp, APP_FTP_LOGIN, APP_FTP_PASSWORD );
    if ( NET_OK != err )
    {
        log_printf( &console, "Login failed (error %d): %s\r\n", ( int )err, ftp.reply );
        net_ftp_quit( &ftp );
        return;
    }

    log_printf( &console, "\r\nListing the root directory:\r\n" );
    err = net_ftp_open( &ftp, NULL, NET_FTP_LIST );
    if ( NET_OK == err )
    {
        ( void )app_ftp_print_transfer();
        err = net_ftp_close( &ftp );
    }
    if ( NET_OK != err )
    {
        log_printf( &console, "Listing failed (error %d): %s\r\n", ( int )err, ftp.reply );
    }

    log_printf( &console, "\r\nOpening the file %s...\r\n\r\n", APP_FTP_FILENAME );
    err = net_ftp_open( &ftp, APP_FTP_FILENAME, NET_FTP_READ );
    if ( NET_OK == err )
    {
        int32_t total = app_ftp_print_transfer();
        err = net_ftp_close( &ftp );
        if ( NET_OK == err && total >= 0 )
        {
            log_printf( &console, "\r\n\r\nReceived %ld bytes.\r\n", ( long )total );
        }
    }
    if ( NET_OK != err )
    {
        log_printf( &console, "Download failed (error %d): %s\r\n", ( int )err, ftp.reply );
    }

    log_printf( &console, "Closing the connection...\r\n" );
    net_ftp_quit( &ftp );
    log_printf( &console, "FTP client demo done.\r\n" );
}

static int32_t app_ftp_print_transfer( void )
{
    char chunk[ 65 ];
    int32_t total = 0;
    int32_t n;

    while ( ( n = net_ftp_read( &ftp, chunk, sizeof( chunk ) - 1 ) ) > 0 )
    {
        chunk[ n ] = '\0';
        log_printf( &console, "%s", chunk );
        total += n;
    }

    return ( n < 0 ) ? n : total;
}

// ------------------------------------------------------------------------ END
