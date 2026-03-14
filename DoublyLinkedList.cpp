#include "DoublyLinkedList.h"
#include <iostream>
using namespace std;

DoublyLinkedList::DoublyLinkedList() : head(nullptr), tail(nullptr) {}

DoublyLinkedList::~DoublyLinkedList() {
    Node* current = head;
    while (current) {
        Node* tmp = current;
        current = current->next;
        delete tmp;
    }
}

void DoublyLinkedList::AddToEnd(int value) {
    Node* newNode = new Node(value);
    if (!head) {
        head = tail = newNode;
    }
    else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

void DoublyLinkedList::PrintList() const {
    PrintListRecursive(head);
    cout << endl;
}

void DoublyLinkedList::PrintListRecursive(Node* node) const {
    if (!node) return;
    cout << node->data << " ";
    PrintListRecursive(node->next);
}

void DoublyLinkedList::RemoveBeforeValue(int value) {
    RemoveBeforeValue(head, value);
}

void DoublyLinkedList::RemoveBeforeValue(Node* node, int value) {
    if (!node) return;

    if (node->data == value && node->prev) {
        Node* toDelete = node->prev;

        if (toDelete->prev) {
            toDelete->prev->next = node;
            node->prev = toDelete->prev;
        }
        else {
            head = node;
            node->prev = nullptr;
        }

        delete toDelete;
    }

    RemoveBeforeValue(node->next, value);
}