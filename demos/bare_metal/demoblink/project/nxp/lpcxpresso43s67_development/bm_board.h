#ifndef BM_BOARD_H
#define BM_BOARD_H

#include "mcu.h"

/**
 * @brief On-board LED definition for LPCXpresso43S67 Development Board.
 *
 * @details LED_R = P6_11 = GPIO3[7] (pin taken from mikroSDK board.h), SCU function 0.
 * LED_FAMILY_* selects the GPIO register layout / clock enable used in blinking.c:
 *   - LED_FAMILY_KINETIS      : SIM_SCGC5 + PORTx PCR + GPIOx PDDR/PTOR (K, KL, KM, KV, KW, K32 L2B, MCX C)
 *   - LED_FAMILY_KINETIS_PCC  : PCC CLKCFG + PORTx PCR + GPIOx PDDR/PTOR (KE1x, KL28, K32 L2A)
 *   - LED_FAMILY_KINETIS_MRCC : MRCC_PORTx/GPIOx + PORTx PCR + GPIOx PDDR/PTOR (KW45)
 *   - LED_FAMILY_KE0X         : GPIOA/B/C PDDR/PTOR, no clock gate (KE02, KE04, KE06)
 *   - LED_FAMILY_MCXA         : MRCC0 CC/RST + PORTn PCR + GPIOn PDDR/PTOR (MCX A)
 *   - LED_FAMILY_LPC_GPIO     : GPIO DIR/CLR/NOT + SYSCON clock (LPC8xx, LPC11U3x/U6x, LPC15xx, LPC54xxx, LPC55xx)
 *   - LED_FAMILY_LPC11XX      : GPIOn DATA/DIR + SYSAHBCLKCTRL (LPC111x/LPC112x)
 *   - LED_FAMILY_LPC18XX_43XX : GPIO DIR/CLR/NOT + SCU pin function (LPC18xx, LPC43xx)
 *   - LED_FAMILY_LPC17XX      : FIOn DIR/SET/CLR/PIN, GPIO clocked at reset (LPC176x)
 * LED_PORT and LED_PIN are the port (letter on Kinetis, number otherwise) and pin number of the LED.
 */
#define LED_FAMILY_LPC18XX_43XX
#define LED_PORT           3
#define LED_PIN            7
#define LED_SCU_GROUP      6
#define LED_SCU_PIN        11
#define LED_SCU_FUNC       0UL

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
