#include "unity.h"
#include "bit_manipulation.h"

void setUp(void)    {}
void tearDown(void) {}

/* ── set_bit ────────────────────────────────────────────────────────────── */

void test_set_bit_lsb(void)
{
    uint32_t reg = 0x00000000;
    set_bit(&reg, 0);
    TEST_ASSERT_EQUAL_HEX32(0x00000001, reg);
}

void test_set_bit_msb(void)
{
    uint32_t reg = 0x00000000;
    set_bit(&reg, 31);
    TEST_ASSERT_EQUAL_HEX32(0x80000000, reg);
}

void test_set_bit_already_set(void)
{
    uint32_t reg = 0xFFFFFFFF;
    set_bit(&reg, 5);
    TEST_ASSERT_EQUAL_HEX32(0xFFFFFFFF, reg);
}

void test_set_bit_preserves_other_bits(void)
{
    uint32_t reg = 0xF0F0F0F0;
    set_bit(&reg, 0);
    TEST_ASSERT_EQUAL_HEX32(0xF0F0F0F1, reg);
}

/* ── clear_bit ──────────────────────────────────────────────────────────── */

void test_clear_bit_lsb(void)
{
    uint32_t reg = 0xFFFFFFFF;
    clear_bit(&reg, 0);
    TEST_ASSERT_EQUAL_HEX32(0xFFFFFFFE, reg);
}

void test_clear_bit_msb(void)
{
    uint32_t reg = 0xFFFFFFFF;
    clear_bit(&reg, 31);
    TEST_ASSERT_EQUAL_HEX32(0x7FFFFFFF, reg);
}

void test_clear_bit_already_clear(void)
{
    uint32_t reg = 0x00000000;
    clear_bit(&reg, 4);
    TEST_ASSERT_EQUAL_HEX32(0x00000000, reg);
}

/* ── toggle_bit ─────────────────────────────────────────────────────────── */

void test_toggle_bit_off_to_on(void)
{
    uint32_t reg = 0x00000000;
    toggle_bit(&reg, 3);
    TEST_ASSERT_EQUAL_HEX32(0x00000008, reg);
}

void test_toggle_bit_on_to_off(void)
{
    uint32_t reg = 0xFFFFFFFF;
    toggle_bit(&reg, 3);
    TEST_ASSERT_EQUAL_HEX32(0xFFFFFFF7, reg);
}

void test_toggle_bit_twice_restores(void)
{
    uint32_t reg = 0xABCD1234;
    toggle_bit(&reg, 7);
    toggle_bit(&reg, 7);
    TEST_ASSERT_EQUAL_HEX32(0xABCD1234, reg);
}

/* ── is_bit_set ─────────────────────────────────────────────────────────── */

void test_is_bit_set_set_bit(void)
{
    TEST_ASSERT_EQUAL_INT(1, is_bit_set(0x00000008, 3));
}

void test_is_bit_set_clear_bit(void)
{
    TEST_ASSERT_EQUAL_INT(0, is_bit_set(0x00000000, 3));
}

void test_is_bit_set_msb(void)
{
    TEST_ASSERT_EQUAL_INT(1, is_bit_set(0x80000000, 31));
    TEST_ASSERT_EQUAL_INT(0, is_bit_set(0x7FFFFFFF, 31));
}

/* ── count_set_bits ─────────────────────────────────────────────────────── */

void test_count_set_bits_zero(void)
{
    TEST_ASSERT_EQUAL_UINT32(0, count_set_bits(0));
}

void test_count_set_bits_all_ones(void)
{
    TEST_ASSERT_EQUAL_UINT32(32, count_set_bits(0xFFFFFFFF));
}

void test_count_set_bits_single_bit(void)
{
    TEST_ASSERT_EQUAL_UINT32(1, count_set_bits(0x00000001));
    TEST_ASSERT_EQUAL_UINT32(1, count_set_bits(0x80000000));
}

void test_count_set_bits_mixed(void)
{
    TEST_ASSERT_EQUAL_UINT32(4, count_set_bits(0x0000000F)); /* 0b1111 */
    TEST_ASSERT_EQUAL_UINT32(8, count_set_bits(0x0F0F0F0F)); /* pattern */
}

/* ── reverse_bits_u8 ────────────────────────────────────────────────────── */

void test_reverse_bits_msb_only(void)
{
    /* 0b10000000 -> 0b00000001 */
    TEST_ASSERT_EQUAL_HEX8(0x01, reverse_bits_u8(0x80));
}

void test_reverse_bits_lsb_only(void)
{
    /* 0b00000001 -> 0b10000000 */
    TEST_ASSERT_EQUAL_HEX8(0x80, reverse_bits_u8(0x01));
}

void test_reverse_bits_alternating(void)
{
    /* 0b10101010 -> 0b01010101 */
    TEST_ASSERT_EQUAL_HEX8(0x55, reverse_bits_u8(0xAA));
    TEST_ASSERT_EQUAL_HEX8(0xAA, reverse_bits_u8(0x55));
}

void test_reverse_bits_palindrome(void)
{
    /* 0b11111111 reversed is still 0b11111111 */
    TEST_ASSERT_EQUAL_HEX8(0xFF, reverse_bits_u8(0xFF));
    TEST_ASSERT_EQUAL_HEX8(0x00, reverse_bits_u8(0x00));
}

/* ── is_power_of_two ────────────────────────────────────────────────────── */

void test_power_of_two_true(void)
{
    TEST_ASSERT_EQUAL_INT(1, is_power_of_two(1));
    TEST_ASSERT_EQUAL_INT(1, is_power_of_two(2));
    TEST_ASSERT_EQUAL_INT(1, is_power_of_two(4));
    TEST_ASSERT_EQUAL_INT(1, is_power_of_two(1024));
    TEST_ASSERT_EQUAL_INT(1, is_power_of_two(0x80000000));
}

void test_power_of_two_false(void)
{
    TEST_ASSERT_EQUAL_INT(0, is_power_of_two(0));
    TEST_ASSERT_EQUAL_INT(0, is_power_of_two(3));
    TEST_ASSERT_EQUAL_INT(0, is_power_of_two(6));
    TEST_ASSERT_EQUAL_INT(0, is_power_of_two(100));
}

/* ── rotate_left_u8 ─────────────────────────────────────────────────────── */

void test_rotate_left_by_one(void)
{
    /* 0b10000001 rotated left 1 -> 0b00000011 */
    TEST_ASSERT_EQUAL_HEX8(0x03, rotate_left_u8(0x81, 1));
}

void test_rotate_left_by_four(void)
{
    /* 0b00001111 rotated left 4 -> 0b11110000 */
    TEST_ASSERT_EQUAL_HEX8(0xF0, rotate_left_u8(0x0F, 4));
}

void test_rotate_left_by_zero(void)
{
    TEST_ASSERT_EQUAL_HEX8(0xAB, rotate_left_u8(0xAB, 0));
}

void test_rotate_left_by_eight_is_identity(void)
{
    /* Full rotation returns original value */
    TEST_ASSERT_EQUAL_HEX8(0xAB, rotate_left_u8(0xAB, 8));
}

/* ── main ───────────────────────────────────────────────────────────────── */

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_set_bit_lsb);
    RUN_TEST(test_set_bit_msb);
    RUN_TEST(test_set_bit_already_set);
    RUN_TEST(test_set_bit_preserves_other_bits);

    RUN_TEST(test_clear_bit_lsb);
    RUN_TEST(test_clear_bit_msb);
    RUN_TEST(test_clear_bit_already_clear);

    RUN_TEST(test_toggle_bit_off_to_on);
    RUN_TEST(test_toggle_bit_on_to_off);
    RUN_TEST(test_toggle_bit_twice_restores);

    RUN_TEST(test_is_bit_set_set_bit);
    RUN_TEST(test_is_bit_set_clear_bit);
    RUN_TEST(test_is_bit_set_msb);

    RUN_TEST(test_count_set_bits_zero);
    RUN_TEST(test_count_set_bits_all_ones);
    RUN_TEST(test_count_set_bits_single_bit);
    RUN_TEST(test_count_set_bits_mixed);

    RUN_TEST(test_reverse_bits_msb_only);
    RUN_TEST(test_reverse_bits_lsb_only);
    RUN_TEST(test_reverse_bits_alternating);
    RUN_TEST(test_reverse_bits_palindrome);

    RUN_TEST(test_power_of_two_true);
    RUN_TEST(test_power_of_two_false);

    RUN_TEST(test_rotate_left_by_one);
    RUN_TEST(test_rotate_left_by_four);
    RUN_TEST(test_rotate_left_by_zero);
    RUN_TEST(test_rotate_left_by_eight_is_identity);

    return UNITY_END();
}
