#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for MGM220 Zigbee Module Wireless Starter Kit.
 *
 * @details LED0 = PB0 (active low) (pin taken from the Silicon Labs SDK configuration of BRD4311B).
 * LED_FAMILY_* selects the GPIO register layout / clock enable used in blinking.c:
 *   - LED_FAMILY_SL_S0           : CMU_HFPERCLKEN0, GPIO at 0x40006000 (EFM32 G, GG, HG, LG, TG, WG, ZG)
 *   - LED_FAMILY_SL_S1           : CMU_HFBUSCLKEN0, GPIO at 0x4000A000 (EFM32 PG1/PG12, EFR32 xG1/xG12/xG13/xG14 and modules)
 *   - LED_FAMILY_SL_S1_GG11      : CMU_HFBUSCLKEN0, GPIO at 0x40088000 (EFM32 GG11/GG12/TG11, WGM160P)
 *   - LED_FAMILY_SL_S2_XG21_XG22 : CMU_CLKEN0, ports at 0x5003C000 (EFR32 xG21, xG22, EFM32 PG22 and modules)
 *   - LED_FAMILY_SL_S2           : CMU_CLKEN0, ports at 0x5003C030 (EFR32 xG23 to xG29, EFM32 PG23/PG26/PG28 and modules)
 *   - LED_FAMILY_SL_S3           : CMU_CLKEN0, ports at 0x4083C030 (SixG301)
 * LED_PORT and LED_PIN are the port letter and pin number of the LED.
 */
#define LED_FAMILY_SL_S2_XG21_XG22
#define LED_PORT           B
#define LED_PIN            0
#define LED_CLK_EN_POS     26                  /* GPIO clock enable bit */

/**
 * @brief Bare Metal Pin Configuration routine.
 * @details This function sets the LED pin as output and drives it to low state.
 * @return None
 */
void initilize_pins( void );

/**
 * @brief Bare Metal Pin Toggling routine.
 * @details This function toggles the LED pin every second.
 * @return None
 */
void toggle_pins( void );

#endif /* BM_BOARD_H */
