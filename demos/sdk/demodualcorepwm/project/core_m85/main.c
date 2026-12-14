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
 *   Dual Core PWM Demo - primary core (Arm Cortex-M85)
 * Description:
 *   The primary core plays a melody on the Buzzer Click with the mikroSDK PWM
 *   driver, while the secondary core toggles user LEDs with the mikroSDK GPIO
 *   driver.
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
#include "buzzer.h"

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

static buzzer_t buzzer;

/**
 * @brief Plays the Imperial March melody on the buzzer at the selected volume level.
 * @param[in] volume : Buzz sound level. ( min = 1, max = 100 )
 */
static void buzzer_imperial_march ( uint8_t volume );

void application_init( void )
{
    buzzer_cfg_t buzzer_cfg;

    digital_out_init( &error_led, ERROR_LED );
    digital_out_low( &error_led );

    buzzer_cfg_setup( &buzzer_cfg );
    BUZZER_MAP_MIKROBUS( buzzer_cfg, CLICK_MIKROBUS );
    if ( PWM_ERROR == buzzer_init( &buzzer, &buzzer_cfg ) )
    {
        signal_error();
    }
}

void application_task( void )
{
    buzzer_imperial_march( BUZZER_VOLUME_MAX );
    Delay_ms( 1000 );
    Delay_ms( 1000 );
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

static void buzzer_imperial_march ( uint8_t volume )
{
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_HALF );
    Delay_ms ( BUZZER_NOTE_LEN_HALF );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_E7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_E7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_E7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F7, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_Ab6, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_HALF );
    Delay_ms ( BUZZER_NOTE_LEN_HALF );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_A7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Ab7, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_G7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_Gb7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_E7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F7, volume, BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Bb6, volume, BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Eb7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_D7, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Db7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_B6, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F6, volume, BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Ab6, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_E7, volume, BUZZER_NOTE_LEN_HALF );
    Delay_ms ( BUZZER_NOTE_LEN_HALF );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_A7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_A7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Ab7, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_G7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_Gb7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_E7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F7, volume, BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Bb6, volume, BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Eb7, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_D7, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Db7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_B6, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F6, volume, BUZZER_NOTE_LEN_EIGHTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Ab6, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );

    buzzer_play_sound( &buzzer, BUZZER_NOTE_A6, volume, BUZZER_NOTE_LEN_QUARTER );
    Delay_ms ( BUZZER_NOTE_LEN_QUARTER );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_F6, volume, BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_EIGHTH + BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_C7, volume, BUZZER_NOTE_LEN_SIXTEENTH );
    Delay_ms ( BUZZER_NOTE_LEN_SIXTEENTH );
    buzzer_play_sound( &buzzer, BUZZER_NOTE_Ab6, volume, BUZZER_NOTE_LEN_HALF );
    Delay_ms ( BUZZER_NOTE_LEN_HALF );
}
