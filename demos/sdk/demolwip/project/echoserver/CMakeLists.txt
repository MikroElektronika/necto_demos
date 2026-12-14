cmake_minimum_required(VERSION 3.21)
if (${TOOLCHAIN_LANGUAGE} MATCHES "MikroC")
    message(FATAL_ERROR "Ethernet examples are only meant to be used with GCC or XC32")
else()
    project(demo_lwip_echo_server LANGUAGES C ASM)
endif()

add_executable(demo_lwip_echo_server
    main.c
    net_demo_interface.h
)

include(mikroeUtils)

find_package(MikroC.Core REQUIRED)
find_package(MikroSDK.Log REQUIRED)
find_package(MikroSDK.Board REQUIRED)
find_package(MikroSDK.Net REQUIRED)

## On-chip Ethernet driver of the mikroSDK network layer (lwIP); only the one
## of the selected MCU is available.
find_package(MikroSDK.Net.Stm32)
find_package(MikroSDK.Net.Kinetis)
find_package(MikroSDK.Net.Tm4c)
find_package(MikroSDK.Net.Pic32)

if (MikroSDK.Net.Stm32\_FOUND)
    set(net_driver MikroSDK.Net.Stm32)
    set(net_interface NET_DEMO_IF_STM32)
elseif (MikroSDK.Net.Kinetis\_FOUND)
    set(net_driver MikroSDK.Net.Kinetis)
    set(net_interface NET_DEMO_IF_KINETIS)
elseif (MikroSDK.Net.Tm4c\_FOUND)
    set(net_driver MikroSDK.Net.Tm4c)
    set(net_interface NET_DEMO_IF_TM4C)
elseif (MikroSDK.Net.Pic32\_FOUND)
    set(net_driver MikroSDK.Net.Pic32)
    set(net_interface NET_DEMO_IF_PIC32)
    ## Board pins of the RMII interface (see net_demo_interface.h).
    if (${MCU_NAME} MATCHES "^PIC32MX")
        target_compile_definitions(demo_lwip_echo_server PUBLIC NET_DEMO_PIC32MX)
    elseif (${MCU_NAME} MATCHES "^PIC32MZ.+(124|144)$")
        target_compile_definitions(demo_lwip_echo_server PUBLIC NET_DEMO_PIC32MZ_144)
    endif()
else()
    message(FATAL_ERROR "FATAL ERROR: Selected setup does not have Ethernet supported by the mikroSDK network layer (lwIP).")
endif()

target_compile_definitions(demo_lwip_echo_server PUBLIC ${net_interface})

target_link_libraries(demo_lwip_echo_server PUBLIC
    MikroC.Core
    MikroSDK.Log
    MikroSDK.Board
    MikroSDK.Net
    ${net_driver}
)
