#include <bits/stdc++.h>
using namespace std;

vector<int> getDigits(int number) {
    vector<int> digits;
    while (number > 0) {
        int digit = number % 10;
        if (digit != 0) {
            digits.push_back(digit);
        }
        number /= 10;
    }
    reverse(digits.begin(), digits.end());
    return digits;
}

int times(int n, vector<int>& dp) {
    if (n == 0) return 0; // Base case: 0 requires 0 steps
    if (dp[n] != -1) return dp[n]; // Return memoized result if available

    vector<int> digits = getDigits(n);
    int minSteps = INT_MAX;

    for (int digit : digits) {
        if (digit != 0) {
            minSteps = min(minSteps, 1 + times(n - digit, dp));
        }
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

    vector<int> dp(n + 1, -1); // Initialize dp vector with size n + 1
    int result = times(n, dp);
    cout << result << endl;

    return 0;
}
