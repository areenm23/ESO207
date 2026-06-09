#include<iostream>
using namespace std;
void pr(int a[], int i,int m){
    if(i!=m){
        pr(a,i,m-1);
        cout<<a[m];
        return;
    }
    else{
        cout<<a[m];
        return;
    }
}
int main(){
    int n;
    cin>>n;
    int a[n];
    int i;
    for(i=0;i<n;i++)cin>>a[i];
    pr(a,0,n-1);//second parameter can be reffered as initial index 
    return 0;//and third sa till which one u want to print 
}