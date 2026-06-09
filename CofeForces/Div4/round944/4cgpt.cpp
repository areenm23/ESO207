#include <iostream>
#include <vector>
using namespace std;
 
vector<int> time_to_reach_point(int n, int k, vector<int>& a, vector<int>& b, int q, vector<int>& queries) {
    vector<int> times(n + 1, 0);
    int j = 0;
    for (int i = 1; i <= n; ++i) {
        if (j < k && i == a[j]) {
            ++j;
        }
        times[i] = b[j - 1] + (i - a[j - 1]) * 1.0 / (a[j] - a[j - 1]) * (b[j] - b[j - 1]);
    }
 
    vector<int> result;
    for (int d : queries) {
        result.push_back(times[d]);
    }
 
    return result;
}
 
int main() {
    int t;
    cin>>t;
    while(t--){
    int n, k, q;
    cin >> n >> k;
    vector<int> a(k), b(k);
    for (int i = 0; i < k; ++i) {
        cin >> a[i];
    }
    for (int i = 0; i < k; ++i) {
        cin >> b[i];
    }
    cin >> q;
    vector<int> queries(q);
    for (int i = 0; i < q; ++i) {
        cin >> queries[i];
    }
 
    vector<int> result = time_to_reach_point(n, k, a, b, q, queries);
    for (int time : result) {
        cout << time << " ";
    }
    cout << endl;
    }
    return 0;
}