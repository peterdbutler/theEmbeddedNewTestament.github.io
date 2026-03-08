#include "unity.h"
#include "c_fundamentals.h"

void setUp(void)    {}
void tearDown(void) {}

/* ── my_strlen ─────────────────────────────────────────────────────────── */

void test_strlen_empty(void)
{
    TEST_ASSERT_EQUAL_UINT(0, my_strlen(""));
}

void test_strlen_simple(void)
{
    TEST_ASSERT_EQUAL_UINT(5, my_strlen("hello"));
    TEST_ASSERT_EQUAL_UINT(3, my_strlen("abc"));
}

void test_strlen_single_char(void)
{
    TEST_ASSERT_EQUAL_UINT(1, my_strlen("x"));
}

void test_strlen_counts_only_before_null(void)
{
    /* Null terminator must NOT be counted */
    TEST_ASSERT_EQUAL_UINT(4, my_strlen("test"));
}

/* ── my_strcmp ─────────────────────────────────────────────────────────── */

void test_strcmp_equal_strings(void)
{
    TEST_ASSERT_EQUAL_INT(0, my_strcmp("abc", "abc"));
    TEST_ASSERT_EQUAL_INT(0, my_strcmp("",    ""));
}

void test_strcmp_s1_less_than_s2(void)
{
    TEST_ASSERT_LESS_THAN(0, my_strcmp("abc", "abd"));
    TEST_ASSERT_LESS_THAN(0, my_strcmp("a",   "b"));
    TEST_ASSERT_LESS_THAN(0, my_strcmp("abc", "abcd")); /* shorter is less */
}

void test_strcmp_s1_greater_than_s2(void)
{
    TEST_ASSERT_GREATER_THAN(0, my_strcmp("abd",  "abc"));
    TEST_ASSERT_GREATER_THAN(0, my_strcmp("b",    "a"));
    TEST_ASSERT_GREATER_THAN(0, my_strcmp("abcd", "abc")); /* longer is greater */
}

/* ── my_memset ─────────────────────────────────────────────────────────── */

void test_memset_fills_n_bytes(void)
{
    unsigned char buf[8] = {0};
    my_memset(buf, 0xAB, 4);

    TEST_ASSERT_EQUAL_HEX8(0xAB, buf[0]);
    TEST_ASSERT_EQUAL_HEX8(0xAB, buf[1]);
    TEST_ASSERT_EQUAL_HEX8(0xAB, buf[2]);
    TEST_ASSERT_EQUAL_HEX8(0xAB, buf[3]);
    TEST_ASSERT_EQUAL_HEX8(0x00, buf[4]); /* byte beyond n must be untouched */
}

void test_memset_zero_fill(void)
{
    unsigned char buf[4] = {1, 2, 3, 4};
    my_memset(buf, 0, 4);
    TEST_ASSERT_EACH_EQUAL_HEX8(0, buf, 4);
}

void test_memset_value_truncated_to_byte(void)
{
    /* 0x1AB truncated to unsigned char == 0xAB */
    unsigned char buf[2] = {0};
    my_memset(buf, 0x1AB, 2);
    TEST_ASSERT_EQUAL_HEX8(0xAB, buf[0]);
    TEST_ASSERT_EQUAL_HEX8(0xAB, buf[1]);
}

void test_memset_returns_ptr(void)
{
    char buf[4];
    TEST_ASSERT_EQUAL_PTR(buf, my_memset(buf, 0, 4));
}

/* ── my_strcpy ─────────────────────────────────────────────────────────── */

void test_strcpy_basic(void)
{
    char dst[16];
    my_strcpy(dst, "hello");
    TEST_ASSERT_EQUAL_STRING("hello", dst);
}

void test_strcpy_copies_null_terminator(void)
{
    char dst[4] = {'x', 'x', 'x', 'x'};
    my_strcpy(dst, "ab");
    TEST_ASSERT_EQUAL_CHAR('a',  dst[0]);
    TEST_ASSERT_EQUAL_CHAR('b',  dst[1]);
    TEST_ASSERT_EQUAL_CHAR('\0', dst[2]);
}

void test_strcpy_empty_string(void)
{
    char dst[4] = {'x', 'x', 'x', 'x'};
    my_strcpy(dst, "");
    TEST_ASSERT_EQUAL_CHAR('\0', dst[0]);
}

void test_strcpy_returns_dst(void)
{
    char dst[16];
    TEST_ASSERT_EQUAL_PTR(dst, my_strcpy(dst, "test"));
}

/* ── main ───────────────────────────────────────────────────────────────── */

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_strlen_empty);
    RUN_TEST(test_strlen_simple);
    RUN_TEST(test_strlen_single_char);
    RUN_TEST(test_strlen_counts_only_before_null);

    RUN_TEST(test_strcmp_equal_strings);
    RUN_TEST(test_strcmp_s1_less_than_s2);
    RUN_TEST(test_strcmp_s1_greater_than_s2);

    RUN_TEST(test_memset_fills_n_bytes);
    RUN_TEST(test_memset_zero_fill);
    RUN_TEST(test_memset_value_truncated_to_byte);
    RUN_TEST(test_memset_returns_ptr);

    RUN_TEST(test_strcpy_basic);
    RUN_TEST(test_strcpy_copies_null_terminator);
    RUN_TEST(test_strcpy_empty_string);
    RUN_TEST(test_strcpy_returns_dst);

    return UNITY_END();
}
