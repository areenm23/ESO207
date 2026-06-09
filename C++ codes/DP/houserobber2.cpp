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
    vector<int> dp1(n + 1, 0);
    vector<int> dp2(n + 1, 0);
    vector<int> h(n + 1);
    for (int i = 0; i <= n; i++) {
        cin >> h[i];
    }
    dp1[0] = h[0];
    dp1[1] = max(h[1],h[0]);
    for (int i = 2; i <n-1; i++) {
        dp1[i] = max(dp1[i - 1], dp1[i - 2] + h[i]);
    }
    dp2[1] = h[1];
    dp2[2] = max(h[1],h[2]);
    for (int i = 3; i <n; i++) {
        dp1[i] = max(dp1[i - 1], dp1[i - 2] + h[i]);
    }
    cout << max(dp1[n-2],dp2[n-1]) << endl;
    return 0;
}
