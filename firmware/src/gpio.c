#include "gpio.h"

void gpio_set_output(GPIO_TypeDef *p, uint8_t pin) {
    p->MODER = (p->MODER & ~(3UL << (pin * 2)))
             | (1UL << (pin * 2));
}

void gpio_set_alt_func(GPIO_TypeDef *p, uint8_t pin, uint8_t af) {
    p->MODER = (p->MODER & ~(3UL << (pin * 2)))
             | (2UL << (pin * 2));
    uint8_t reg = pin / 8;
    uint8_t sh  = (pin % 8) * 4;
    p->AFR[reg] = (p->AFR[reg] & ~(0xFUL << sh))
                | ((uint32_t)af << sh);
}

void gpio_write(GPIO_TypeDef *p, uint8_t pin, uint8_t level) {
    p->BSRR = level ? (1UL << pin) : (1UL << (pin + 16));
}

void gpio_toggle(GPIO_TypeDef *p, uint8_t pin) {
    gpio_write(p, pin, !(p->ODR & (1UL << pin)));
}
