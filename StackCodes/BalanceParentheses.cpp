#include <iostream>
#include <stack>
using namespace std;
bool isBalanced(string s){
    stack<char> st;
    for(char c:s){
        if(c=='[' || c=='{' || c=='('){
            st.push(c);
        }
        else{
            if(st.empty()){
                return false;
            }
            if((c==']' && st.top()!='[') || (c=='}' && st.top()!='{') || (c==')' && st.top()!='('))
                return false;
            st.pop();
        }
    }
    return st.empty();
}
int main(){
    string s;
    cout<<"Enter the String to check balanced or not: ";
    cin>>s;
    if(isBalanced(s)){
        cout<<"The given string is a balanced"<<endl;
    }
    else{
        cout<<"The given string is not balanced"<<endl;
    }
    return 0;
}