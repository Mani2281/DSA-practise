#include <iostream>
#include "DoublyLinkedList.h"
using namespace std;

int main() {
    DoublyLinkedList dll;

    dll.insertAtHead(10);
    dll.insertAtTail(20);
    dll.insertAtTail(30);
    dll.insertAtPosition(15, 2);

    cout << "Forward: ";
    dll.displayForward();

    cout << "Backward: ";
    dll.displayBackward();

    dll.deleteAtHead();
    dll.deleteAtTail();
    dll.deleteAtPosition(2);

    cout << "After deletions: ";
    dll.displayForward();

    cout << "Count: " << dll.countNodes() << endl;

    if (dll.isEmpty())
        cout << "List is empty\n";
    else
        cout << "List is not empty\n";

    return 0;
}