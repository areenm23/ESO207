#include<iostream>
using namespace std;
int sum=0;
int i=1;
void f(int n){
    if(i<=n){
        if(i%2==0){
            sum=sum+i;
            i++;
            f(n);
        }
        else{
            sum=sum-i;
            i++;
            f(n);
        }
    }
    else return;
}
int main(){
    int n=5;
    f(n);
    cout<<sum;
    return 0;
}