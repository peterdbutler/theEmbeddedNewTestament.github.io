# Lab 04 — Bit Manipulation

**Topic:** Bitwise operations, register masking, GPIO patterns
**Difficulty:** Easy–Medium
**Interview relevance:** Bit manipulation is the most common embedded coding question. GPIO register access, flags, and bit fields all rely on these primitives.

---

## Your CMake task

Write `04_bit_manipulation/CMakeLists.txt` following the pattern in `01_c_fundamentals/CMakeLists.txt`.
Names to use:
- Library target:    `bit_manipulation`
- Test executable:   `t_bit_manipulation`
- Source file:       `src/bit_manipulation.c`
- Test file:         `test/t_bit_manipulation.c`

---

## Exercises

### Register bit operations (`set_bit`, `clear_bit`, `toggle_bit`, `is_bit_set`)
The fundamental GPIO pattern. `pos` is zero-indexed from the LSB.

```
reg = 0b0000_0000
set_bit(&reg, 3)  -> 0b0000_1000
clear_bit(&reg,3) -> 0b0000_0000
toggle_bit(&reg,3)-> 0b0000_1000
is_bit_set(reg,3) -> 1
```

### `count_set_bits`
Count the number of 1-bits in a `uint32_t`.

**Hint:** Kernighan's trick: `n &= (n - 1)` clears the lowest set bit. Repeat until n is 0, counting iterations.

### `reverse_bits_u8`
Reverse the bit order of a byte (MSB ↔ LSB).
```
0b1000_0000 -> 0b0000_0001
0b1010_1010 -> 0b0101_0101
```

### `is_power_of_two`
Return 1 if n is a power of two, 0 otherwise. `n = 0` returns 0.

**Hint:** A power of two in binary has exactly one 1-bit. What does `n & (n-1)` look like for powers of two?

### `rotate_left_u8`
Rotate an 8-bit value left by `n` positions (bits shifted off the left re-enter from the right).
```
rotate_left_u8(0b1000_0001, 1) -> 0b0000_0011
```

---

## Build & Test

```sh
cmake --build . --target t_bit_manipulation
ctest -R t_bit_manipulation -V
```
