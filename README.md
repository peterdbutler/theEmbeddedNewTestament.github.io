Compiling and building:

```
cd Labs && mkdir build && cd build
cmake .. && cmake --build . --target t_c_fundamentals
ctest -R t_c_fundamentals -V
```