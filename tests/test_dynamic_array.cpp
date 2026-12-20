#include "dsa/dynamic_array.hpp"
#include "test_util.hpp"

int main() {
    dsa::DynamicArray<int> a;
    CHECK(a.empty());

    for (int i = 0; i < 100; ++i) a.push_back(i);
    CHECK_EQ(a.size(), 100u);
    CHECK_EQ(a[0], 0);
    CHECK_EQ(a[99], 99);
    CHECK(a.capacity() >= 100);

    a.pop_back();
    CHECK_EQ(a.size(), 99u);

    bool threw = false;
    try {
        a.at(99);
    } catch (const std::out_of_range&) {
        threw = true;
    }
    CHECK(threw);

    a.clear();
    CHECK(a.empty());


    dsa::DynamicArray<int> original;
    for (int i = 0; i < 10; ++i) original.push_back(i);

    dsa::DynamicArray<int> copy(original);
    copy[0] = 42;
    CHECK_EQ(original[0], 0);
    CHECK_EQ(copy.size(), 10u);

    dsa::DynamicArray<int> assigned;
    assigned = original;
    CHECK_EQ(assigned[9], 9);

    dsa::DynamicArray<int> moved(std::move(original));
    CHECK_EQ(moved.size(), 10u);
    CHECK(original.empty());

    return report();
}
