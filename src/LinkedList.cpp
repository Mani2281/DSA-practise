#include "LinkedList.h"

Node::Node(int data){
    this->data=data;
    this->next=NULL;
}
LinkedList::LinkedList(){
    this->head=NULL;
}
Node* LinkedList::getHead(){
    return head;
}
void LinkedList::insertAtTail(int data){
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
void LinkedList::insertAtHead(int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        return ;
    }
    newNode->next=head;
    head=newNode;

}
int LinkedList::countNodes(){
    int count=0;
    Node* temp=head;
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    return count;
}
void LinkedList::insertAtPosition(int data,int position){
    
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
void LinkedList::deleteAtHead(){
    if (head==NULL){
        std::cout<<"This is Empty"<<std::endl;
        return;
    }
    Node* temp=head;
    if(head->next==NULL){
        delete head;
        head=NULL;
        return;
    }
    head=temp->next;
    delete temp;
}
void LinkedList::deleteAtTail(){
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
void LinkedList::deleteAtPosition(int position){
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
        delete temp;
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
bool LinkedList::isEmpty(){
    return head==NULL;
}
int LinkedList::topElement(){
    if(!isEmpty())
        return head->data;
    else{
        std::cout<<"This is Empty"<<std::endl;
        return -1;
    }
}
void LinkedList::printList(){
    if(head==NULL){
        std::cout<<"This is Empty"<<std::endl;
        return;
    }
    Node* temp=head;
    while(temp !=NULL){
        std::cout<<temp->data<<" ";
        temp=temp->next;
    }
    std::cout<<std::endl;
    
}
int LinkedList::kthNodeFromEnd(int k){
    Node* first=head;
    Node* second=head;
    if(head==NULL){
        std::cout<<"List is Empty"<<std::endl;
        return -1;
    }
    if(k<=0){
        std::cout<<"Enter a Valid position"<<std::endl;
        return -1;
    }
    for(int i=0;i<k;i++){
        if(first==NULL){
            std::cout<<"The given position is out of range"<<std::endl;
            return -1;
        }
        first=first->next;
    }
    while(first!=NULL){
        first=first->next;
        second=second->next;
    }
    return second->data;
}

void LinkedList::sortedInsert(int data){
    Node* newNode=new Node(data);
    if(head==NULL || data<=head->data){
        newNode->next=head;
        head=newNode;
        return ;
    }
    Node* temp=head;
    while(temp->next!=NULL && data>temp->next->data){
        temp=temp->next;
    }
    newNode->next=temp->next;
    temp->next=newNode;
}
void LinkedList::reverse(){
    Node* next=NULL;
    Node* curr=head;
    Node* prev=NULL;
    while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    head=prev;
}
int LinkedList::checkLoop(){
    Node*fast=head;
    Node* slow=head;
    while(fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
        if(fast==slow){
            return 1;
        }
    }
    return 0;
}
int LinkedList::headLoop(){
    Node*fast=head;
    Node* slow=head;
    int found=0;
    while(fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
        if(fast==slow){
            found=1;
            break;
        }
    }
    if(found){
        slow=head;
        while(fast!=slow){
            slow=slow->next;
            fast=fast->next;
        }
        return slow->data;
    }
    return -1;
}
int LinkedList::loopLength(){
    Node*fast=head;
    Node* slow=head;
    int found=0;
    int count=0;
    while(fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
        if(fast==slow){
            found=1;
            break;
        }
    }
    if(found){
        count=1;
        fast=fast->next;
        while(fast!=slow){
            count++;
            fast=fast->next;
        }
        return count;
    }
    return -1;
}
void LinkedList::pairReverse(){
    if(head==NULL || head->next==NULL){
        return ;
    }
    Node* prev=NULL;
    Node* curr=head;
    head=head->next;
    while(curr && curr->next){
        Node* next=curr->next;
        curr->next=next->next;
        next->next=curr;
        if(prev!=NULL)
            prev->next=next;
        prev=curr;
        curr=curr->next;
    }
}
Node* LinkedList::findMiddle(Node* head){
    if(head==NULL)
        return NULL;
    Node* slow=head;
    Node* fast=head->next;
    while(fast && fast->next){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}
Node* LinkedList::merge(Node* head1,Node* head2){
    if(head1==NULL){
        return head2;
    }
    if(head2==NULL){
        return head1;
    }
    Node* head=NULL;
    Node* tail=NULL;
    if(head1->data<head2->data){
        head=tail= head1;
        head1=head1->next;
    }
    else{
        head=tail=head2;
        head2=head2->next;
    }
    while(head1 && head2){
        if(head1->data<head2->data){
            tail->next=head1;
            tail=head1;
            head1=head1->next;
        }
        else{
            tail->next=head2;
            tail=head2;
            head2=head2->next;
        }
    }
    if(head1){
        tail->next=head1;
    }
    if(head2){
        tail->next=head2;
    }
    return head;
}

Node* LinkedList::mergeSort(Node* head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node* mid=findMiddle(head);
    Node* head2=mid->next;
    mid->next=NULL;
    Node* left=mergeSort(head);
    Node* right=mergeSort(head2);
    return merge(left,right);
}
void LinkedList::sort(){
    head=mergeSort(head);
}
Node* LinkedList::ModularNodeFromEnd(int k){
    if(head==NULL || k<=0)
        return NULL;
    int count=countNodes();
    if(k>count){
        std::cout<<"The k value is out of range"<<std::endl;
        return NULL;
    }
    int position=count-(count%k);
    Node* temp=head;
    for(int i=1;i<position;i++){
        temp=temp->next;
    }
    return temp;
}
Node* LinkedList::FractionalNode(int k){
    if(head==NULL || k<=0)
        return NULL;
    int count=countNodes();
    if(k>count){
        std::cout<<"The k value is out of range"<<std::endl;
        return NULL;
    }
    int position=(count+k-1)/k;
    Node* temp=head;
    for(int i=1;i<position;i++){
        temp=temp->next;
    }
    return temp;
}