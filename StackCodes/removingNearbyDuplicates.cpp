#include<iostream>
using namespace std;
string removeDuplicates(string s){
    string ans="";
    for(char ch:s){
        if(!ans.empty() && ans.back()==ch){
            ans.pop_back();
        }
        else
            ans.push_back(ch);
    }
    return ans;
}
int main(){
    string s;
    cout<<"Enter the String : ";
    cin>>s;
    cout<<"String after removing Duplicates is "<<removeDuplicates(s);
}