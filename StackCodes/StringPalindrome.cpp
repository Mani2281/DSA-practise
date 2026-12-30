#include<iostream>
#include<stack>
using namespace std;
bool isPalindrome(string s){
    stack<char> st;
    int count=0;

    for(char ch:s){
        
        st.push(ch);
        count++;
        if(st.top()=='X'){
            st.pop();
            break;
        }
    }
    for(int i=count;i<s.length();i++){
        if(st.empty() || st.top()!=s[i]){
            return false;
        }
        st.pop();

    }
    return st.empty();

}
int main(){
    string s;
    cout<<"Enter The string to check palindrome With X in middle (word contains only a and b): ";
    cin>>s;
    if(isPalindrome(s)){
        cout<<"The Word is a Palindrome"<<endl;
    }
    else
        cout<<"The Word is not a Palindrome"<<endl;
}