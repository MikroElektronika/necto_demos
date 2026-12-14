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
/*!
 * @file net_demo_interface.h
 * @brief On-chip Ethernet of the selected MCU for the lwIP demos.
 * @details CMakeLists.txt finds the driver of the MCU (STM32, Kinetis, TM4C129
 * or PIC32) and defines NET_DEMO_IF_STM32, NET_DEMO_IF_KINETIS, NET_DEMO_IF_TM4C
 * or NET_DEMO_IF_PIC32. The drivers set up the pins and the PHY clock as wired
 * on MikroE boards and MCU cards.
 */

#ifndef NET_DEMO_INTERFACE_H
#define NET_DEMO_INTERFACE_H

#include "net_api.h"

#if defined( NET_DEMO_IF_STM32 )
    #include "net_driver_stm32.h"
    #define NET_DEMO_INTERFACE_NAME "STM32 Ethernet"
#elif defined( NET_DEMO_IF_KINETIS )
    #include "net_driver_kinetis.h"
    #define NET_DEMO_INTERFACE_NAME "Kinetis Ethernet"
#elif defined( NET_DEMO_IF_TM4C )
    #include "net_driver_tm4c.h"
    #define NET_DEMO_INTERFACE_NAME "TM4C129 Ethernet"
#elif defined( NET_DEMO_IF_PIC32 )
    #include "mcu.h"
    #include "net_driver_pic32.h"
    #define NET_DEMO_INTERFACE_NAME "PIC32 Ethernet"
#else
    #error "The selected MCU has no Ethernet supported by the mikroSDK network layer."
#endif

#if defined( NET_DEMO_IF_PIC32 )
#if defined( NET_DEMO_PIC32MX )
// EasyPIC Fusion v7 ETH MCU card with PIC32MX795F512L: ERXERR, ERXD0 and ERXD1
// share AN11, AN12 and AN13. ERXERR (RB11) is not connected to the PHY on this
// card: tie it to ground.
static void net_demo_board_pins( void )
{
    AD1PCFGSET = ( 1UL << 11 ) | ( 1UL << 12 ) | ( 1UL << 13 );
}
#ifndef NET_DEMO_PHY_RESET
    #define NET_DEMO_PHY_RESET GPIO_PG7     // PHY reset of the card
#endif
#elif defined( NET_DEMO_PIC32MZ_144 )
// mikromedia 4/5 for PIC32MZ (144 pins): the RMII pins that share an analog input.
static void net_demo_board_pins( void )
{
    ANSELJCLR = ( 1UL << 8 ) | ( 1UL << 9 ) | ( 1UL << 11 );    // ETXD0, ETXD1, EREFCLK
    ANSELHCLR = ( 1UL << 4 ) | ( 1UL << 5 );                     // ERXERR, ERXD1
}
#else
// Other packages: clear the analog function (ANSELxCLR) of your board's RMII pins here.
static void net_demo_board_pins( void )
{
}
#endif
#endif // NET_DEMO_IF_PIC32

/**
 * @brief Set up @p driver for the on-chip Ethernet of the MCU.
 * @param[out] driver Frame driver to pass in net_config_t.
 */
static void net_demo_interface_init( net_driver_t *driver )
{
#if defined( NET_DEMO_IF_STM32 )
    net_stm32_cfg_t eth_cfg;
    net_stm32_cfg_setup( &eth_cfg );        // pins and PHY clock as wired on the board
    net_driver_stm32( driver, &eth_cfg );
#elif defined( NET_DEMO_IF_KINETIS )
    net_kinetis_cfg_t eth_cfg;
    net_kinetis_cfg_setup( &eth_cfg );      // pins and RMII clock as wired on the board
    net_driver_kinetis( driver, &eth_cfg );
#elif defined( NET_DEMO_IF_TM4C )
    net_tm4c_cfg_t eth_cfg;
    net_tm4c_cfg_setup( &eth_cfg );         // integrated PHY, Ethernet LEDs on PK5/PK6
    net_driver_tm4c( driver, &eth_cfg );
#elif defined( NET_DEMO_IF_PIC32 )
    net_pic32_cfg_t eth_cfg;
    net_pic32_cfg_setup( &eth_cfg );
    #ifdef NET_DEMO_PHY_RESET
    eth_cfg.phy_reset = NET_DEMO_PHY_RESET;
    #endif
    eth_cfg.pins_init = net_demo_board_pins;
    net_driver_pic32( driver, &eth_cfg );
#endif
}

#endif // NET_DEMO_INTERFACE_H
// ------------------------------------------------------------------------- END
