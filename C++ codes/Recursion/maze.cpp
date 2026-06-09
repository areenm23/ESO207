#include<iostream>
int t(int m,int n){
    if(m==0) return 1;
    if(n==0) return 1;
    return t(m-1,n)+t(m,n-1);
}
using namespace std;
int main(){
    int m=2;
    int n=3;
    cout<<t(m,n);
    return 0;
}