#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string a;
        cin>>a;
        stack<char> st;
        int no=0;
        int i=0;
        int n=a.length();
        while(i<n){
            if(st.empty() && a[i]=='('){
                no++;
            }
            if(a[i]=='('){
                st.push(a[i]);
            }
            else{
                if(!st.empty() && st.top()=='('){
                    st.pop();
                }
            }
            i++;
        }
        if(no==1) cout<<"NO";
        else cout<<"YES";
        cout<<"\n";

    }
    return 0;
}