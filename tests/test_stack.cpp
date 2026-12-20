#include "dsa/stack.hpp"
#include "test_util.hpp"

int main() {
    dsa::Stack<int> s;
    CHECK(s.empty());

    s.push(1);
    s.push(2);
    s.push(3);
    CHECK_EQ(s.size(), 3u);
    CHECK_EQ(s.top(), 3);

    s.pop();
    CHECK_EQ(s.top(), 2);
    s.pop();
    s.pop();
    CHECK(s.empty());

    bool threw = false;
    try {
        s.top();
    } catch (const std::out_of_range&) {
        threw = true;
    }
    CHECK(threw);

    return report();
}
