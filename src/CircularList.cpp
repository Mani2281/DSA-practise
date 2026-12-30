#include "CircularList.h"
Node::Node(int data){
    this->data=data;
    this->next=NULL;
}
CircularList::CircularList(){
    head=NULL;
}
Node* CircularList::getHead(){
    return head;
}
void CircularList::insertAtHead(int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        head->next=head;
        return;
    }
    Node* temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    newNode->next=head;
    temp->next=newNode;
    head=newNode;
}
void CircularList::insertAtTail(int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        head->next=head;
        return;
    }
    Node* temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    newNode->next=temp->next;
    temp->next=newNode;
}
int CircularList::countNodes(){
    int count=1;
    if(head==NULL)
        return 0;
    Node* temp=head->next;
    while(temp!=head){
        count++;
        temp=temp->next;
    }
    return count;
}
void CircularList::insertAtPosition(int data,int position){

    int count=countNodes();
    if(position<1){
        std::cout<<"Enter a valid Position (Greater than 0)"<<std::endl;
        return;
    }
    if(position>count+1){
        std::cout<<"The position should be less than "<<count+2<<std::endl;
        return;
    }
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        head->next=head;
        return;
    }
    if(position==1){
        insertAtHead(data);
        return;
    }
    Node* temp=head;
    for(int i=1;i<position-1;i++){
        temp=temp->next;
    }
    newNode->next=temp->next;
    temp->next=newNode;
}
void CircularList::deleteAtHead(){
    if (head==NULL){
        std::cout<<"This is Empty"<<std::endl;
        return;
    }
    if(head->next==head){
        delete head;
        head=NULL;
        return;
    }
    Node* temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    Node* first=head;
    head=head->next;
    temp->next=head;

    delete first;
    
}
void CircularList::deleteAtTail(){
    if(head==NULL){
        std::cout<<"Empty"<<std::endl;
        return;
    }
    Node* temp=head;
    if(head->next==head){
        delete head;
        head=NULL;
        return;
    }
    while(temp->next->next!=head){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=head;
    
}
void CircularList::deleteAtPosition(int position){
    int count=countNodes();
    if(position<1){
        std::cout<<"Enter a valid Position (Greater than 0)"<<std::endl;
        return;
    }
    if(position>count){
        std::cout<<"The position should be less than "<<count+1<<std::endl;
        return;
    }
    if(head==NULL){
        std::cout<<"Empty"<<std::endl;
        return;
    }
    if(position==1){
        deleteAtHead();
        return;
    }
    Node* temp=head;
    for(int i=1;i<position-1;i++){
        temp=temp->next;
    }
    Node* deleteNode=temp->next;
    temp->next=temp->next->next;
    delete deleteNode;
    
}
void CircularList::printList(){
    if(head==NULL){
        std::cout<<"List is Empty"<<std::endl;
        return;
    }
    Node* temp=head;
    do{
        std::cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp!=head);
    std::cout<<std::endl;
    
}
