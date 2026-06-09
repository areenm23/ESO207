#include<iostream>
using namespace std;
int count(int n){
    int z=n;
    int count=0;
    while(n>0){
        n=n&(n-1);
        count++;
    }
    return __builtin_popcount(z)-count;
}
int main(){
    int n;
    cin>>n;
    cout<<count(n);
    return 0;
}