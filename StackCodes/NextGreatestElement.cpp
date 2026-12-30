#include<iostream>
#include<vector>
#include<stack>
using namespace std;
vector<int> NextGreatestElement(vector<int>& arr){
    stack<int> st;
    int n=arr.size();
    vector<int> ans(n);
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && st.top()<=arr[i]){
            st.pop();
        }
        if(st.empty())
            ans[i]=-1;
        else
            ans[i]=st.top();
        st.push(arr[i]);
    }
    return ans;
}
int main(){
    
    int n;
    cout<<"Enter the Size of the array: ";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter the elements of the array\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> ans=NextGreatestElement(arr);
    cout<<"Next Greatest Elements are : ";
    for(int i:ans){
        cout<<i<<" ";
    }
}