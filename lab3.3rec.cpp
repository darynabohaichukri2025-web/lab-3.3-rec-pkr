#include <iostream>
#include "DoublyLinkedList.h"
using namespace std;

int main() {
    DoublyLinkedList list;

    list.AddToEnd(5);
    list.AddToEnd(10);
    list.AddToEnd(15);
    list.AddToEnd(20);
    list.AddToEnd(25);

    cout << "Original list: ";
    list.PrintList();

    int valueToCheck;
    cout << "Enter value: ";
    cin >> valueToCheck;

    list.RemoveBeforeValue(valueToCheck);

    cout << "Modified list: ";
    list.PrintList();

    return 0;
}

