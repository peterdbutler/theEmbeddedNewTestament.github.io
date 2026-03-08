# Each lab follows this same three-step pattern:
#
#  1. add_library   — compile your implementation into a static library
#  2. add_executable — compile the Unity test runner
#  3. target_link_libraries — wire the library + unity into the test binary
#  4. add_test      — register with CTest so `ctest` can run it

add_library(c_fundamentals
    src/c_fundamentals.c
)
target_include_directories(c_fundamentals PUBLIC src)

add_executable(t_c_fundamentals
    test/t_c_fundamentals.c
)
target_link_libraries(t_c_fundamentals
    PRIVATE c_fundamentals
            unity
)

add_test(NAME t_c_fundamentals COMMAND t_c_fundamentals)
