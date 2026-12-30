#include "circularQueue.h"
Node::Node(int data){
    this->data=data;
    this->next=NULL;
}
circularQueue::circularQueue(){
    rear=NULL;
}
bool circularQueue::isEmpty(){
    return rear==NULL;
}
void circularQueue::enqueue(int data){
    Node* newNode=new Node(data);
    if(isEmpty()){
        rear=newNode;
        rear->next=rear;
        return;
    }
    newNode->next=rear->next;
    rear->next=newNode;
    rear=newNode;
}
void circularQueue::dequeue(){
    if(isEmpty()){
        std::cout<<"circularQueue is Empty"<<std::endl;
        return;
    }
    Node* temp=rear->next;
    if(temp==rear){
        delete temp;
        rear=NULL;
        return;
    }
    rear->next=temp->next;
    delete temp;
}
int circularQueue::peek(){
    if(isEmpty()){
        std::cout<<"circularQueue is Empty"<<std::endl;
        return -1;
    }
    return rear->next->data;
}
void circularQueue::display(){
    if(isEmpty()){
        std::cout<<"circularQueue is Empty"<<std::endl;
        return;
    }
    Node* temp=rear->next;
    do{
        std::cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp!=rear->next);
    std::cout<<std::endl;
}