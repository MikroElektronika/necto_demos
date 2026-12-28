cmake_minimum_required(VERSION 3.19)

if (${TOOLCHAIN_LANGUAGE} MATCHES "MikroC")
    project(bare_metal_blinking_demo LANGUAGES MikroC)
else()
    project(bare_metal_blinking_demo LANGUAGES C ASM)
endif()

include(mikroeUtils)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}")
include(demoblinkingUtils)

set(PROJECT_TYPE "mikrosdk" CACHE STRING "" FORCE)

# Choose the board and vendor for this example
define_vendor_and_board(vendor board)

add_executable(bare_metal_blinking_demo
    main.c
    ${vendor}/${board}/bm_board.h
    ${vendor}/blinking.c
)

target_include_directories(bare_metal_blinking_demo
    PUBLIC
        ${vendor}/${board}
)

# Same C standard as the core library. Some vendor mcu.h headers define their
# own bool type, which GCC 15 rejects in its default standard (C23).
set_target_properties(bare_metal_blinking_demo PROPERTIES C_STANDARD 99)

# ArteryTek mcu.h (vendor CMSIS header) requires the device to be selected
# through a preprocessor macro named after the MCU (e.g. AT32F403AVGT7).
if (${vendor} STREQUAL "arterytek")
    target_compile_definitions(bare_metal_blinking_demo
        PUBLIC
            ${MCU_NAME}=  # empty, same as the define in newer core mcu.h (no redefinition warning)
    )
endif()

find_package(MikroC.Core REQUIRED)
target_link_libraries(bare_metal_blinking_demo
    PUBLIC
        MikroC.Core
)

if(COMPILER_REVISION)
    if(${COMPILER_REVISION} VERSION_GREATER_EQUAL "1.0")
        if(${TOOLCHAIN_LANGUAGE} STREQUAL "GNU")
            if(EXISTS ${CMAKE_CURRENT_SOURCE_DIR}/.meproject)
                fetch_startup_name(${CMAKE_CURRENT_SOURCE_DIR}/.meproject startupName)
                if(startupName)
                    add_startup_all_targets(. ${CMAKE_CURRENT_SOURCE_DIR} ${startupName})
                endif()
                fetch_linker_name(${CMAKE_CURRENT_SOURCE_DIR}/.meproject linkerName)
                if(linkerName)
                    add_ld_all_targets(. ${CMAKE_CURRENT_SOURCE_DIR} ${linkerName})
                endif()
            endif()
        endif()
    endif()
endif()
