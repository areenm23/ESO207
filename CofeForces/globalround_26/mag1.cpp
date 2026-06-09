#include <iostream>
#include <vector>
#include <algorithm> // For abs
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        vector<long long> dp(n); // Dynamic programming array

        // Base case: dp[0] is initialized with the first element of a
        dp[0] = a[0];

        // Initialize max_c with the absolute value of the first element
        long long max_c = abs(a[0]);

        // Update dp[i] for each index i from 1 to n-1
        for (int i = 1; i < n; ++i) {
            // Compute dp[i] based on the recurrence relation
            dp[i] = max(dp[i - 1] + a[i], abs(dp[i - 1] + a[i]));
            
            // Update max_c with the maximum value of dp[i]
            max_c = max(max_c, dp[i]);
        }

        cout << max_c << endl;
    }
    return 0;
}
