#include <vector>

#include "dsa/linked_list.hpp"
#include "test_util.hpp"

static std::vector<int> to_vector(const dsa::LinkedList<int>& list) {
    std::vector<int> out;
    list.for_each([&out](int value) { out.push_back(value); });
    return out;
}

int main() {
    dsa::LinkedList<int> list;
    CHECK(list.empty());

    list.push_back(2);
    list.push_back(3);
    list.push_front(1);
    CHECK_EQ(list.size(), 3u);
    CHECK((to_vector(list) == std::vector<int>{1, 2, 3}));
    CHECK(list.contains(2));
    CHECK(!list.contains(99));


    CHECK(list.remove(2));
    CHECK(!list.remove(2));
    CHECK((to_vector(list) == std::vector<int>{1, 3}));

    list.reverse();
    CHECK((to_vector(list) == std::vector<int>{3, 1}));

    list.push_back(5);
    CHECK((to_vector(list) == std::vector<int>{3, 1, 5}));
    CHECK(list.remove(5));
    list.push_back(8);
    CHECK((to_vector(list) == std::vector<int>{3, 1, 8}));

    return report();
}
