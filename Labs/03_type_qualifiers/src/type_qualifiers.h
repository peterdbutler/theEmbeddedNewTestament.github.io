#ifndef TYPE_QUALIFIERS_H
#define TYPE_QUALIFIERS_H

#include <stddef.h>
#include <stdint.h>

/**
 * Returns the number of times character c appears in str.
 * const on str: we promise not to modify the caller's string.
 */
size_t count_char(const char *str, char c);

/**
 * Maps a status code to a human-readable string.
 * const return: the caller must not modify the returned string.
 *   0 -> "OK", 1 -> "ERROR", 2 -> "TIMEOUT", anything else -> "UNKNOWN"
 */
const char *status_to_string(int status);

/**
 * Reads and returns the current value of a hardware register.
 * volatile: the compiler must re-read from the actual memory address every call.
 */
uint32_t read_register(volatile const uint32_t *reg);

/**
 * Sets the bits indicated by mask in *reg.
 * volatile: the register must be written even if the compiler thinks it's unnecessary.
 * const mask: the bitmask itself does not change.
 */
void set_register_bits(volatile uint32_t *reg, const uint32_t mask);

#endif /* TYPE_QUALIFIERS_H */
