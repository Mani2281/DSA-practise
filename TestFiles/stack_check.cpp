#include<iostream>
#include "Stack.h"
using namespace std;
int main(){
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    cout<<"Top element: "<<s.peek()<<endl;
    cout<<"Stack size: "<<s.count()<<endl;
    s.pop();
    cout<<"Top element after pop: "<<s.peek()<<endl;
    cout<<"Stack size after pop: "<<s.count()<<endl;
    s.pop();
    s.pop();
    s.pop();
    return 0;
}