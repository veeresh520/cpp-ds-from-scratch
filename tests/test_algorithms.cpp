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

    return report();
}
