#include<iostream>
#include<vector>
using namespace std;
void cs(int a[],int n){
    int m=-100;
    int c[n];
    int i;
    for(i=0;i<n;i++){
        m=max(a[i],m);
    }
    int b[m+1];
    for(i=0;i<m;i++) b[i]=0;
    for(i=0;i<n;i++)b[a[i]]++;
    for(i=1;i<=m;i++) b[i]=b[i]+b[i-1];
    for(i=n-1;i>=0;i--){
        c[--b[a[i]]]=a[i];
    }
    for(i=0;i<n;i++)a[i]=c[i];
    return;
}
int main(){
    int a[]={10,28,24,6,34,18,38,44};
    int n=sizeof(a)/sizeof(a[0]);
    cs(a,n);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    return 0;
}