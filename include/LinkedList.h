#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include<iostream>

class Node{
    public:
    int data;
    Node* next;
    Node(int data);
};
class LinkedList{
    public:
    Node* head;
    LinkedList();
    Node* getHead();
    void insertAtTail(int data);
    void insertAtHead(int data);
    void insertAtPosition(int data,int position);
    int countNodes();
    void deleteAtPosition(int position);
    void deleteAtHead();
    void deleteAtTail();
    void printList();
    int topElement();
    bool isEmpty();
    int kthNodeFromEnd(int k);
    int checkLoop();
    void sortedInsert(int data);
    void reverse();
    int headLoop();
    int loopLength();
    void pairReverse();
    Node* findMiddle(Node* head);
    Node* merge(Node* head1, Node* head2);
    Node* mergeSort(Node* head);
    void sort();
    Node* ModularNodeFromEnd(int k);
    Node* FractionalNode(int k);
};
#endif