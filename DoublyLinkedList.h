#pragma once
#include "Node.h"

class DoublyLinkedList {
    Node* head;
    Node* tail;

    void PrintListRecursive(Node* node) const;
    void RemoveBeforeValue(Node* node, int value);

public:
    DoublyLinkedList();
    ~DoublyLinkedList();

    void AddToEnd(int value);
    void PrintList() const;
    void RemoveBeforeValue(int value);
};