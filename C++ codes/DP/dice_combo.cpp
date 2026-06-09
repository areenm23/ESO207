#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
long long times(int n, vector<long long>& dp) {
    if (n == 0) return 1;
    if(n<0) return 0;
    if (dp[n] != -1) return dp[n];
    long long minSteps =0;
    for (int digit=1;digit<7;digit++) {
        minSteps=( (times(n - digit, dp)%mod) +minSteps%mod)%mod;
    }
    dp[n] = minSteps;
    return dp[n];
}

int main() {
    int n;
    cin >> n;
    if (n == 0) {
        cout << 0;
        return 0;
    }
    vector<long long> dp(1000000+10, 0);
    dp[0]=1;
    // dp[1]=1;
    // dp[2]=2;
    // dp[3]=4;
    // dp[4]=8;
    // dp[5]=16;
    // dp[6]=32;
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= 6 && i - j >= 0; ++j) {
            dp[i] = (dp[i] + dp[i - j]) % mod;
        }
    }
    // long long result = times(n, dp);
    cout << dp[n] << endl;
    return 0;
}
