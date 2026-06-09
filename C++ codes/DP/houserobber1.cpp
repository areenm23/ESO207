#include <bits/stdc++.h>
using namespace std;
int solve(int n,vector<int> &dp,vector<int> &h) {
    if(n<0) return 0;
    if (n == 0) return h[0];
    if (n == 1) {
        dp[1] = h[1];
        return dp[1];
    }
    if (dp[n] != -1) return dp[n];
    return dp[n] = max(solve(n - 1, dp, h), solve(n - 2, dp, h) + h[n]);
}
int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1, 0);
    vector<int> h(n + 1);
    for (int i = 0; i <= n; i++) {
        cin >> h[i];
    }
    dp[0] = h[0];
    dp[1] = max(h[1],h[0]);
    for (int i = 2; i <n; i++) {
        dp[i] = max(dp[i - 1], dp[i - 2] + h[i]);
    }
    cout << dp[n-1] << endl;
    return 0;
}
