#include "gpio.h"
#include "uart.h"
#include "timer.h"

#ifndef CORE_CLK_HZ
#define CORE_CLK_HZ 16000000UL
#endif

int main(void) {
    RCC->AHB1ENR |= (1UL << 0) | (1UL << 3);   /* GPIOA, GPIOD clocks */
    RCC->APB1ENR |= (1UL << 17);               /* USART2 clock */

    gpio_set_alt_func(GPIOA, 2, 7);            /* PA2 = USART2_TX */
    gpio_set_output(GPIOD, 12);                /* green LED */

    uart_init(USART2, CORE_CLK_HZ, 115200);
    timer_init(SYSTICK, CORE_CLK_HZ);

    uart_puts(USART2, "BOOT OK\n");
    for (;;) {
        gpio_toggle(GPIOD, 12);
        uart_puts(USART2, "TICK\n");
        timer_delay_ms(500);
    }
}
