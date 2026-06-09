#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, s, m;
        cin >> n >> s >> m;

        int flag = 0;
        int last = 0;
        int first_start = -1;
        int last_end = -1;

        for (int i = 0; i < n; i++) {
            int h, k;
            cin >> h >> k;

            if (i == 0) {
                first_start = h;
            }
            if (i == n - 1) {
                last_end = k;
            }

            // Check for the segment between consecutive intervals
            if (i > 0) {
                int z = h - last;
                if (z >= s) {
                    flag = 1;
                }
            }
            last = k;
        }

        // Check for the segment before the first interval
        if (first_start >= s) {
            flag = 1;
        }

        // Check for the segment after the last interval
        if (last_end <= m - s) {
            flag = 1;
        }

        if (flag == 1) {
            cout << "YES";
        } else {
            cout << "NO";
        }
        cout << endl;
    }
    return 0;
}
