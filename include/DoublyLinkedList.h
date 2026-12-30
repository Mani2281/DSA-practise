#ifndef DOBLYLINKEDLIST_H
#define DOUBLYLINKEDLIST_H
#include<iostream>
class Node{
    public:
    Node* prev;
    int data;
    Node* next;
    Node(int data);
};
class DoublyLinkedList{
    public:
    Node* head;
    DoublyLinkedList();
    void insertAtTail(int data);
    void insertAtHead(int data);
    void insertAtPosition(int data,int position);
    int countNodes();
    bool isEmpty();
    void deleteAtHead();
    void deleteAtTail();
    void deleteAtPosition(int position);
    void displayForward();
    void displayBackward();
};
#endif
