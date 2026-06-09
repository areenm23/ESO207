#include<iostream>
using namespace std;
int main(){
    int n=9;
    int k=3;
    int a[n]={7,1,2,5,8,4,9,3,6};
    int i,j;
    int mx=-1;
    for(i=0;i<n-k;i++){
        int sum=0;
        for(j=i;j<k+i;j++){
            sum+=a[j];
        }
        mx=max(sum,mx);
    }
    cout<<mx;
    return 0;
}