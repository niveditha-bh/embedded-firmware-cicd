#ifndef GPIO_H
#define GPIO_H
#include "hw_regs.h"
void gpio_set_output(GPIO_TypeDef *p, uint8_t pin);
void gpio_set_alt_func(GPIO_TypeDef *p, uint8_t pin, uint8_t af);
void gpio_write(GPIO_TypeDef *p, uint8_t pin, uint8_t level);
void gpio_toggle(GPIO_TypeDef *p, uint8_t pin);
#endif
