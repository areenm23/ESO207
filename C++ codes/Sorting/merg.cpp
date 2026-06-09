#include<iostream>
using namespace std;
void merg(int a[],int l,int mid,int r){
    int an=mid-l+1;
    int bn=r-mid;
    int p[an],q[bn];
    int i,j,k;
    for(i=0;i<an;i++) p[i]=a[l+i];
    for(j=0;j<bn;j++) q[j]=a[mid+1+j];
    i=0;
    j=0;
    k=l;
    while(i<an&&j<bn){
        if(p[i]<q[j]) a[k++]=p[i++];
        else a[k++]=q[j++];
    }
    while(i<an)a[k++]=p[i++];
    while(j<bn)a[k++]=q[j++];
    return;
}
void ms(int a[],int l,int r){
    if(l>=r) return;
    int mid=(l+r)/2;
    ms(a,l,mid);
    ms(a,mid+1,r);
    merg(a,l,mid,r);
}
int main(){
    int a[]={10,28,24,6,34,18,38,44};
    int n=sizeof(a)/sizeof(a[0]);
    ms(a,0,n-1);
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    return 0;
}