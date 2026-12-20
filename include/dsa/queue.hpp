#pragma once
#include <cstddef>
#include <stdexcept>

namespace dsa {

template <typename T>
class Queue {
public:
    Queue() = default;
    Queue(const Queue&) = delete;
    Queue& operator=(const Queue&) = delete;
    ~Queue() {
        while (!empty()) dequeue();
    }

    void enqueue(const T& value) {
        Node* node = new Node{value, nullptr};
        if (tail_) {
            tail_->next = node;
        } else {
            head_ = node;
        }
        tail_ = node;
        ++size_;
    }

    std::size_t size() const { return size_; }
    bool empty() const { return size_ == 0; }

    void dequeue() {
        if (!head_) throw std::out_of_range("dequeue on an empty Queue");
        Node* old_head = head_;
        head_ = head_->next;
        if (!head_) tail_ = nullptr;
        delete old_head;
        --size_;
    }

    const T& front() const {
        if (!head_) throw std::out_of_range("front on an empty Queue");
        return head_->value;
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
