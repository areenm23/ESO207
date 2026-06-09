#include <bits/stdc++.h>
#define all(a) (a).begin(), (a).end()
#define endl "\n"
#define vec vector
//#define int long long
#define pii pair<int, int>
#define se second
#define fi first
#define pb push_back
#define maxel(v) *max_element(v.begin(), v.end())
#define minel(v) *min_element(v.begin(), v.end())
#define yes cout << "YES\n";
//#define m1 cout << "-1\n";
#define no cout << "NO\n";
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const ll mod = 1e9 + 7;
const ll mod2 = 1e9 + 9;
const ll mod3 = 998244353;
const double pi = 3.141592653589793238;
const long double EPS = 1e-9;
const int MAXN = 1e5 * 5;
const int LOGN = __lg(MAXN) + 1;
const int INF = 1000000007;
const int MAX_N = 10;
const int MAX_DIM = 150;
static vector<vector<vector<vector<int>>>> bottom_lists_table;
static int fib_arr[MAX_N];


static bool can_pack(const vector<int>& b, int bW, int bH) {
    int used = 0, rW = 0, rH = 0;
    for (int s : b) {
        if (s>bW||s>bH) return false;
        if (rW+s<=bW){
            rW += s;
            if (s > rH) rH = s;
        } else {
            used += rH;
            if (used + s > bH) return false;
            rW = s;
            rH = s;
        }
    }
    used += rH;
    return used <= bH;
}

static void precompute_bottom_lists() {
    bottom_lists_table.assign(MAX_N+1, vector<vector<vector<int>>>(MAX_DIM+1));
    for (int n = 2; n <= MAX_N; ++n) {
        fib_arr[0] = 1;
        fib_arr[1] = 2;
        for (int i = 2; i < n; i++) {
            fib_arr[i] = fib_arr[i-1] + fib_arr[i-2];
        }
        int full_mask = (1<<n) - 1;
        int fmax = fib_arr[n-1];
        vector<int> sum_mask(1<<n, 0);
        for (int mask = 1; mask <= full_mask; ++mask) {
            int lsb = mask & -mask;
            int idx = __builtin_ctz(lsb);
            sum_mask[mask] = sum_mask[mask ^ lsb] + fib_arr[idx];
        }

        vector<int> dp(1<<n);
        for (int H = 1; H <= MAX_DIM; ++H) {
            if (H < fmax) continue;
            dp[0] = 0;
            for (int mask = 1; mask <= full_mask; ++mask) {
                if (sum_mask[mask] <= H) {
                    dp[mask] = 1;
                } else {
                    int best = n+1;
                    int s = (mask - 1) & mask;
                    while (s) {
                        if (sum_mask[s] <= H) {
                            int other = mask ^ s;
                            best = min(best, dp[other] + 1);
                        }
                        s = (s - 1) & mask;
                    }
                    dp[mask] = best;
                }
            }
            int S = dp[full_mask];
            if (S > n) continue;
            vector<vector<int>> valid_subsets(1<<n);
            for (int mask = 1; mask <= full_mask; ++mask) {
                int lsb = mask & -mask;
                int i = __builtin_ctz(lsb);
                int rem = mask ^ (1<<i);
                int s = rem;
                while (true) {
                    int s_full = s | (1<<i);
                    if (sum_mask[s_full] <= H) {
                        valid_subsets[mask].push_back(s_full);
                    }
                    if (!s) break;
                    s = (s - 1) & rem;
                }
            }
            set<vector<int>> bottom_sets;
            vector<int> bottoms;
            function<void(int,int)> dfs = [&](int rem_mask, int bins_left) {
                if (bins_left == 1) {
                    if (sum_mask[rem_mask] <= H) {
                        int idx = 31 - __builtin_clz(rem_mask);
                        bottoms.push_back(fib_arr[idx]);
                        vector<int> bl = bottoms;
                        sort(bl.begin(), bl.end(), greater<int>());
                        bottom_sets.insert(bl);
                        bottoms.pop_back();
                    }
                    return;
                }
                for (int s : valid_subsets[rem_mask]) {
                    int idx = 31 - __builtin_clz(s);

bottoms.push_back(fib_arr[idx]);
                    dfs(rem_mask ^ s, bins_left - 1);
                    bottoms.pop_back();
                }
            };
            dfs(full_mask, S);
            auto &out_list = bottom_lists_table[n][H];
            out_list.reserve(bottom_sets.size());
            for (auto &bl : bottom_sets) {
                out_list.push_back(bl);
            }
        }
    }
}

void solve() {
    int n,m;
    cin>>n>>m;
    vector<array<int,3>> boxes(m);
    for (int i=0;i<m;i++) {
        cin>>boxes[i][0]>>boxes[i][1]>>boxes[i][2];
    }
    vector<int> fib_n(n);
    fib_n[0]=1;
    if (n >= 2) fib_n[1]=2;
    for (int i=2;i<n;i++){
        fib_n[i]=fib_n[i-1]+fib_n[i-2];
    }
    int fmax = fib_n[n-1];
    string ans;
    ans.reserve(m);
    for (int i = 0; i < m; i++) {
        int dims[3] = { boxes[i][0], boxes[i][1], boxes[i][2] };
        bool ok = false;
        for (int hidx = 0; hidx < 3 && !ok; hidx++) {
            int H = dims[hidx];
            if (H < fmax) continue;
            int b1 = dims[(hidx + 1) % 3], b2 = dims[(hidx + 2) % 3];
            auto &bottom_lists=bottom_lists_table[n][H];
            if(bottom_lists.empty()) continue;
            for(auto &bl:bottom_lists){
                if(can_pack(bl,b1,b2)||can_pack(bl,b2,b1)) {
                    ok = true;
                    break;
                }
            }
        }
        ans.push_back(ok ? '1' : '0');
    }
    cout << ans << "\n";
}

signed main() {
    precompute_bottom_lists();
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int tests; cin >> tests;
    for (int i = 0; i < tests; ++i)
    solve();
}