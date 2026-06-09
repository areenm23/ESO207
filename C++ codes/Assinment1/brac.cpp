#include <iostream>
#include <vector>

using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n, f, k;
        cin >> n >> f >> k;
        
        vector<int> a(n);
        vector<int> b(n + 1, 0); // Additional array to count occurrences of each value
        
        // Input and count occurrences
        for (int i = 0; i < n; ++i) {
            int g;
            cin >> g;
            a[i] = g;
            b[g]++;
        }
        
        // Prefix sum of occurrences
        for (int i = 1; i <= n; ++i) {
            b[i] += b[i - 1];
        }
        
        int favValue = a[f - 1]; // Value of Dmitry's favorite cube
        int favIdx = b[favValue] - (a[f - 1] == a[f - 2]); // Adjust index if multiple cubes have the same value as the favorite
        
        // Check if favorite cube is removed
        if (favIdx <= k) {
            if (b[favValue] < k) {
                cout << "MAYBE";
            } else {
                cout << "YES";
            }
        } else {
            cout << "NO";
        }
        
        cout << endl;
    }
    
    return 0;
}
