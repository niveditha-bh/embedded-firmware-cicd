#ifndef HW_REGS_H
#define HW_REGS_H
#include <stdint.h>

typedef struct { volatile uint32_t MODER, OTYPER, OSPEEDR, PUPDR, IDR, ODR, BSRR, LCKR, AFR[2]; } GPIO_TypeDef;
typedef struct { volatile uint32_t SR, DR, BRR, CR1, CR2, CR3, GTPR; } USART_TypeDef;
typedef struct { volatile uint32_t CR, PLLCFGR, CFGR, CIR, AHB1RSTR, AHB2RSTR, AHB3ENR_RSVD, RSVD0,
                 APB1RSTR, APB2RSTR, RSVD1[2], AHB1ENR, AHB2ENR, AHB3ENR, RSVD2, APB1ENR, APB2ENR; } RCC_TypeDef;
typedef struct { volatile uint32_t CTRL, LOAD, VAL, CALIB; } SysTick_TypeDef;

#define GPIOA   ((GPIO_TypeDef  *)0x40020000UL)
#define GPIOD   ((GPIO_TypeDef  *)0x40020C00UL)
#define USART2  ((USART_TypeDef *)0x40004400UL)
#define RCC     ((RCC_TypeDef   *)0x40023800UL)
#define SYSTICK ((SysTick_TypeDef *)0xE000E010UL)

#endif
