#include<iostream>
#include<string>
using namespace std;
void nom(int a[],int i,int n,int m){
    if(i>=n){
        cout<<m;
        return;
    }
    if(a[i]>m) nom(a,i+1,n,a[i]);
    else nom(a,i+1,n,m);
}
int mon(int a[],int i,int n){
    if(i==n) return INT8_MIN;
    if(a[i]>mon(a,i+1,n)) return a[i];
    else return mon(a,i+1,n);
}
int main(){
    int a[7]={5,4,17,9,6,49,3};
    nom(a,0,7,INT16_MIN);
    cout<<mon(a,0,7);
}