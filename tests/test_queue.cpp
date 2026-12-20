#include "dsa/queue.hpp"
#include "test_util.hpp"

int main() {
    dsa::Queue<int> q;
    CHECK(q.empty());

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    CHECK_EQ(q.size(), 3u);
    CHECK_EQ(q.front(), 10);

    q.dequeue();
    CHECK_EQ(q.front(), 20);
    q.dequeue();
    q.dequeue();
    CHECK(q.empty());

    bool threw = false;
    try {
        q.dequeue();
    } catch (const std::out_of_range&) {
        threw = true;
    }
    CHECK(threw);

    q.enqueue(7);
    CHECK_EQ(q.front(), 7);

    return report();
}
