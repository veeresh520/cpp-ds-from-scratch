#include "dsa/parentheses.hpp"
#include "test_util.hpp"

int main() {
    CHECK(dsa::is_balanced(""));
    CHECK(dsa::is_balanced("({[]})"));
    CHECK(dsa::is_balanced("a(b)c[d]{e}"));
    CHECK(!dsa::is_balanced("(]"));
    CHECK(!dsa::is_balanced("(("));
    CHECK(!dsa::is_balanced(")("));
    CHECK(!dsa::is_balanced("{[}]"));

    return report();
}
