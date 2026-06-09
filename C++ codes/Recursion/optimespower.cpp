#include<iostream>
int o(int n,int m){
    if(m==0) return 1;
    if(m==1) return n;
    if(m%2==0) return o(o(n,m/2),2);
    else return o(o(n,(m-1)/2),2)*n;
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