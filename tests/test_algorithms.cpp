#include <vector>

#include "dsa/algorithms.hpp"
#include "test_util.hpp"

int main() {
    std::vector<int> original = {9, 4, 7, 1, 8, 1, 0, -3, 5};
    std::vector<int> expected = {-3, 0, 1, 1, 4, 5, 7, 8, 9};

    std::vector<int> a = original;
    dsa::insertion_sort(a);
    CHECK((a == expected));

    std::vector<int> b = original;
    dsa::merge_sort(b);
    CHECK((b == expected));

    std::vector<int> empty;
    dsa::merge_sort(empty);
    dsa::insertion_sort(empty);
    CHECK(empty.empty());


    CHECK_EQ(dsa::gcd(12, 18), 6LL);
    CHECK_EQ(dsa::gcd(17, 5), 1LL);
    CHECK_EQ(dsa::gcd(0, 9), 9LL);
    CHECK_EQ(dsa::gcd(-8, 12), 4LL);

    std::vector<int> sorted = {1, 3, 5, 7, 9, 11};
    CHECK_EQ(dsa::binary_search_index(sorted, 7), 3);
    CHECK_EQ(dsa::binary_search_index(sorted, 1), 0);
    CHECK_EQ(dsa::binary_search_index(sorted, 11), 5);
    CHECK_EQ(dsa::binary_search_index(sorted, 4), -1);

    return report();
}
