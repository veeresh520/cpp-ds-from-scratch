# cpp-ds-from-scratch

Classic data structures and algorithms written from scratch in modern C++ (C++17). Header-only, no dependencies, and every piece has its own tests.

> Work in progress.

## Build and test

```bash
make test
```

No `make`? Compile and run a single test by hand:

```bash
g++ -std=c++17 -Wall -Wextra -Iinclude -Itests tests/test_stack.cpp -o test_stack
./test_stack
```
