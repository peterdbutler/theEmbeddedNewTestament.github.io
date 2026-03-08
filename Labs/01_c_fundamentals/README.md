# Lab 01 — C Language Fundamentals

**Topic:** Core C string and memory operations
**Difficulty:** Easy
**Interview relevance:** These appear on virtually every embedded screen — know them cold.

---

## Exercises

Implement the four functions declared in `src/c_fundamentals.h`.
Do **not** call the standard library equivalents (`strlen`, `strcmp`, etc.) in your implementation.

### `my_strlen`
Return the number of characters before the null terminator.

**Key concept:** The null terminator `'\0'` marks the end of a C string.

### `my_strcmp`
Lexicographically compare two strings.
Return `0` if equal, a negative value if `s1 < s2`, a positive value if `s1 > s2`.

**Key concept:** Compare unsigned byte values character by character. The sign of the return value comes from the first differing byte.

### `my_memset`
Fill `n` bytes starting at `ptr` with `value` (truncated to `unsigned char`).
Return `ptr`.

**Key concept:** The `value` parameter is `int` for historical reasons (matching the standard); you must cast it to `unsigned char` before writing.

### `my_strcpy`
Copy string `src` into `dst` including the null terminator. Return `dst`.

**Key concept:** The return value lets callers chain operations: `puts(my_strcpy(buf, src))`.

---

## Build & Test

```sh
# From Labs/
mkdir -p build && cd build
cmake ..
cmake --build . --target t_c_fundamentals
ctest -R t_c_fundamentals -V
```

All tests will **fail** until you fill in the stubs — that's expected (red → green).
