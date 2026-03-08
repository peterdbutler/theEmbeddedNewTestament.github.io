#ifndef C_FUNDAMENTALS_H
#define C_FUNDAMENTALS_H

#include <stddef.h>

/**
 * Returns the number of characters in s before the null terminator.
 * my_strlen("hello") == 5
 * my_strlen("")       == 0
 */
size_t my_strlen(const char *s);

/**
 * Lexicographically compares s1 and s2.
 * Returns  0  if s1 == s2
 *         <0  if s1  < s2  (first differing byte of s1 is less than s2's)
 *         >0  if s1  > s2
 */
int my_strcmp(const char *s1, const char *s2);

/**
 * Sets the first n bytes of the memory area pointed to by ptr to value
 * (interpreted as unsigned char). Returns ptr.
 */
void *my_memset(void *ptr, int value, size_t n);

/**
 * Copies the string src (including its null terminator) into dst.
 * Returns dst. Caller must ensure dst has enough space.
 */
char *my_strcpy(char *dst, const char *src);

#endif /* C_FUNDAMENTALS_H */
