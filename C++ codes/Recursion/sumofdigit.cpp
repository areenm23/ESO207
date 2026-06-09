#include<iostream>
int sod(int n){
    if(n<10&&n>=0)return n;
    return sod(n/10)+n%10;
}
using namespace std;
int main(){
    int n;
    cin>>n;
    int s=sod(n);
    cout<<s;
    return 0;
}