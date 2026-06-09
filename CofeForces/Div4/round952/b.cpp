#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int max_sum = 0;
        int max_x = 0;

        for (int x = 2; x <= n; ++x) {
            int k = n / x;
            int sum = ((k*(k+1))/2) * x;
            if (sum > max_sum) {
                max_sum = sum;
                max_x = x;
            }
        }

        cout << max_x << endl;
    }

    return 0;
}
