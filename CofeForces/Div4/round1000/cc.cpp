#include <bits/stdc++.h>
using namespace std;

bool canSort(vector<int>& a, int b1) {
    int n = a.size();
    vector<int> sorted_a(n);
    sorted_a[0] = min(a[0], b1 - a[0]);

    for (int i = 1; i < n; i++) {
        int option1 = a[i];
        int option2 = b1 - a[i];

        if (option1 >= sorted_a[i - 1] && option2 >= sorted_a[i - 1]) {
            sorted_a[i] = min(option1, option2);
        } 
        else if (option1 >= sorted_a[i - 1]) {
            sorted_a[i] = option1;
        } 
        else if (option2 >= sorted_a[i - 1]) {
            sorted_a[i] = option2;
        } 
        else {
        }
    }

    return true;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, b1;
        cin >>n>>b1;
        cout<<b1;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        cin >> b1;
        cout << (canSort(a, b1) ? "YES" : "NO") << endl;
        cout<<b1;
    }

    return 0;
}
