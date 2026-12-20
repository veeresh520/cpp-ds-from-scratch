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

}  // namespace dsa
