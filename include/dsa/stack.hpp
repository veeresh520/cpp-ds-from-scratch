#pragma once
#include <cstddef>
#include <stdexcept>

#include "dsa/dynamic_array.hpp"

namespace dsa {

template <typename T>
class Stack {
public:
    void push(const T& value) { items_.push_back(value); }

    std::size_t size() const { return items_.size(); }
    bool empty() const { return items_.empty(); }

private:
    DynamicArray<T> items_;
};

}  // namespace dsa
