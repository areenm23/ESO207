#include<iostream>
#include<vector>
using namespace std;
void cs(int a[],int n,int pos){
    int m=-100;
    int c[n];
    int i;
    // for(i=0;i<n;i++){
    //     m=max(a[i],m);
    // }
    m=10;
    int b[m];
    for(i=0;i<m;i++) b[i]=0;
    for(i=0;i<n;i++)b[(a[i]/pos)%10]++;
    for(i=1;i<=m;i++) b[i]=b[i]+b[i-1];
    for(i=n-1;i>=0;i--){
        c[--b[(a[i]/pos)%10]]=a[i];
    }
    for(i=0;i<n;i++)a[i]=c[i];
    return;
}
void rs(int a[],int n){
    int i;
    int m=-1000;
    for(i=0;i<n;i++){
        m=max(a[i],m);
    }
    for(int pos=1;m/pos>0;pos*=10){
        cs(a,n,pos);
    }
    return;
}
int main(){
    int a[]={10,28,248,6,34,1807,38,447};
    int n=sizeof(a)/sizeof(a[0]);
    rs(a,n);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    return 0;
}