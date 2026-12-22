#include "mcu.h"

/**
 * @brief GPIO architecture selector for blinking.c.
 *
 * @details RA6B1 does not have the R_PORTn (PDR/PODR) peripheral used by the
 * other RA devices. Its GPIO block uses one Px_yy_MODE_REG per pin, the
 * Px_SET_DATA_REG / Px_RESET_DATA_REG registers for output control and
 * CRG_TOP->Px_SET_PAD_LATCH_REG to release the pad latches.
 */
#define BM_GPIO_RA6B1

/**
 * @brief Structure representing a GPIO pin abstraction.
 *
 * @details The Pin structure holds the port number (0, 1 or 2) and the
 * pin number within that port, e.g. P0_18 -> { 0, 18 }.
 */
typedef struct {
    uint8_t port;   // port number
    uint8_t pin;    // pin number within the port
} Pin;

/**
 * @brief MikroBUS pin definitions for the current board.
 *
 * @details Each element in this array defines the corresponding MikroBUS signal
 * mapped to a specific MCU port and pin (mikroBUS 1 of the EK-RA6B1).
 */
static const Pin mikrobus_pins[] = {
    { 0, 18 },  // AN
    { 0, 5 },   // RST
    { 0, 1 },   // CS
    { 0, 0 },   // SCK
    { 0, 3 },   // CIPO
    { 0, 2 },   // COPI
    { 0, 22 },  // PWM
    { 0, 4 },   // INT
    { 0, 23 },  // RX
    { 0, 15 },  // TX
    { 0, 14 },  // SCL
    { 0, 17 },  // SDA
};

/**
 * @brief On-board LED pin definitions.
 *
 * @details Each LED pin is defined as a @ref Pin structure specifying the port
 * and pin for that LED. Modify these entries to match the LEDs
 * available on the target board.
 */
static const Pin board_leds[] = {
    { 0, 6 },   // LD1 (D2 green, daughterboard)
};

/**
 * @brief Bare Metal Pin Configuration routine.
 * @details This function sets pins as outputs and drives them to low state.
 * @return None
 */
void initilize_pins( void );

/**
 * @brief Bare Metal Pin Toggling routine.
 * @details This function toggles defined pins every second.
 * @return None
 */
void toggle_pins( void );
