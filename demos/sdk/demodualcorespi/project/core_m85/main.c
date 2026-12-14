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
 *   Dual Core SPI Demo - primary core (Arm Cortex-M85)
 * Description:
 *   The primary core drives the IPS Display 2 Click (240x240 px, ST7789V) over
 *   SPI with the mikroSDK SPI Master driver, while the secondary core toggles
 *   user LEDs with the mikroSDK GPIO driver.
 * Test configuration:
 *   Boards:          Renesas RA8 dual core boards (see README.md)
 *   SW:              NECTO Studio, mikroSDK v2
 */

#ifdef PREINIT_SUPPORTED
#include "preinit.h"
#endif

#include "MikroSDK.Board"
#include "MikroSDK.Driver.GPIO.Out"
#include "delays.h"
#include "ipsdisplay2.h"
#include "ipsdisplay2_resources.h"

// Pause between drawing steps.
#define DELAY_VALUE 1000

// Click board is placed on mikroBUS 1 socket.
#define CLICK_MIKROBUS MIKROBUS_1

// LED1 lights up if the click board initialization fails.
#define ERROR_LED LED1

static digital_out_t error_led;

static void signal_error( void )
{
    digital_out_high( &error_led );
    for ( ; ; );
}

static ipsdisplay2_t ipsdisplay2;

void application_init( void )
{
    ipsdisplay2_cfg_t ipsdisplay2_cfg;

    digital_out_init( &error_led, ERROR_LED );
    digital_out_low( &error_led );

    ipsdisplay2_cfg_setup( &ipsdisplay2_cfg );
    IPSDISPLAY2_MAP_MIKROBUS( ipsdisplay2_cfg, CLICK_MIKROBUS );
    if ( SPI_MASTER_ERROR == ipsdisplay2_init( &ipsdisplay2, &ipsdisplay2_cfg ) )
    {
        signal_error();
    }

    if ( IPSDISPLAY2_ERROR == ipsdisplay2_default_cfg( &ipsdisplay2 ) )
    {
        signal_error();
    }
}

void application_task( void )
{
    ipsdisplay2_point_t start_pt, end_pt;

    // Writing text example.
    ipsdisplay2_fill_screen( &ipsdisplay2, IPSDISPLAY2_COLOR_BLACK );
    Delay_ms( DELAY_VALUE );
    start_pt.x = 0;
    start_pt.y = 50;
    ipsdisplay2_write_string( &ipsdisplay2, start_pt, ( uint8_t * ) "      MIKROE      ", IPSDISPLAY2_COLOR_RED );
    start_pt.y += 20;
    ipsdisplay2_write_string( &ipsdisplay2, start_pt, ( uint8_t * ) "   IPS Display 2  ", IPSDISPLAY2_COLOR_RED );
    start_pt.y += 20;
    ipsdisplay2_write_string( &ipsdisplay2, start_pt, ( uint8_t * ) "       Click      ", IPSDISPLAY2_COLOR_RED );
    start_pt.y += 20;
    ipsdisplay2_write_string( &ipsdisplay2, start_pt, ( uint8_t * ) "   Cortex-M85 is  ", IPSDISPLAY2_COLOR_RED );
    start_pt.y += 20;
    ipsdisplay2_write_string( &ipsdisplay2, start_pt, ( uint8_t * ) "  drawing, M33 is ", IPSDISPLAY2_COLOR_RED );
    start_pt.y += 20;
    ipsdisplay2_write_string( &ipsdisplay2, start_pt, ( uint8_t * ) "  blinking LEDs   ", IPSDISPLAY2_COLOR_RED );
    Delay_ms( DELAY_VALUE );
    Delay_ms( DELAY_VALUE );
    Delay_ms( DELAY_VALUE );

    // RGB fill screen example.
    ipsdisplay2_fill_screen( &ipsdisplay2, IPSDISPLAY2_COLOR_RED );
    Delay_ms( DELAY_VALUE );
    ipsdisplay2_fill_screen( &ipsdisplay2, IPSDISPLAY2_COLOR_LIME );
    Delay_ms( DELAY_VALUE );
    ipsdisplay2_fill_screen( &ipsdisplay2, IPSDISPLAY2_COLOR_BLUE );
    Delay_ms( DELAY_VALUE );

    // Drawing objects example.
    ipsdisplay2_fill_screen( &ipsdisplay2, IPSDISPLAY2_COLOR_BLACK );
    Delay_ms( DELAY_VALUE );
    start_pt.x = IPSDISPLAY2_POS_WIDTH_MIN;
    start_pt.y = IPSDISPLAY2_POS_HEIGHT_MIN;
    end_pt.x = IPSDISPLAY2_POS_WIDTH_MAX;
    end_pt.y = IPSDISPLAY2_POS_HEIGHT_MAX;
    ipsdisplay2_draw_line( &ipsdisplay2, start_pt, end_pt, IPSDISPLAY2_COLOR_BLUE );
    Delay_ms( DELAY_VALUE );
    start_pt.x = IPSDISPLAY2_POS_WIDTH_MAX;
    start_pt.y = IPSDISPLAY2_POS_HEIGHT_MIN;
    end_pt.x = IPSDISPLAY2_POS_WIDTH_MIN;
    end_pt.y = IPSDISPLAY2_POS_HEIGHT_MAX;
    ipsdisplay2_draw_line( &ipsdisplay2, start_pt, end_pt, IPSDISPLAY2_COLOR_BLUE );
    Delay_ms( DELAY_VALUE );
    start_pt.x = 60;
    start_pt.y = 40;
    end_pt.x = 180;
    end_pt.y = 100;
    ipsdisplay2_draw_rectangle( &ipsdisplay2, start_pt, end_pt, IPSDISPLAY2_COLOR_CYAN );
    Delay_ms( DELAY_VALUE );
    start_pt.y += 100;
    end_pt.y += 100;
    ipsdisplay2_draw_rectangle( &ipsdisplay2, start_pt, end_pt, IPSDISPLAY2_COLOR_CYAN );
    Delay_ms( DELAY_VALUE );
    start_pt.x = 120;
    start_pt.y = 120;
    ipsdisplay2_draw_circle( &ipsdisplay2, start_pt, start_pt.x, IPSDISPLAY2_COLOR_MAGENTA );
    Delay_ms( DELAY_VALUE );
    Delay_ms( DELAY_VALUE );
}

int main( void )
{
    /* Do not remove this line or clock might not be set correctly. */
    #ifdef PREINIT_SUPPORTED
    preinit();
    #endif

    application_init();

    for ( ; ; )
    {
        application_task();
    }

    return 0;
}
