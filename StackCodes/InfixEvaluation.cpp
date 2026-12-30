#include<iostream>
#include<stack>
using namespace std;
int infixEvaluation(string s){
    stack<char> st1;
    stack<int> st2;
    for(char ch:s){
        if(!isdigit(ch)){
            st1.push(ch);
        }
        else{
            
        }

    }
}
int main(){
    string s;
    cin>>s;
    infixEvaluation(s);
}