#include<iostream>
int o(int n,int m){
    if(m==0) return 1;
    if(m==1) return n;
    return n*o(n,m-1);
}
using namespace std;
int main(){
    int n,m;
    cin>>n;
    cin>>m;
    int p=o(n,m);
    cout<<p;
    return 0;
}