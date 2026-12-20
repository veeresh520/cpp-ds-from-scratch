# cpp-ds-from-scratch

[![Tests](https://github.com/veeresh520/cpp-ds-from-scratch/actions/workflows/test.yml/badge.svg)](https://github.com/veeresh520/cpp-ds-from-scratch/actions/workflows/test.yml)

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

## What is inside

| Structure / algorithm | Header | Main operations |
|---|---|---|
| DynamicArray | `dynamic_array.hpp` | `push_back` O(1) amortized, `[]` O(1) |
| Stack | `stack.hpp` | `push`, `pop`, `top` O(1) |
| Queue | `queue.hpp` | `enqueue`, `dequeue`, `front` O(1) |
| LinkedList | `linked_list.hpp` | `push_front`, `push_back` O(1), `remove`, `contains` O(n) |
| MinHeap | `min_heap.hpp` | `push`, `pop` O(log n), `top` O(1) |
| Sorting | `algorithms.hpp` | insertion sort O(n^2), merge sort O(n log n) |
| Searching | `algorithms.hpp` | binary search O(log n) |
| Balanced brackets | `parentheses.hpp` | O(n) with a Stack |
