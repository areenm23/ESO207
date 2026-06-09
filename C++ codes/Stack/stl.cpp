#include<iostream>
#include<stack>
#include<vector>
using namespace std;
void show(stack<int> st){
    //vector<int> v;
    while(st.size()!=0){
        cout<<st.top()<<endl;
        //v.push_back(st.top());
        st.pop();
    }
}
void rd(stack<int> &st){
    if(st.size()==0) return;
    int x=st.top();
    cout<<x<<endl;
    st.pop();
    rd(st);
    cout<<x<<endl;
}
void pb(stack<int> &st,int b){
    if(st.size()==0){
        st.push(b);
        return;
    }
    int x=st.top();
    st.pop();
    pb(st,b);
    st.push(x);
}
void rr(stack<int> &st){
    if(st.size()==1){
        return;
    }
    int x=st.top();
    st.pop();
    rr(st);
    //st.push(x);
    pb(st,x);
}
int main(){
    stack<int> st;
    st.push(1);
    st.push(3);
    st.push(5);
    //show(st);
    rr(st);
    show(st);
}