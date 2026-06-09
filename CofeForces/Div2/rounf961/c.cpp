#include <iostream>
#include <vector>
using namespace std;

const int MAX_A = 5001;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        vector<int> freq(MAX_A, 0);

        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            freq[a[i]]++;
        }

        vector<int> divisors(MAX_A, 0);
        // Count how many elements are divisible by each x
        for (int x = 1; x < MAX_A; ++x) {
            for (int multiple = x; multiple < MAX_A; multiple += x) {
                divisors[x] += freq[multiple];
            }
        }

        int ans = n;
        for (int x = 1; x < MAX_A; ++x) {
            if (divisors[x] > 0) {
                ans = min(ans, n - divisors[x]);
            }
        }

        cout << ans << '\n';
    }
    return 0;
}
