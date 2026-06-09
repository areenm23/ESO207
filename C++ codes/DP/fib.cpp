#include <bits/stdc++.h>
using namespace std;
void solve(int n,vector<int> &dp) {
    if (n == 0) return;
    if (n == 1) {
        dp[1] = 1;
        return;
    }
    if (dp[n] != -1) return;
    solve(n - 1, dp);
    solve(n - 2, dp);
    dp[n] = dp[n - 1] + dp[n - 2];
}
int main() {
    int n;
    cin >> n;
    vector<int> dp(n + 1, 0);
    dp[0] = 0;
    dp[1] = 1;
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    cout << dp[n] << endl;
    return 0;
}
