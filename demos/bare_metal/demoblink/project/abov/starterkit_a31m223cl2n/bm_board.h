#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for StarterKit A31M223CL2N.
 *
 * @details LED = PA4 (first user LED, D101 / D1).
 * NOT VERIFIED: no ABOV board file for this kit; PA4 is taken from the
 * StarterKit A31L222FRN (same GPIO block). Check the kit schematic.
 * LED_FAMILY_ABOV_* selects the GPIO register layout used in blinking.c:
 *   - LED_FAMILY_ABOV_MOD      : PCU with MOD / TYP / OUTDR (A31G, A31L, A31M, A31S, A31T)
 *   - LED_FAMILY_ABOV_CR       : PCU with MR1/MR2 / CR / ODR (A31C, A33M, A34)
 *   - LED_FAMILY_ABOV_PCU_GPIO : PCx (MR / CR) + Px (ODR) (A33G5x)
 * LED_PORT and LED_PIN are the port letter (A..G) and pin number of the LED.
 */
#define LED_FAMILY_ABOV_MOD
#define LED_PORT       A
#define LED_PIN        4
#define LED_CLK_SCUCG               /* Port clock enable register */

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
