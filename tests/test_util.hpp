#pragma once
#include <iostream>

inline int& failure_count() {
    static int count = 0;
    return count;
}

#define CHECK(condition)                                                      \
    do {                                                                      \
        if (!(condition)) {                                                   \
            std::cerr << __FILE__ << ":" << __LINE__                          \
                      << " CHECK failed: " #condition << "\n";                \
            ++failure_count();                                                \
        }                                                                     \
    } while (0)

#define CHECK_EQ(actual, expected)                                            \
    do {                                                                      \
        auto actual_value = (actual);                                         \
        auto expected_value = (expected);                                     \
        if (!(actual_value == expected_value)) {                              \
            std::cerr << __FILE__ << ":" << __LINE__                          \
                      << " CHECK_EQ failed: " #actual " is " << actual_value  \
                      << ", expected " << expected_value << "\n";             \
            ++failure_count();                                                \
        }                                                                     \
    } while (0)

inline int report() {
    if (failure_count() == 0) {
        std::cout << "ok\n";
        return 0;
    }
    return 1;
}
