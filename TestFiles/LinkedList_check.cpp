#include<iostream>
#include "LinkedList.h"
using namespace std;
int main(){
    LinkedList list;
    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtHead(30);
    list.insertAtPosition(40,2);
    list.printList();
    list.deleteAtPosition(2);
    cout<<endl;
    list.printList();
    list.deleteAtHead();
    cout<<endl;
    list.printList();
    list.insertAtTail(50);
    list.insertAtTail(60);
    list.insertAtHead(70);
    cout<<endl;
    list.printList();
    list.deleteAtTail();
    cout<<endl;
    list.printList();
    return 0;
}