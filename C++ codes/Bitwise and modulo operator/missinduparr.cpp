#include<iostream>
using namespace std;
int count(int n,int a[]){
    int i=0;
    int r=0;
    for(i=0;i<n;i++){
        r=r^a[i];
    }
    return r;
}
int main(){
    int a[9]={2,1,3,2,1,5,6,6,3};
    cout<<count(9,a);
    return 0;
}