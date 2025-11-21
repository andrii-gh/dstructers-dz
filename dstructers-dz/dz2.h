#pragma once
#include <iostream>
using namespace std;

template <typename T>
struct NodeList {
    T data;
    NodeList* next;
    NodeList(const T& d, NodeList* n = nullptr) : data(d), next(n) {}
};

template <typename T>
class List {
private:
    NodeList<T>* head;

    bool Contains(NodeList<T>* list, const T& val) const {
        NodeList<T>* cur = list;
        while (cur) {
            if (cur->data == val)
                return true;
            cur = cur->next;
        }
        return false;
    }

public:
    List() : head(nullptr) {}

    ~List() {
        NodeList<T>* cur;
        while (head) {
            cur = head;
            head = head->next;
            delete cur;
        }
    }

    void PushFront(const T& value) {
        head = new NodeList<T>(value, head);
    }

    NodeList<T>* GetHead() const { return head; }

    // Clone
    NodeList<T>* Clone() const {
        if (!head) return nullptr;
        NodeList<T>* src = head;
        NodeList<T>* newHead = new NodeList<T>(src->data);
        NodeList<T>* tmp = newHead;
        src = src->next;
        while (src) {
            tmp->next = new NodeList<T>(src->data);
            tmp = tmp->next;
            src = src->next;
        }
        return newHead;
    }

    // + Об'єднання списків
    NodeList<T>* operator+(const List<T>& other) const {
        NodeList<T>* newHead = Clone();
        if (!newHead) return other.Clone();

        NodeList<T>* tail = newHead;
        while (tail->next)
            tail = tail->next;

        NodeList<T>* cur = other.head;
        while (cur) {
            tail->next = new NodeList<T>(cur->data);
            tail = tail->next;
            cur = cur->next;
        }
        return newHead;
    }

    // * Спільні елементи
    NodeList<T>* operator*(const List<T>& other) const {
        NodeList<T>* newHead = nullptr;
        NodeList<T>* cur = head;

        while (cur) {
            if (Contains(other.head, cur->data) && !Contains(newHead, cur->data)) {
                newHead = new NodeList<T>(cur->data, newHead);
            }
            cur = cur->next;
        }
        return newHead;
    }

    void Print(NodeList<T>* node) const {
        while (node) {
            cout << node->data << " ";
            node = node->next;
        }
        cout << endl;
    }
};
