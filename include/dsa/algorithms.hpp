#pragma once
#include <cstddef>
#include <vector>

namespace dsa {

inline long long gcd(long long a, long long b) {
    while (b != 0) {
        long long remainder = a % b;
        a = b;
        b = remainder;
    }
    return a < 0 ? -a : a;
}

// Returns the index of `target` in a sorted vector, or -1 if it is missing.
template <typename T>
int binary_search_index(const std::vector<T>& values, const T& target) {
    int lo = 0;
    int hi = static_cast<int>(values.size()) - 1;
    while (lo <= hi) {
        int mid = lo + (hi - lo) / 2;
        if (values[mid] == target) return mid;
        if (values[mid] < target) {
            lo = mid + 1;
        } else {
            hi = mid - 1;
        }
    }
    return -1;
}

template <typename T>
void insertion_sort(std::vector<T>& values) {
    for (std::size_t i = 1; i < values.size(); ++i) {
        T key = values[i];
        std::size_t j = i;
        while (j > 0 && key < values[j - 1]) {
            values[j] = values[j - 1];
            --j;
        }
        values[j] = key;
    }
}

template <typename T>
void merge_sort(std::vector<T>& values) {
    if (values.size() < 2) return;
    std::size_t middle = values.size() / 2;
    std::vector<T> left(values.begin(), values.begin() + middle);
    std::vector<T> right(values.begin() + middle, values.end());
    merge_sort(left);
    merge_sort(right);

    std::size_t i = 0, j = 0, k = 0;
    while (i < left.size() && j < right.size()) {
        values[k++] = (right[j] < left[i]) ? right[j++] : left[i++];
    }
    while (i < left.size()) values[k++] = left[i++];
    while (j < right.size()) values[k++] = right[j++];
}

}  // namespace dsa
