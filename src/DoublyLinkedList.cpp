#include "DoublyLinkedList.h"
Node::Node(int data){
    this->prev=NULL;
    this->data=data;
    this->next=NULL;
}
DoublyLinkedList::DoublyLinkedList(){
    head=NULL;
}
bool DoublyLinkedList::isEmpty(){
    return head==NULL;

}
void DoublyLinkedList::insertAtTail(int data){
        Node* newNode= new Node(data);
        if(head==NULL){
            head=newNode;
            return;
        }
        Node* temp=head;
        while (temp->next!=NULL)
        {
            temp=temp->next;
        }
        newNode->prev=temp;
        temp->next=newNode;
}
void DoublyLinkedList::insertAtHead(int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        return;
    }
    head->prev=newNode;
    newNode->next=head;
    head=newNode;
}
int DoublyLinkedList::countNodes(){
    Node* temp=head;
    int count=0;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    return count;
}
void DoublyLinkedList::insertAtPosition(int data,int position){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        return;
    }
    int count=countNodes();
    if(position<1){
        std::cout<<"Enter a valid Position (Greater than 0)"<<std::endl;
        return;
    }
    if(position>count+1){
        std::cout<<"The position should be less than "<<count+2<<std::endl;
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
    newNode->prev=temp;
    if(temp->next!=NULL)
        temp->next->prev=newNode;
    temp->next=newNode;
}
void DoublyLinkedList::deleteAtHead(){
    Node* temp=head;
    if(head==NULL){
        std::cout<<"This is Empty"<<std::endl;
        return;
    }
    head=head->next;
    if(head!=NULL)
        head->prev=NULL;
    delete temp;
}
void DoublyLinkedList::deleteAtTail(){
    if(head==NULL){
        std::cout<<"Empty"<<std::endl;
        return;
    }
    Node* temp=head;
    if(head->next==NULL){
        delete head;
        head=NULL;
        return;
    }
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;

}
void DoublyLinkedList::deleteAtPosition(int position){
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
        Node* temp=head;
        head=head->next;
        if(head!=NULL)
            head->prev=NULL;
        delete temp;
        return;
    }
    Node* temp=head;
    for(int i=1;i<position-1;i++){
        temp=temp->next;
    }
    Node* deleteNode=temp->next;
    temp->next=deleteNode->next;
    if(deleteNode->next!=NULL)
        deleteNode->next->prev=temp;
    delete deleteNode;
}
void DoublyLinkedList::displayForward(){
    Node* temp=head;
    if(head==NULL){
        std::cout<<"This is Empty"<<std::endl;
        return;
    }
    while(temp !=NULL){
        std::cout<<temp->data<<" ";
        temp=temp->next;
    }
    std::cout<<std::endl;
}
void DoublyLinkedList::displayBackward(){
    if(head==NULL){
        std::cout<<"This is Empty"<<std::endl;
        return;
    }
    Node* temp=head;
    while (temp->next!=NULL)
    {
        temp=temp->next;
    }
    while(temp!=NULL){
        std::cout<<temp->data<<" ";
        temp=temp->prev;
    }
}