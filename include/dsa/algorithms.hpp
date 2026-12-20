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

}  // namespace dsa
