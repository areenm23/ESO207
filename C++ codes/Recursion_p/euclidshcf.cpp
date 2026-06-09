#include<iostream>
using namespace std;
int gc(int a,int b){
    if(a%b==0) return b;
    else return gc(b,a%b);
}
int main(){
    int a;
    cin>>a;
    int b;
    cin>>b;//b<a
    cout<<gc(a,b);
    return 0;
}