#include<iostream>
#include<stack>
using namespace std;
int getMinimum(stack <int> st){
    if(st.empty()){
        cout<<"The Stack is Empty\n";
        return -999999999;
    }
    int mini=st.top();
    st.pop();
    while(!st.empty()){
        if(mini>st.top()){
            mini=st.top();
        }
        st.pop();
    }
    return mini;
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(8);
    st.push(1);
    st.push(15);
    st.push(25);
    st.push(0);
    cout<<"Minimum value of that stack is :"<<getMinimum(st)<<endl;
}
