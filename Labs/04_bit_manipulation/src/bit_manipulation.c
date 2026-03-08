#include "bit_manipulation.h"

void set_bit(uint32_t *reg, uint8_t pos)
{
    /* TODO: OR reg with a 1 shifted left by pos */
    (void)reg;
    (void)pos;
}

void clear_bit(uint32_t *reg, uint8_t pos)
{
    /* TODO: AND reg with the bitwise NOT of a 1 shifted left by pos */
    (void)reg;
    (void)pos;
}

void toggle_bit(uint32_t *reg, uint8_t pos)
{
    /* TODO: XOR reg with a 1 shifted left by pos */
    (void)reg;
    (void)pos;
}

int is_bit_set(uint32_t reg, uint8_t pos)
{
    /* TODO: shift reg right by pos and mask the LSB */
    (void)reg;
    (void)pos;
    return 0;
}

uint32_t count_set_bits(uint32_t n)
{
    /* TODO: use Kernighan's trick — n &= (n - 1) clears the lowest set bit */
    (void)n;
    return 0;
}

uint8_t reverse_bits_u8(uint8_t val)
{
    /* TODO: build the reversed byte bit by bit */
    (void)val;
    return 0;
}

int is_power_of_two(uint32_t n)
{
    /* TODO: a power of two has exactly one set bit — think about n & (n-1) */
    (void)n;
    return 0;
}

uint8_t rotate_left_u8(uint8_t val, uint8_t n)
{
    /* TODO: n %= 8 to handle rotation >= 8 bits, then shift left and wrap */
    (void)val;
    (void)n;
    return 0;
}
