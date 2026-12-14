#############################################################################
## Function to get the board uid and MCU vendor used in the example
#############################################################################
function(define_vendor_and_board vendor board)
    if("${MCU_NAME}" MATCHES "^STM32H755ZI")
        # Written for the dual core STM32H755ZI MCU (NUCLEO-H755ZI-Q board).
        set(${vendor} "stm" PARENT_SCOPE)
        set(${board} "nucleo_h755zi" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8D2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra8d2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8M2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra8m2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8P1")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra8p1" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_EK_RA8T2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "ek_ra8t2" PARENT_SCOPE)
    elseif(${_MSDK_BOARD_NAME_} STREQUAL "BOARD_MCB_RA8T2")
        set(${vendor} "renesas" PARENT_SCOPE)
        set(${board} "mcb_ra8t2" PARENT_SCOPE)
    else()
        message(FATAL_ERROR
        "
        Dual Core Blink Demo supports only dual core setups with the following boards:
        - STM32 Nucleo-144 development board with STM32H755ZI MCU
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
endfunction()
