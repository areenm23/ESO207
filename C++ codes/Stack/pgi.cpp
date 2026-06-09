#include<iostream>
#include<stack>
using namespace std;
int main(){
    int a[8]={100,80,60,81,70,60,75,85};
    int b[8];
    b[0]=-1;
    stack<int> st;
    st.push(0);
    for(int i=1;i<8;i++){
        while(st.size()!=0 &&a[st.top()]<=a[i]) st.pop();
        if(st.size()>0) b[i]=st.top();
        else b[i]=-1;
        st.push(i);
    }
    for(int i=0;i<8;i++) b[i]=i-b[i];
    for(int i:b) cout<<i<<" ";
    return 0;
}