*** Settings ***
Suite Setup       Setup
Suite Teardown    Teardown
Test Setup        Reset Emulation
Resource          ${RENODEKEYWORDS}

*** Test Cases ***
Firmware Boots And Prints Banner
    Execute Command    mach create "stm32f4"
    Execute Command    machine LoadPlatformDescription @platforms/boards/stm32f4_discovery-kit.repl
    Execute Command    sysbus LoadELF @${CURDIR}/../../firmware/build/firmware.elf
    Create Terminal Tester    sysbus.usart2
    Start Emulation
    Wait For Line On Uart     BOOT OK    timeout=5

Firmware Keeps Ticking
    Execute Command    mach create "stm32f4"
    Execute Command    machine LoadPlatformDescription @platforms/boards/stm32f4_discovery-kit.repl
    Execute Command    sysbus LoadELF @${CURDIR}/../../firmware/build/firmware.elf
    Create Terminal Tester    sysbus.usart2
    Start Emulation
    Wait For Line On Uart     TICK    timeout=10
