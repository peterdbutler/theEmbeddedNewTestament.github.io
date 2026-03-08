# Lab 02 — Pointers and Memory Addresses

**Topic:** Pointer arithmetic, pointer-as-output, pointer-as-return
**Difficulty:** Easy–Medium
**Interview relevance:** Pointers are the #1 topic embedded interviewers probe. Expect at least one pointer question on every interview.

---

## Your CMake task

Write `02_pointers/CMakeLists.txt` following the pattern in `01_c_fundamentals/CMakeLists.txt`.
Names to use:
- Library target:    `pointers`
- Test executable:   `t_pointers`
- Source file:       `src/pointers.c`
- Test file:         `test/t_pointers.c`

---

## Exercises

### `reverse_array`
Reverse `arr[0..len-1]` in place.
**Constraint:** implement using pointer arithmetic — no `arr[i]` subscript syntax.

**Key concept:** Two-pointer technique: one pointer at the front, one at the back, swap and advance inward.

### `find_max`
Return a pointer to the largest element. Return `NULL` if `len == 0`.

**Key concept:** Returning a pointer into an existing array is common in C APIs. The caller can then modify the element through the returned pointer.

### `my_memcpy`
Copy `n` bytes from `src` to `dst`. Return `dst`. Regions must not overlap.

**Key concept:** Cast `void *` to `unsigned char *` to work byte-by-byte — you can't dereference a `void *` directly.

### `swap_ints`
Swap the two integers pointed to by `a` and `b`.

**Key concept:** The classic use of pointers as output parameters.

---

## Build & Test

```sh
# From Labs/build/ (after cmake ..)
cmake --build . --target t_pointers
ctest -R t_pointers -V
```
