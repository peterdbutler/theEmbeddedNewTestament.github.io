#include "unity.h"
#include "pointers.h"

void setUp(void)    {}
void tearDown(void) {}

/* ── reverse_array ─────────────────────────────────────────────────────── */

void test_reverse_odd_length(void)
{
    int arr[] = {1, 2, 3, 4, 5};
    int expected[] = {5, 4, 3, 2, 1};
    reverse_array(arr, 5);
    TEST_ASSERT_EQUAL_INT_ARRAY(expected, arr, 5);
}

void test_reverse_even_length(void)
{
    int arr[] = {10, 20, 30, 40};
    int expected[] = {40, 30, 20, 10};
    reverse_array(arr, 4);
    TEST_ASSERT_EQUAL_INT_ARRAY(expected, arr, 4);
}

void test_reverse_single_element(void)
{
    int arr[] = {42};
    reverse_array(arr, 1);
    TEST_ASSERT_EQUAL_INT(42, arr[0]);
}

void test_reverse_empty_array(void)
{
    /* Must not crash on len == 0 */
    reverse_array(NULL, 0);
}

/* ── find_max ──────────────────────────────────────────────────────────── */

void test_find_max_basic(void)
{
    int arr[] = {3, 1, 4, 1, 5, 9, 2, 6};
    int *p = find_max(arr, 8);
    TEST_ASSERT_NOT_NULL(p);
    TEST_ASSERT_EQUAL_INT(9, *p);
}

void test_find_max_returns_pointer_into_array(void)
{
    int arr[] = {7, 3, 7};
    int *p = find_max(arr, 3);
    /* Should point to the first occurrence of 7 */
    TEST_ASSERT_EQUAL_PTR(&arr[0], p);
}

void test_find_max_single_element(void)
{
    int arr[] = {42};
    int *p = find_max(arr, 1);
    TEST_ASSERT_EQUAL_PTR(&arr[0], p);
    TEST_ASSERT_EQUAL_INT(42, *p);
}

void test_find_max_returns_null_on_empty(void)
{
    TEST_ASSERT_NULL(find_max(NULL, 0));
}

/* ── my_memcpy ─────────────────────────────────────────────────────────── */

void test_memcpy_copies_bytes(void)
{
    const unsigned char src[] = {0xDE, 0xAD, 0xBE, 0xEF};
    unsigned char dst[4] = {0};
    my_memcpy(dst, src, 4);
    TEST_ASSERT_EQUAL_HEX8_ARRAY(src, dst, 4);
}

void test_memcpy_partial_copy(void)
{
    const unsigned char src[] = {1, 2, 3, 4};
    unsigned char dst[4] = {0xFF, 0xFF, 0xFF, 0xFF};
    my_memcpy(dst, src, 2);
    TEST_ASSERT_EQUAL_HEX8(1,    dst[0]);
    TEST_ASSERT_EQUAL_HEX8(2,    dst[1]);
    TEST_ASSERT_EQUAL_HEX8(0xFF, dst[2]); /* untouched */
}

void test_memcpy_returns_dst(void)
{
    char src[] = "hi";
    char dst[4];
    TEST_ASSERT_EQUAL_PTR(dst, my_memcpy(dst, src, 3));
}

/* ── swap_ints ─────────────────────────────────────────────────────────── */

void test_swap_basic(void)
{
    int a = 10, b = 20;
    swap_ints(&a, &b);
    TEST_ASSERT_EQUAL_INT(20, a);
    TEST_ASSERT_EQUAL_INT(10, b);
}

void test_swap_negative_values(void)
{
    int a = -5, b = 100;
    swap_ints(&a, &b);
    TEST_ASSERT_EQUAL_INT(100, a);
    TEST_ASSERT_EQUAL_INT(-5,  b);
}

void test_swap_same_value(void)
{
    int a = 7, b = 7;
    swap_ints(&a, &b);
    TEST_ASSERT_EQUAL_INT(7, a);
    TEST_ASSERT_EQUAL_INT(7, b);
}

/* ── main ───────────────────────────────────────────────────────────────── */

int main(void)
{
    UNITY_BEGIN();

    RUN_TEST(test_reverse_odd_length);
    RUN_TEST(test_reverse_even_length);
    RUN_TEST(test_reverse_single_element);
    RUN_TEST(test_reverse_empty_array);

    RUN_TEST(test_find_max_basic);
    RUN_TEST(test_find_max_returns_pointer_into_array);
    RUN_TEST(test_find_max_single_element);
    RUN_TEST(test_find_max_returns_null_on_empty);

    RUN_TEST(test_memcpy_copies_bytes);
    RUN_TEST(test_memcpy_partial_copy);
    RUN_TEST(test_memcpy_returns_dst);

    RUN_TEST(test_swap_basic);
    RUN_TEST(test_swap_negative_values);
    RUN_TEST(test_swap_same_value);

    return UNITY_END();
}
