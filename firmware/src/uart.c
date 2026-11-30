#include "uart.h"

#define USART_SR_TXE (1UL << 7)
#define USART_CR1_TE (1UL << 3)
#define USART_CR1_UE (1UL << 13)

void uart_init(USART_TypeDef *u, uint32_t clk_hz, uint32_t baud) {
    u->BRR = clk_hz / baud;
    u->CR1 = USART_CR1_TE | USART_CR1_UE;
}

void uart_putc(USART_TypeDef *u, char c) {
    while (!(u->SR & USART_SR_TXE)) { }
    u->DR = (uint32_t)c;
}

void uart_puts(USART_TypeDef *u, const char *s) {
    while (*s) {
        if (*s == '\n') {
            uart_putc(u, '\r');
        }
        uart_putc(u, *s++);
    }
}
