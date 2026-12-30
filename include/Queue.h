#ifndef queue_H
#define queue_H
#include "LinkedList.h"
#include<iostream>

class Queue{
    public:
    LinkedList list;
    
    void enqueue(int data);
    int count();
    void dequeue();
    int peek();
    bool isEmpty();
};
#endif