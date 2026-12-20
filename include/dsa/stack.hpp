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

    const T& top() const {
        if (items_.empty()) throw std::out_of_range("top on an empty Stack");
        return items_[items_.size() - 1];
    }

    void pop() { items_.pop_back(); }

private:
    DynamicArray<T> items_;
};

}  // namespace dsa
