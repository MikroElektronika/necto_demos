# Dual Core SPI Demo

This example shows both cores of a dual core MCU running mikroSDK drivers at the same time. The primary Arm Cortex-M85 core draws text, colors and shapes on the [IPS Display 2 Click](https://www.mikroe.com/ips-display-2-click) using the mikroSDK SPI Master driver, while the secondary Arm Cortex-M33 core toggles user LEDs using the mikroSDK GPIO driver.

---

- **Authors**     : [MIKROE](https://github.com/MikroElektronika)
- **Version**     : 3.0.0
- **Date**        : ${COPYRIGHT_YEAR}.

---

## Hardware support

Place the [IPS Display 2 Click](https://www.mikroe.com/ips-display-2-click) on the mikroBUS 1 socket, connect the debugger to the board and power the board.

## Software Support

This demo provides full code for the following dual core (Arm Cortex-M85 + Arm Cortex-M33) boards:
   - [Evaluation Kit for RA8D2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8d2)
   - [Evaluation Kit for RA8M2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8m2)
   - [Evaluation Kit for RA8P1 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8p1)
   - [Evaluation Kit for RA8T2 MCU Group](https://www.renesas.com/en/design-resources/boards-kits/ek-ra8t2)

Selecting any other board fails the project configuration with the list of supported boards.

### What each core does
| Core | Peripheral / driver | Pins |
|---|---|---|
| Cortex-M85 (primary) | IPS Display 2 Click, mikroSDK SPI Master + GPIO drivers | mikroBUS 1 (SPI, CS, RST, AN as backlight, INT as D/C); LED1 lights on init error |
| Cortex-M33 (secondary) | mikroSDK GPIO driver | LED2 and LED3 toggle every 250 ms |

To run this example, follow these steps:

1. Install the package from Package manager.
2. Open example.
3. It will take you to setups, so make one with one of the supported boards and its dual core MCU.
4. Choose the created dual core setup and the project will open.
5. Program the example by clicking on **Debug**.
6. Control the run of each core by switching between them in Debug control panel.
7. You should see both cores working at the same time, each one with its own task.

---
