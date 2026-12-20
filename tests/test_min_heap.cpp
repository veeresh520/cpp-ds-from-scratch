#include "dsa/min_heap.hpp"
#include "test_util.hpp"

int main() {
    dsa::MinHeap<int> heap;
    CHECK(heap.empty());

    for (int value : {5, 3, 8, 1, 9, 2, 7}) heap.push(value);
    CHECK_EQ(heap.size(), 7u);
    CHECK_EQ(heap.top(), 1);

    int expected[] = {1, 2, 3, 5, 7, 8, 9};
    for (int value : expected) CHECK_EQ(heap.pop(), value);
    CHECK(heap.empty());

    bool threw = false;
    try {
        heap.pop();
    } catch (const std::out_of_range&) {
        threw = true;
    }
    CHECK(threw);

    return report();
}
