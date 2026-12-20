#pragma once
#include <string>

#include "dsa/stack.hpp"

namespace dsa {

// Checks that (), [] and {} are closed in the right order.
inline bool is_balanced(const std::string& text) {
    Stack<char> open;
    for (char c : text) {
        if (c == '(' || c == '[' || c == '{') {
            open.push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (open.empty()) return false;
            char last = open.top();
            open.pop();
            bool matches = (c == ')' && last == '(') ||
                           (c == ']' && last == '[') ||
                           (c == '}' && last == '{');
            if (!matches) return false;
        }
    }
    return open.empty();
}

}  // namespace dsa
