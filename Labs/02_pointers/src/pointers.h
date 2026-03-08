#ifndef POINTERS_H
#define POINTERS_H

#include <stddef.h>

/**
 * Reverses arr[0..len-1] in place.
 * Implement using pointer arithmetic only — no arr[i] indexing.
 */
void reverse_array(int *arr, size_t len);

/**
 * Returns a pointer to the largest element in arr[0..len-1].
 * Returns NULL if len == 0.
 */
int *find_max(int *arr, size_t len);

/**
 * Copies n bytes from src to dst. Returns dst.
 * Assumes non-overlapping regions.
 */
void *my_memcpy(void *dst, const void *src, size_t n);

/**
 * Swaps the values at *a and *b.
 */
void swap_ints(int *a, int *b);

#endif /* POINTERS_H */
