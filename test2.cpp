#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MOD = 1e9 + 7;

// Function to compute P^A % MOD using modular exponentiation
long long modPow(long long base, long long exp, long long mod) {
    long long result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}

void crisscross(int N, vector<int>& arr, int P, int Q, vector<pair<int, int>>& queries) {
    // Sort the array in descending order to easily access the Kth largest element
    sort(arr.begin(), arr.end(), greater<int>());

    // Process each query
    for (int i = 0; i < Q; ++i) {
        int A = queries[i].first;
        int K = queries[i].second;

        // The Kth largest element is at index K-1 (1-based index)
        int kthLargest = arr[K - 1];

        // Update P
        P = modPow(P, A, MOD);

        // Output the updated P
        cout << P << " ";
    }
    cout << endl;
}

int main() {
    int N, P, Q;
    cin >> N;
    vector<int> arr(N);
    for (int i = 0; i < N; ++i) {
        cin >> arr[i];
    }
    cin >> P >> Q;
    vector<pair<int, int>> queries(Q);
    for (int i = 0; i < Q; ++i) {
        cin >> queries[i].first >> queries[i].second;
    }

    crisscross(N, arr, P, Q, queries);
    return 0;
}
