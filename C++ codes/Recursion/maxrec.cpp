#include<iostream>
using namespace std;
int g(int a[], int i,int m){
    int max=INT16_MIN;
    if(m!=i){
        max=g(a,0,m-1);
        if(a[m]>max)max=a[m];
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
