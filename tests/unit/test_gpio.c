#include "unity.h"
#include "gpio.h"

static GPIO_TypeDef fake;
void setUp(void)    { fake = (GPIO_TypeDef){0}; }
void tearDown(void) {}

void test_set_output_sets_mode_01(void) {
    gpio_set_output(&fake, 12);
    TEST_ASSERT_EQUAL_HEX32(1UL << 24, fake.MODER);
}
void test_write_high_uses_set_bit(void) {
    gpio_write(&fake, 5, 1);
    TEST_ASSERT_EQUAL_HEX32(1UL << 5, fake.BSRR);
}
void test_write_low_uses_reset_bit(void) {
    gpio_write(&fake, 5, 0);
    TEST_ASSERT_EQUAL_HEX32(1UL << 21, fake.BSRR);
}
void test_alt_func_sets_afr(void) {
    gpio_set_alt_func(&fake, 2, 7);
    TEST_ASSERT_EQUAL_HEX32(7UL << 8, fake.AFR[0]);
    TEST_ASSERT_EQUAL_HEX32(2UL << 4, fake.MODER);
}

int main(void) {
    UNITY_BEGIN();
    RUN_TEST(test_set_output_sets_mode_01);
    RUN_TEST(test_write_high_uses_set_bit);
    RUN_TEST(test_write_low_uses_reset_bit);
    RUN_TEST(test_alt_func_sets_afr);
    return UNITY_END();
}
