#include<iostream>
using namespace std;
int par(int a[],int f,int l){
    int pivot=a[l];
    int i=f-1;
    int j=f;
    for(;j<l;j++){
        if(a[j]<pivot){
            i++;
            swap(a[i],a[j]);
        }
    }
    swap(a[i+1],a[l]);
    return i+1;
}
void qs(int a[],int f,int l){
    if(f>=l) return;
    int pi=par(a,f,l);
    qs(a,f,pi-1);
    qs(a,pi+1,l);
}
int main(){
    int a[]={10,28,24,6,34,18,38,44};
    int n=sizeof(a)/sizeof(a[0]);
    qs(a,0,n-1);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    return 0;
}