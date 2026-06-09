#include <bits/stdc++.h>
using namespace std;
int solve(int n,vector<int> &dp,vector<int> &h,int k) {
    if (n == 0) return 0;
    if (n == 1) {
        dp[1] = abs(h[1] - h[0]);
        return dp[1];
    }
    if (dp[n] != -1) return dp[n];
    dp[n] = INT_MAX;
    for(int j=1;j<=k;j++){
        if(n-j>=0){
            dp[n] = min(dp[n], solve(n - j, dp, h, k) + abs(h[n] - h[n - j]));
        }
    }
    return dp[n];
}
int main() {
    int n;
    cin >> n;
    int k;
    cin>>k;
    vector<int> dp(n + 1, 0);
    vector<int> h(n + 1);
    for (int i = 0; i <= n; i++) {
        cin >> h[i];
    }
    dp[0] = 0;
    dp[1] = abs(h[1] - h[0]);
    for (int i = 2; i <= n; i++) {
        for(int j=0;j<k;j++){
            if(i-j-1>=0){
                dp[i]=min(dp[i],dp[i-j-1]+abs(h[i]-h[i-j-1]));
            }
        }
    }
    cout << dp[n] << endl;
    return 0;
}
