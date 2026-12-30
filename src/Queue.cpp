#include<iostream>
#include "Queue.h"
void Queue::enqueue(int data){
    list.insertAtTail(data);
}
int Queue::count(){
    return list.countNodes();
}
void Queue::dequeue(){
    if(!list.isEmpty())
        list.deleteAtHead();
    else
        std::cout<<"Queue is empty"<<std::endl;
}

int Queue::peek(){
    return list.topElement();
}
bool Queue::isEmpty(){
    return list.isEmpty();
}