cmake_minimum_required(VERSION 3.19)

if (${TOOLCHAIN_LANGUAGE} MATCHES "MikroC")
    project(Dual_Core_Blink_Demo LANGUAGES MikroC)
else()
    project(Dual_Core_Blink_Demo LANGUAGES C ASM)
endif()

include(mikroeUtils)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}")
include(demodualcoreblinkUtils)

set(PROJECT_TYPE "dual_core" CACHE STRING "" FORCE)

# Choose the board and vendor for this example
define_vendor_and_board(vendor board)

if(${vendor} STREQUAL "stm")
    # NUCLEO-H755ZI-Q: primary Cortex-M7 and secondary Cortex-M4 core.
    add_subdirectory(core_m7)
    add_subdirectory(core_m4)
elseif(${vendor} STREQUAL "renesas")
    # Renesas RA8 dual core: primary Cortex-M85 and secondary Cortex-M33 core.
    add_subdirectory(core_m85)
    add_subdirectory(core_m33ef)
endif()
