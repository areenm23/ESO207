#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

vector<int> calculateB(const vector<int>& a) {
    vector<int> b(a.size() - 1);
    for (size_t i = 0; i < a.size() - 1; ++i) {
        b[i] = gcd(a[i], a[i + 1]);
    }
    return b;
}

bool canMakeNonDecreasing(vector<int>& a) {
    vector<int> b = calculateB(a);
    if (is_sorted(b.begin(), b.end())) return true;

    for (size_t i = 0; i < b.size(); ++i) {
        if (i > 0 && b[i - 1] > b[i]) {
            vector<int> tempA = a;
            tempA.erase(tempA.begin() + i - 1);
            vector<int> tempB = calculateB(tempA);
            if (is_sorted(tempB.begin(), tempB.end())) return true;
            tempA = a;
            tempA.erase(tempA.begin() + i+1);
            tempB = calculateB(tempA);
            if (is_sorted(tempB.begin(), tempB.end())) return true;
        }
        if (i < b.size() - 1 && b[i] > b[i + 1]) {
            vector<int> tempA = a;
            tempA.erase(tempA.begin() + i);
            vector<int> tempB = calculateB(tempA);
            if (is_sorted(tempB.begin(), tempB.end())) return true;

            tempA = a;
            tempA.erase(tempA.begin() + i + 1);
            tempB = calculateB(tempA);
            if (is_sorted(tempB.begin(), tempB.end())) return true;
        }
    }

    return false;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        bool result = canMakeNonDecreasing(a);
        if (result) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
