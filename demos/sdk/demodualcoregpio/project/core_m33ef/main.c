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
 *   Dual Core GPIO Demo - secondary core (Arm Cortex-M33)
 * Description:
 *   Both cores of the dual core MCU use the mikroSDK GPIO driver. Each core
 *   toggles its own set of user LEDs with its own period.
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

// Toggling period for this core's LEDs. Change it to see that the cores run independently.
#define DELAY_VALUE 250

// Secondary core waits a moment before configuring its pins, so that both
// cores do not unlock/lock the shared pin function write-protect register
// (PWPR) at the same time while the primary core configures its own pins.
#define SECONDARY_CORE_START_DELAY_MS 100

#ifdef LED4
// Board with six user LEDs (MCB-RA8T2): LED4, LED5 and LED6 belong to this core.
static const pin_name_t core_leds[] = { LED4, LED5, LED6 };
#else
static const pin_name_t core_leds[] = { LED2 };
#endif

#define NUM_LEDS ( sizeof( core_leds ) / sizeof( core_leds[0] ) )

static digital_out_t led_pins[NUM_LEDS];

static void leds_init( void )
{
    for ( uint8_t i = 0; i < NUM_LEDS; i++ )
    {
        digital_out_init( &led_pins[i], core_leds[i] );
        digital_out_low( &led_pins[i] );
    }
}

static void leds_toggle( void )
{
    for ( uint8_t i = 0; i < NUM_LEDS; i++ )
    {
        digital_out_toggle( &led_pins[i] );
    }
}

void application_init( void )
{
    Delay_ms( SECONDARY_CORE_START_DELAY_MS );
    leds_init();
}

void application_task( void )
{
    leds_toggle();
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
