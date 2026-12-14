cmake_minimum_required(VERSION 3.21)

if (${TOOLCHAIN_LANGUAGE} MATCHES "MikroC")
    project(Dual_Core_GPIO_Demo LANGUAGES MikroC)
else()
    project(Dual_Core_GPIO_Demo LANGUAGES C ASM)
endif()

include(mikroeUtils)

set(PROJECT_TYPE "dual_core" CACHE STRING "" FORCE)

if(NOT ((${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8D2")
    OR (${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8M2")
    OR (${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8P1")
    OR (${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8T2")
    OR (${_MSDK_BOARD_NAME_} STREQUAL "BOARD_MCB_RA8T2")))
    message(FATAL_ERROR
    "
        Dual Core GPIO Demo supports only dual core setups with the following boards:
        - Evaluation Kit for RA8D2 MCU Group
        - Evaluation Kit for RA8M2 MCU Group
        - Evaluation Kit for RA8P1 MCU Group
        - Evaluation Kit for RA8T2 MCU Group
        - Renesas Flexible Motor Control CPU Board for RA8T2 MCU Group

        Selected MCU: '${MCU_NAME}', selected board: '${_MSDK_BOARD_NAME_}'.
        Please select a dual core setup for one of these boards.
    "
    )
endif()

## Primary core: Arm Cortex-M85
add_subdirectory(core_m85)
## Secondary core: Arm Cortex-M33
add_subdirectory(core_m33ef)
