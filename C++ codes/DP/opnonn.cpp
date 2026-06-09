#include<bits/stdc++.h>
using namespace std;
int mz=INT_MAX;
void times(int n,vector<int> &dp,int m){
    if(n==1){
        if(mz>m) mz=m;
        return;
    }
    if(dp[n]!=-1){
        times(1,dp,m+dp[n]);
        dp[n]=mz;
        return;
    }
    if(n%3==0){
        times(n/3,dp,m+1);
    }
    if(n%2==0){
        times(n/2,dp,m+1);
    }
    times(n-1,dp,m+1);
    dp[n]=mz;
}
int main(){
    int n;//n>3
    cin>>n;
    vector<int> dp(n+1,-1);
    dp[1]=0;
    dp[2]=1;
    dp[3]=1;
    times(n,dp,0);
    cout<<dp[n];
    return 0;
}