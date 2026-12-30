#include "CircularList.h"
using namespace std;
int josephus(CircularList Q1,int k){
    Node* curr=Q1.getHead();
    Node* prev=NULL;
    Node* head=curr;
    int count=1;
    while(curr->next!=curr){
        
        for(int i=1;i<k;i++){
            prev=curr;
            curr=curr->next;
        }
        cout<<"Elimination : "<<count<<":- Element ("<<curr->data<<") is removed"<<endl;
        count++;
        prev->next=curr->next;
        if(curr==head){
            head=head->next;
        }
        Node* del=curr;
        curr=curr->next;
        delete del;
    }
    return curr->data;
}
    
    

int main(){
    CircularList Q1;
    int n,k;
    cout<<"Enter the number of players: ";
    cin>>n;
    for(int i=0;i<n;i++){
        Q1.insertAtTail(i+1);
    }
    cout<<"Enter value to eliminate the players :";
    cin>>k;
    int ans=josephus(Q1,k);
    cout<<"\nCongractulations Player: "<<ans<<endl;
}