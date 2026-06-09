#include<iostream>
using namespace std;
int count(int n){
    int z=n;
    z=z|(z>>1);
    z=z|(z>>2);
    z=z|(z>>4);
    z=z|(z>>8);
    z=z|(z>>16);
    return z^n;
}
int main(){
    int n;
    cin>>n;
    cout<<count(n);
    return 0;
}