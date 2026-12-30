#include "Stack.h"

#include<iostream>

void Stack::push(int data){
    list.insertAtHead(data);
}
void Stack::pop(){
    if(!isEmpty())
        list.deleteAtHead();
    else
        std::cout<<"Stack is Empty"<<std::endl;
}
int Stack::peek(){
    if(!isEmpty())
        return list.topElement();
    else{
        std::cout<<"Stack is Empty"<<std::endl;
        return -1;
    }
}
int Stack::count(){
    return list.countNodes();
}
void Stack::printStack(){
    list.printList();
}
bool Stack::isEmpty(){
    return list.isEmpty();
}