#include <bits/stdc++.h>
using namespace std;
long long times(int n,vector<vector<int>> &h,int tz, vector<vector<long long>>& dp) {
    if (n == 0) return 0; 
    if(n==1) 
    if (dp[n][tz] != -1) return dp[n][tz];
    long long int mi=-1;
    if(tz%2==0){
        mi=max(mi,max(times(n-1,h,3,dp)+h[n][1],times(n-1,h,5,dp)+h[n][2]));
    }
    if(tz%3==0){
        mi=max(mi,max(times(n-1,h,2,dp)+h[n][0],times(n-1,h,5,dp)+h[n][2]));
    }
    if(tz%5==0){
        mi=max(mi,max(times(n-1,h,2,dp)+h[n][1],times(n-1,h,3,dp)+h[n][0]));
    }
    dp[n][tz] = mi;
    return dp[n][tz];
}

int main() {
    int n;
    cin >> n;
    vector<vector<int>> h(n+1,vector<int> (3));
    for(int i=1;i<=n;i++){
        for(int j=0;j<3;j++){
            cin>>h[i][j];
        }
    }
    vector<vector<long long>> dp(n+1,vector<long long> (6,-1));
    cout<<times(n,h,0,dp);
    return 0;
}
