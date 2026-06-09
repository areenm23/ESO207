#include<iostream>
using namespace std;
int main(){
    int n=9;
    int a[9]={1,2,3,4,5,6,7,8,36};
    int i;
    for(i=1;i<9;i++){
        a[i]=a[i]+a[i-1];
        //cout<<a[i]<<" ";
    }
    int flag=0;
    for(i=1;i<n;i++){
        if(a[i-1]==(a[n-1]-a[i-1])) flag=1;
    }
    cout<<flag;
    return 0;
}