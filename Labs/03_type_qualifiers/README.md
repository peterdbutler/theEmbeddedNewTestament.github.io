# Lab 03 — Type Qualifiers

**Topic:** `const`, `volatile`, and their correct use in embedded C
**Difficulty:** Easy (implementation) / Medium (knowing *why*)
**Interview relevance:** Interviewers love asking "what does `volatile` do?" and "explain `const` on a pointer vs a pointer to const." These exercises make the concepts concrete.

---

## Your CMake task

Write `03_type_qualifiers/CMakeLists.txt` following the pattern in `01_c_fundamentals/CMakeLists.txt`.
Names to use:
- Library target:    `type_qualifiers`
- Test executable:   `t_type_qualifiers`
- Source file:       `src/type_qualifiers.c`
- Test file:         `test/t_type_qualifiers.c`

---

## Key concepts to understand before coding

| Declaration | Meaning |
|---|---|
| `const int *p` | pointer to const int — can't change `*p`, can reassign `p` |
| `int * const p` | const pointer to int — can change `*p`, can't reassign `p` |
| `const int * const p` | both immutable |
| `volatile int *p` | compiler must not cache `*p` — re-read from memory every access |
| `volatile const int *p` | read-only hardware register — read every time, never write |

---

## Exercises

### `count_char`
Count how many times `c` appears in `str`. The `const` on `str` promises the caller you won't modify their string.

### `status_to_string`
Return a pointer to a static string describing the status code.
The `const` return type tells the caller the string is read-only.

| status | string    |
|--------|-----------|
| 0      | `"OK"`    |
| 1      | `"ERROR"` |
| 2      | `"TIMEOUT"` |
| other  | `"UNKNOWN"` |

### `read_register`
Read and return the value of a volatile hardware register.
`volatile` forces the compiler to emit a real load — it cannot cache the value in a register across calls.

### `set_register_bits`
Set specific bits in a volatile hardware register using a bitmask.
The `mask` is `const` because you're providing a fixed value — the register is `volatile` because it represents hardware.

---

## Build & Test

```sh
cmake --build . --target t_type_qualifiers
ctest -R t_type_qualifiers -V
```
