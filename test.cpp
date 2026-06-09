#include <bits/stdc++.h>
using namespace std;
long long solve(long long N) {
    static vector<unsigned long long> special;         // pre-computed once
    if (special.empty()) {
        /* -------- generate every multiset of digits -------- */
        set<unsigned long long> pool;                   // keep unique numbers
        for (int mask = 1; mask < (1 << 9); ++mask) {   // digit set {1..9}
            vector<int> digs;
            int len = 0;
            for (int d = 1; d <= 9; ++d)
                if (mask & (1 << (d - 1))) {
                    len += d;                           // digit d appears d times
                    if (len > 13) break;                // 13 digits already > 1e12
                    digs.insert(digs.end(), d, d);
                }
            if (len > 13) continue;

            sort(digs.begin(), digs.end());             // start from lexicographic min
            do {                                        // all distinct permutations
                unsigned long long v = 0;
                for (int x : digs) v = v * 10 + x;
                pool.insert(v);
            } while (next_permutation(digs.begin(), digs.end()));
        }
        special.assign(pool.begin(), pool.end());       // vector for O(log M) search
    }

    /* -------- smallest special number strictly > N -------- */
    auto it = upper_bound(special.begin(), special.end(),
                          static_cast<unsigned long long>(N));
    return static_cast<long long>(*it);                 // always exists
    return -1; // should never happen
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;  cin >> T;
    while (T--) {
        long long N;  cin >> N;
        cout << solve(N) << '\n';
    }
    return 0;
}
