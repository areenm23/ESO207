// #include<bits/stdc++.h>
// using namespace std;

// int main() {
//     int t;
//     cin >> t;
//     while (t--) {
//         int n, m;
//         cin >> n >> m;
//         vector<int> a(n);
//         for (int i = 0; i < n; i++) cin >> a[i];
//         vector<int> b(m);
//         for (int i = 0; i < m; i++) cin >> b[i];
//         sort(b.begin(), b.end());
//         int prev = INT_MIN;
//         bool possible = true;
//         for (int i = 0; i < n; i++) {
//             auto it = lower_bound(b.begin(), b.end(), prev + a[i]);
//             if (it == b.end()) {
//                 if (a[i] < prev) {
//                     possible = false;
//                     break;
//                 }
//                 prev = a[i];
//             } else {
//                 int new_a = min(a[i], *(it+1) - a[i]);
//                 if (new_a < prev) {
//                     possible = false;
//                     break;
//                 }
//                 prev = new_a;
//             }
//         }
        
//         if (possible) cout << "YES" << endl;
//         else cout << "NO" << endl;
//     }
// }

#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        vector<int> b(m);
        for (int i = 0; i < m; i++) cin >> b[i];
        sort(b.begin(), b.end());
        int prev = INT_MIN;
        bool possible = true;
        
        for (int i = 0; i < n; i++) {
            auto it = lower_bound(b.begin(), b.end(), prev + a[i]);
            if (it == b.end()) {
                if (a[i] < prev) {
                    possible = false;
                    break;
                }
                prev = a[i];
            } else {
                int new_a = min(a[i], *it - a[i]);
                if (new_a < prev) {
                    possible = false;
                    break;
                }
                prev = new_a;
            }
        }
        
        if (possible) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}