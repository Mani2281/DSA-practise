#ifndef CIRCULARQUEUE_H
#define CIRCULARQUEUE_H
#include<iostream>
class Node{
public:
    Node* next;
    int data;
    Node(int data);
};
class circularQueue{
public:
    Node* rear;
    circularQueue();
    void enqueue(int data);
    void dequeue();
    int peek();
    void display();
    bool isEmpty();
};
#endif