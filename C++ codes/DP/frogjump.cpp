#include <bits/stdc++.h>
using namespace std;
int solve(int n,vector<int> &dp,vector<int> &h) {
    if (n == 0) return 0;
    if (n == 1) {
        dp[1] = abs(h[1] - h[0]);
        return dp[1];
    }
    if (dp[n] != -1) return dp[n];
    return dp[n] = min(solve(n - 1, dp, h) + abs(h[n] - h[n - 1]), solve(n - 2, dp, h) + abs(h[n] - h[n - 2]));
}
int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1, 0);
    vector<int> h(n + 1);
    for (int i = 0; i <= n; i++) {
        cin >> h[i];
    }
    dp[0] = 0;
    dp[1] = abs(h[1] - h[0]);
    for (int i = 2; i <= n; i++) {
        dp[i]=min(dp[i - 1] + abs(h[i] - h[i - 1]), dp[i - 2] + abs(h[i] - h[i - 2]));
    }
    cout << dp[n] << endl;
    return 0;
}
