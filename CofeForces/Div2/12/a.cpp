#include <bits/stdc++.h>
using namespace std;

// Function to find the MAD for subarray [0, i]
int findMAD(const vector<int>& a, int i) {
    unordered_map<int, int> freq;
    int max_duplicate = 0;
    for (int j = 0; j <= i; ++j) {
        freq[a[j]]++;
    }
    for(auto p:freq){
        if(p.second>=2) max_duplicate=max(p.first,max_duplicate);
    }
    return max_duplicate;
}
long long cs(vector<int> a){
    long long current_sum = accumulate(a.begin(), a.end(), 0LL);
}
int main() {
    int t;
    cin>>t;
    while(t--){
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    long long sum = 0;
    while (true) {
        long long c=cs(a);
        sum += c;
        if (c == 0) break;
        vector<int> b(n);
        for (int i = 0; i < n; ++i) {
            b[i] = findMAD(a, i);
        }

        // Update `a` with the new values in `b`
        a = b;
    }
    
    cout << sum << endl;}
    return 0;
}
