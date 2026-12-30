#include<iostream>
#include "LinkedList.h"
LinkedList mergeSorted(LinkedList list1, LinkedList list2){
    Node* head1=list1.getHead();
    Node* head2=list2.getHead();
    LinkedList mergedList;
    while(head1 && head2){
        if(head1->data<head2->data){
            mergedList.insertAtTail(head1->data);
            head1=head1->next;
        }
        else{
            mergedList.insertAtTail(head2->data);
            head2=head2->next;
        }
    }
    while(head1){
        mergedList.insertAtTail(head1->data);
        head1=head1->next;
    }
    while(head2){
        mergedList.insertAtTail(head2->data);
        head2=head2->next;
    }
    return mergedList;
}
int main(){
    LinkedList list1;
    LinkedList list2;
    list1.insertAtTail(10);
    list1.insertAtTail(20);
    list1.insertAtTail(30);
    list1.insertAtTail(40);
    list1.insertAtTail(50);
    list2.insertAtTail(15);
    list2.insertAtTail(25);
    list2.insertAtTail(35);
    list2.insertAtTail(45);
    list2.insertAtTail(55);
    list1.printList();
    list2.printList();
    list1.pairReverse();
    LinkedList mergeSortedList=mergeSorted(list1,list2);
    mergeSortedList.printList();
    mergeSortedList.sort();
    mergeSortedList.printList();
}