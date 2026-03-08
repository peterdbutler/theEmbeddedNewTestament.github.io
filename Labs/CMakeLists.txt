cmake_minimum_required(VERSION 3.14)
project(EmbeddedLabs C)

# Fetch Unity once — all labs share this target
include(FetchContent)
FetchContent_Declare(
    unity
    GIT_REPOSITORY https://github.com/ThrowTheSwitch/Unity.git
    GIT_TAG        v2.5.2
)
FetchContent_MakeAvailable(unity)

enable_testing()

# ── Core Language Fundamentals ──────────────────────────────────────────────
add_subdirectory(01_c_fundamentals)
add_subdirectory(02_pointers)
add_subdirectory(03_type_qualifiers)
add_subdirectory(04_bit_manipulation)
