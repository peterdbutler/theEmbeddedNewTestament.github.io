#include "unity.h"
#include "type_qualifiers.h"

void setUp(void)    {}
void tearDown(void) {}

/* ── count_char ─────────────────────────────────────────────────────────── */

void test_count_char_multiple_matches(void)
{
    TEST_ASSERT_EQUAL_UINT(3, count_char("banana", 'a'));
}

void test_count_char_no_match(void)
{
    TEST_ASSERT_EQUAL_UINT(0, count_char("hello", 'z'));
}

void test_count_char_empty_string(void)
{
    TEST_ASSERT_EQUAL_UINT(0, count_char("", 'a'));
}

void test_count_char_single_char_string(void)
{
    TEST_ASSERT_EQUAL_UINT(1, count_char("x", 'x'));
    TEST_ASSERT_EQUAL_UINT(0, count_char("x", 'y'));
}

/* ── status_to_string ───────────────────────────────────────────────────── */

void test_status_ok(void)
{
    TEST_ASSERT_EQUAL_STRING("OK", status_to_string(0));
}

void test_status_error(void)
{
    TEST_ASSERT_EQUAL_STRING("ERROR", status_to_string(1));
}

void test_status_timeout(void)
{
    TEST_ASSERT_EQUAL_STRING("TIMEOUT", status_to_string(2));
}

void test_status_unknown(void)
{
    TEST_ASSERT_EQUAL_STRING("UNKNOWN", status_to_string(99));
    TEST_ASSERT_EQUAL_STRING("UNKNOWN", status_to_string(-1));
}

/* ── read_register ──────────────────────────────────────────────────────── */

void test_read_register_returns_value(void)
{
    /* Simulate a hardware register with a plain uint32_t.
     * volatile is about compiler optimization, not runtime behavior,
     * so this test is functionally valid. */
    volatile uint32_t fake_reg = 0xDEADBEEF;
    TEST_ASSERT_EQUAL_HEX32(0xDEADBEEF, read_register(&fake_reg));
}

void test_read_register_zero(void)
{
    volatile uint32_t fake_reg = 0;
    TEST_ASSERT_EQUAL_HEX32(0, read_register(&fake_reg));
}

/* ── set_register_bits ──────────────────────────────────────────────────── */

void test_set_register_bits_sets_specified_bits(void)
{
    volatile uint32_t reg = 0x00000000;
    set_register_bits(&reg, 0x0000000F); /* set low nibble */
    TEST_ASSERT_EQUAL_HEX32(0x0000000F, reg);
}

void test_set_register_bits_preserves_existing_bits(void)
{
    volatile uint32_t reg = 0xF0F0F0F0;
    set_register_bits(&reg, 0x0F0F0F0F);
    TEST_ASSERT_EQUAL_HEX32(0xFFFFFFFF, reg);
}

void test_set_register_bits_zero_mask_no_change(void)
{
    volatile uint32_t reg = 0xABCD1234;
    set_register_bits(&reg, 0x00000000);
    TEST_ASSERT_EQUAL_HEX32(0xABCD1234, reg);
}

/* ── main ───────────────────────────────────────────────────────────────── */

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_count_char_multiple_matches);
    RUN_TEST(test_count_char_no_match);
    RUN_TEST(test_count_char_empty_string);
    RUN_TEST(test_count_char_single_char_string);

    RUN_TEST(test_status_ok);
    RUN_TEST(test_status_error);
    RUN_TEST(test_status_timeout);
    RUN_TEST(test_status_unknown);

    RUN_TEST(test_read_register_returns_value);
    RUN_TEST(test_read_register_zero);

    RUN_TEST(test_set_register_bits_sets_specified_bits);
    RUN_TEST(test_set_register_bits_preserves_existing_bits);
    RUN_TEST(test_set_register_bits_zero_mask_no_change);

    return UNITY_END();
}
