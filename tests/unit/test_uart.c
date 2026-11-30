#include "unity.h"
#include "uart.h"

static USART_TypeDef fake;
void setUp(void)    { fake = (USART_TypeDef){0}; fake.SR = (1UL << 7); }
void tearDown(void) {}

void test_init_sets_baud_register(void) {
    uart_init(&fake, 16000000UL, 115200);
    TEST_ASSERT_EQUAL_UINT32(16000000UL / 115200, fake.BRR);
}
void test_init_enables_tx_and_uart(void) {
    uart_init(&fake, 16000000UL, 115200);
    TEST_ASSERT_BITS_HIGH((1UL << 3) | (1UL << 13), fake.CR1);
}
void test_putc_writes_data_register(void) {
    uart_putc(&fake, 'A');
    TEST_ASSERT_EQUAL_UINT32('A', fake.DR);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_init_sets_baud_register);
    RUN_TEST(test_init_enables_tx_and_uart);
    RUN_TEST(test_putc_writes_data_register);
    return UNITY_END();
}
