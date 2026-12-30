#ifndef STACK_H
#define STACK_H
#include "LinkedList.h"
#include<iostream>
class Stack{
    public:
    LinkedList list;
    void push(int data);
    void pop();
    int peek();
    int count();
    bool isEmpty();
    void printStack();
};
#endif