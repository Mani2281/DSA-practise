#include<iostream>
#include<stack>
using namespace std;
int PostfixEvaluation(string s){
    stack<int> st;
    for(char ch:s){
        if(isdigit(ch)){
            st.push(ch-'0');
        }
        else{
            int b=st.top();
            st.pop();
            int a=st.top();
            st.pop();
            switch (ch)
            {
            case '+':
                st.push(a+b);
                break;
            case '-':
                st.push(a-b);
                break;
            case '*':
                st.push(a*b);
                break;
            case '/':
                st.push(a/b);
                break;
            
            default:
                break;
            }
        }
    }
    return st.top();
}
int main(){
    string s;
    cout<<"Enter the Postfix Expression : ";
    cin>>s;
    cout<<"The Evaluated Value of the expression is : "<<PostfixEvaluation(s)<<endl;
}