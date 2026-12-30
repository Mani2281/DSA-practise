#ifndef CIRCULARLIST_H
#define CIRCULARLIST_H
#include<iostream>
class Node{
    public:
    int data;
    Node* next;
    Node(int data);
};
class CircularList{
public:
    Node* head;
    CircularList();
    Node* getHead();
    void insertAtHead(int data);
    void insertAtTail(int data);
    void insertAtPosition(int data,int position);
    void deleteAtHead();
    void deleteAtTail();
    void deleteAtPosition(int position);
    int countNodes();
    void printList();
};
#endif