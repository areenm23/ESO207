#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

const int MAXN = 200005;
vector<int> tree[MAXN];
long long a[MAXN], even[MAXN], odd[MAXN];

void dfs(int u, int parent) {
    long long maxOdd = 0, maxEven = 0;

    for (int v : tree[u]) {
        if (v == parent) continue;
        dfs(v, u);
        maxOdd = max(maxOdd, odd[v]);
        maxEven = max(maxEven, even[v]);
    }

    even[u] = a[u] + maxOdd;
    odd[u] = -a[u] + maxEven;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        // Clear tree and arrays for new test case
        for (int i = 0; i <= n; ++i) {
            tree[i].clear();
            even[i] = 0;
            odd[i] = 0;
        }

        for (int i = 1; i <= n; ++i)
            cin >> a[i];

        for (int i = 0; i < n - 1; ++i) {
            int u, v;
            cin >> u >> v;
            tree[u].push_back(v);
            tree[v].push_back(u);
        }

        dfs(1, 0); // root is vertex 1

        for (int i = 1; i <= n; ++i)
            cout << even[i] << " ";
        cout << '\n';
    }

    return 0;
}
