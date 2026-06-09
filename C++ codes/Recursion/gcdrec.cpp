#include<iostream>
using namespace std;
int gcd=1,i=1;//m>=n
int c;
void g(int m,int n){
     if(n>1){
        g(m,n-1);
        i++;
        if(c%i==0&&m%i==0)gcd=i;
     }
     else return;
}
int main(){
    int m,n;
    cin>>m;
    cin>>n;
    c=n;
    g(m,n);
    cout<<gcd;
    return 0;
}