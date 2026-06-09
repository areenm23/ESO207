#include<iostream>
using namespace std;
int k=3;
int i=1;
void f(int n){
    if(i<=n){
        cout<<i*k<<" ";
        i++;
        f(n);
    }
    else return;
}
int main(){
    int n=5;
    f(n);
    return 0;
}