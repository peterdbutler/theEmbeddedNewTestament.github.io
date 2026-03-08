#ifndef BIT_MANIPULATION_H
#define BIT_MANIPULATION_H

#include <stdint.h>

/**
 * Sets bit at position pos (0 = LSB) in *reg.
 * Example: set_bit(&reg, 3) -> bit 3 becomes 1.
 */
void set_bit(uint32_t *reg, uint8_t pos);

/**
 * Clears bit at position pos in *reg.
 */
void clear_bit(uint32_t *reg, uint8_t pos);

/**
 * Toggles (flips) bit at position pos in *reg.
 */
void toggle_bit(uint32_t *reg, uint8_t pos);

/**
 * Returns 1 if bit at pos in reg is set, 0 otherwise.
 */
int is_bit_set(uint32_t reg, uint8_t pos);

/**
 * Returns the number of 1-bits in n (population count).
 * Implement using Kernighan's trick: n &= (n - 1) clears the lowest set bit.
 */
uint32_t count_set_bits(uint32_t n);

/**
 * Reverses the bit order of an 8-bit value.
 * MSB becomes LSB and vice versa.
 */
uint8_t reverse_bits_u8(uint8_t val);

/**
 * Returns 1 if n is a non-zero power of two, 0 otherwise.
 */
int is_power_of_two(uint32_t n);

/**
 * Rotates the 8-bit value val left by n bit positions.
 * Bits shifted off the top re-enter from the bottom.
 */
uint8_t rotate_left_u8(uint8_t val, uint8_t n);

#endif /* BIT_MANIPULATION_H */
