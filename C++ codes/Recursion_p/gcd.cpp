#include<iostream>
using namespace std;
int gc(int a,int b,int i){
    if(a%i==0 &&b%i==0) return i;
    else return gc(a,b,i-1);
}
int main(){
    int a;
    cin>>a;
    int b;
    cin>>b;//b<a
    cout<<gc(a,b,b);
    return 0;
}