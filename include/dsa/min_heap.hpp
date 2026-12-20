#pragma once
#include <cstddef>
#include <stdexcept>
#include <utility>

#include "dsa/dynamic_array.hpp"

namespace dsa {

template <typename T>
class MinHeap {
public:
    void push(const T& value) {
        items_.push_back(value);
        sift_up(items_.size() - 1);
    }

    std::size_t size() const { return items_.size(); }
    bool empty() const { return items_.empty(); }

private:
    void sift_up(std::size_t i) {
        while (i > 0) {
            std::size_t parent = (i - 1) / 2;
            if (!(items_[i] < items_[parent])) break;
            std::swap(items_[i], items_[parent]);
            i = parent;
        }
    }

    DynamicArray<T> items_;
};

}  // namespace dsa
