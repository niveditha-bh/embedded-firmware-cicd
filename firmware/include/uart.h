#ifndef UART_H
#define UART_H
#include "hw_regs.h"
void uart_init(USART_TypeDef *u, uint32_t clk_hz, uint32_t baud);
void uart_putc(USART_TypeDef *u, char c);
void uart_puts(USART_TypeDef *u, const char *s);
#endif
