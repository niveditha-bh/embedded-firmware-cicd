#include "timer.h"

static volatile uint32_t g_ms;

void timer_init(SysTick_TypeDef *t, uint32_t core_clk_hz) {
    t->LOAD = core_clk_hz / 1000UL - 1UL;
    t->VAL  = 0;
    t->CTRL = 7;
}

uint32_t timer_millis(void) { return g_ms; }

void timer_delay_ms(uint32_t ms) {
    uint32_t start = g_ms;
    while ((g_ms - start) < ms) { }
}

void SysTick_Handler(void) { g_ms++; }
