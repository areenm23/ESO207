#include<iostream>
using namespace std;
int count(int n){
    int z=n;
    while(n>0){
        z=n;
        n=n&(n-1);
    }
    return z;
}
int main(){
    int n;
    cin>>n;
    cout<<count(n);
    return 0;
}