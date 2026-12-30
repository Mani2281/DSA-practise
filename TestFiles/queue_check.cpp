#include<iostream>
#include "queue.h"
using namespace std;
int main(){
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    cout<<"Front element: "<<q.peek()<<endl;
    cout<<"Queue size: "<<q.count()<<endl;
    q.dequeue();
    cout<<"Front element after dequeue: "<<q.peek()<<endl;
    cout<<"Queue size after dequeue: "<<q.count()<<endl;
    q.dequeue();
    q.dequeue();
    q.dequeue();
    return 0;
}