#include<iostream>
using namespace std;
int count(int n,int m){
    return __builtin_popcount(n^m);
}
int main(){
    int n;
    cin>>n;
    int m;
    cin>>m;
    cout<<count(n,m);
    return 0;
}