#include<iostream>
using namespace std;
int main(){
    int n=9;
    int k=4;
    int a[n]={7,1,2,5,8,4,9,3,6};
    int i,j;
    int mx=-1;
    int sum=15;
    for(i=1,j=k;j<n;i++,j++){
        sum+=a[j]-a[i-1];
        mx=max(sum,mx);
    }
    cout<<mx;
    return 0;
}
// while(j<n){
            //     int sum=0;
            //     for(j=i,k=1;j<n;j++,k++){
            //     sum+=nums[j]-nums[k-1];
            //     }
            //     mx=max(sum,mx);  
            // j++;
            // }