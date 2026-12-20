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

    return report();
}
