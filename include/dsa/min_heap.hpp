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

    const T& top() const {
        if (items_.empty()) throw std::out_of_range("top on an empty MinHeap");
        return items_[0];
    }

    T pop() {
        if (items_.empty()) throw std::out_of_range("pop on an empty MinHeap");
        T smallest = items_[0];
        items_[0] = items_[items_.size() - 1];
        items_.pop_back();
        if (!items_.empty()) sift_down(0);
        return smallest;
    }

private:
    void sift_up(std::size_t i) {
        while (i > 0) {
            std::size_t parent = (i - 1) / 2;
            if (!(items_[i] < items_[parent])) break;
            std::swap(items_[i], items_[parent]);
            i = parent;
        }
    }

    void sift_down(std::size_t i) {
        std::size_t n = items_.size();
        while (true) {
            std::size_t left = 2 * i + 1;
            std::size_t right = 2 * i + 2;
            std::size_t smallest = i;
            if (left < n && items_[left] < items_[smallest]) smallest = left;
            if (right < n && items_[right] < items_[smallest]) smallest = right;
            if (smallest == i) break;
            std::swap(items_[i], items_[smallest]);
            i = smallest;
        }
    }

    DynamicArray<T> items_;
};

}  // namespace dsa
