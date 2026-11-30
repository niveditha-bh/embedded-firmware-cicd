#ifndef TIMER_H
#define TIMER_H
#include "hw_regs.h"
void     timer_init(SysTick_TypeDef *t, uint32_t core_clk_hz);
uint32_t timer_millis(void);
void     timer_delay_ms(uint32_t ms);
#endif
