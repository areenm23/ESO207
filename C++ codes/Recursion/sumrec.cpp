#include<iostream>
using namespace std;
int sum=0;
int g(int a[], int i,int m){
    if(m!=i){
        sum=sum+g(a,i,m-1);
    }
    else{
        return a[m];
    }
}
int main(){
    int n;
    cin>>n;
    int a[n];
    int i;
    for(i=0;i<n;i++)cin>>a[i];
    cout<<g(a,0,n-1);
    return 0;
}
