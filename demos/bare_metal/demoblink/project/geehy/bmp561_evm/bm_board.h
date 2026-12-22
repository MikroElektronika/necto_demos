#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for BMP561 EVM.
 *
 * @details LED = GPIO3 (pin taken from the Geehy BMP561 DFP (BMP561EVM Blinky)).
 * LED_FAMILY_APM32_* selects the GPIO register layout / clock enable used in blinking.c:
 *   - LED_FAMILY_APM32_APB2   : CFGLOW/CFGHIG / ODATA, clock in RCM_APB2CLKEN (APM32F103, APM32F107, APM32E103)
 *   - LED_FAMILY_APM32_AHB1   : MODE / OMODE / ODATA, clock in RCM_AHB1CLKEN  (APM32F407, APM32F411, APM32F427)
 *   - LED_FAMILY_APM32_AHB    : MODE / OMODE / ODATA, clock in RCM_AHBCLKEN   (APM32F030/F051/F072/F091, APM32E030, APM32F035, APM32M3514)
 *   - LED_FAMILY_APM32_F00X   : MODE / CTRL1 / DOUT, GPIO always clocked     (APM32F003)
 *   - LED_FAMILY_APM32_BMP561 : single GPIO block MDR / OTR / DOUTR         (BMP561)
 * BMP561 has one GPIO block, so only LED_PIN (GPIO number 0..9) is used.
 */
#define LED_FAMILY_APM32_BMP561
#define LED_PIN        3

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
