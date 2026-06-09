#include<iostream>
#include<stack>
using namespace std;
int main(){
    int a[8]={3,1,2,5,4,6,2,3};
    int b[8];
    b[7]=-1;
    stack<int> st;
    //st.push(-1);
    st.push(a[7]);
    for(int i=6;i>=0;i--){
        while(st.size()!=0 &&st.top()<=a[i]) st.pop();
        if(st.size()>0) b[i]=st.top();
        else b[i]=-1;
        st.push(a[i]);
    }
    //for(int i:b) cout<<i<<" ";
    int zo=6*4/8;
    cout<<zo;
    return 0;
}