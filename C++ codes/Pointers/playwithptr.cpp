#include<iostream>
using namespace std;
int main(){
    int a=5;
    int *p=&a;
    *p=*p+1;
    cout<<a<<endl;
    *p=*p+*p;
    cout<<a<<endl;
    *p=*p+*p*(*p);
    cout<<a<<endl;
    return 0;
}