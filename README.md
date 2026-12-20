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

## Example

```cpp
#include <iostream>

#include "dsa/parentheses.hpp"
#include "dsa/stack.hpp"

int main() {
    dsa::Stack<int> s;
    s.push(1);
    s.push(2);
    std::cout << s.top() << "\n";  // 2

    std::cout << std::boolalpha << dsa::is_balanced("{[()]}") << "\n";  // true
}
```
