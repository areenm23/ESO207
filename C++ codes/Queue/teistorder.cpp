#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int> q;
    for(int i=1;i<9;i++){
        q.push(i);
    }
    stack<int> st;
    int n=q.size();
    for(int i=0;i<n/2;i++){
        st.push(q.front());
        q.pop();
    }
    for(int i=0;i<n/2;i++){
        q.push(st.top());
        st.pop();
    }
    for(int i=0;i<n/2;i++){
        st.push(q.front());
        q.pop();
    }
    for(int i=0;i<n/2;i++){
        int x=q.front();
        q.pop();
        q.push(st.top());
        st.pop();
        q.push(x);
    }
    while(q.size()>0){
        cout<<q.front()<<" ";
        q.pop();
    }
    
}