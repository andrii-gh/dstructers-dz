#pragma once
#include <iostream>
using namespace std;

template <typename T>
struct NodeStack {
    T data;
    NodeStack* next;
    NodeStack(const T& d, NodeStack* n = nullptr) : data(d), next(n) {}
};

template <typename T>
class Stack {
private:
    NodeStack<T>* top;
    int count;

public:
    Stack() : top(nullptr), count(0) {}

    ~Stack() {
        while (!IsEmpty()) Pop();
    }

    void Push(const T& value) {
        top = new NodeStack<T>(value, top);
        count++;
    }

    void Pop() {
        if (IsEmpty())
            throw runtime_error("Stack is empty!");
        NodeStack<T>* temp = top;
        top = top->next;
        delete temp;
        count--;
    }

    T Peek() const {
        if (IsEmpty())
            throw runtime_error("Stack is empty!");
        return top->data;
    }

    bool IsEmpty() const { return top == nullptr; }

    int Size() const { return count; }
};
