#pragma once
#include <cstddef>

namespace dsa {

template <typename T>
class LinkedList {
public:
    LinkedList() = default;
    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;
    ~LinkedList() { clear(); }

    void push_front(const T& value) {
        head_ = new Node{value, head_};
        if (!tail_) tail_ = head_;
        ++size_;
    }

    void clear() {
        while (head_) {
            Node* next = head_->next;
            delete head_;
            head_ = next;
        }
        tail_ = nullptr;
        size_ = 0;
    }

    std::size_t size() const { return size_; }
    bool empty() const { return size_ == 0; }

    void push_back(const T& value) {
        Node* node = new Node{value, nullptr};
        if (tail_) {
            tail_->next = node;
        } else {
            head_ = node;
        }
        tail_ = node;
        ++size_;
    }

    bool contains(const T& value) const {
        for (Node* n = head_; n; n = n->next) {
            if (n->value == value) return true;
        }
        return false;
    }

    // Removes the first node holding `value`. Returns false if none was found.
    bool remove(const T& value) {
        Node* prev = nullptr;
        for (Node* n = head_; n; prev = n, n = n->next) {
            if (!(n->value == value)) continue;
            if (prev) {
                prev->next = n->next;
            } else {
                head_ = n->next;
            }
            if (n == tail_) tail_ = prev;
            delete n;
            --size_;
            return true;
        }
        return false;
    }

    void reverse() {
        Node* prev = nullptr;
        Node* current = head_;
        tail_ = head_;
        while (current) {
            Node* next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head_ = prev;
    }

    template <typename F>
    void for_each(F visit) const {
        for (Node* n = head_; n; n = n->next) visit(n->value);
    }

private:
    struct Node {
        T value;
        Node* next;
    };

    Node* head_ = nullptr;
    Node* tail_ = nullptr;
    std::size_t size_ = 0;
};

}  // namespace dsa
