#include<iostream>
using namespace std;
int main(){
    int a[3]={0,1,2};
    int* p=&a[0];
    cout<<p<<" "<<*p<<" "<<*a<<endl;
    p++;
    cout<<p<<" "<<*p<<" "<<*(a+1)<<endl;
    p++;
    cout<<p<<" "<<*p<<" "<<*(a+2)<<endl;
    return 0;
}