#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};
class LinkedList{
    public:
    Node* head;
    LinkedList(){
        this->head=NULL;
    }
    void insertAtTail(int data){
        Node* newNode=new Node(data);
        if(head==NULL){
            head=newNode;
            return;
        }
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newNode;
    }
    void insertAtHead(int data){
        Node* newNode=new Node(data);
        if(head==NULL){
            head=newNode;
            return;
        }
        newNode->next=head;
        head=newNode;
    }
    void insertAtPosition(int data,int position){
        Node* newNode=new Node(data);
        if(position<1){
            cout<<"Position should be greater than or equal to 1."<<endl;
            return;
        }
        if(countNodes()+1<position){
            cout<<"Position should be less than or equal to "<<countNodes()+1<<"."<<endl;
            return;
        }
        if(head==NULL){
            head=newNode;
            return;
        }
        if(position==1){
            newNode->next=head;
            head=newNode;
            return;
        }
        Node* temp=head;
        for(int i=1;i<position-1;i++){
            temp=temp->next;
        }
        newNode->next=temp->next;
        temp->next=newNode;
    }
    int countNodes(){
        Node* temp=head;
        int count=0;
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        cout<<"Number of nodes in the linked list: "<<count<<endl;
        return count;
    }
    void printList(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};