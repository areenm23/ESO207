#include <bits/stdc++.h>
using namespace std;

void solve_test_case() {
    int n;
    cin>>n;
    vector<int> d(n);
    for (int i=0;i<n;++i) cin>>d[i];
    vector<int> l(n),r(n);
    for (int i=0;i<n;++i) cin>>l[i]>>r[i];
    vector<pair<int, int>> possible(n+1);
    possible[0]={0,0};
    int low=0,high=0;
    bool valid=true;
    for (int i=0;i<n;++i) {
        int new_low,new_high;
        if(d[i]==0) {
            new_low=low;
            new_high=high;
        }
        else if(d[i]==1) {
            new_low=low+1;
            new_high=high+1;
        }
        else{ // d[i] == -1
            new_low=low;
            new_high=high+1;
        }
        new_low=max(new_low,l[i]);
        new_high=min(new_high,r[i]);
        if(new_low>new_high) {
            valid=false;
            break;
        }
        low=new_low;
        high=new_high;
        possible[i+1]={low,high};
    }

    if (!valid) {
        cout << -1 << '\n';
        return;
    }
    vector<int> result(n);
    int h=possible[n].first;

    for (int i=n-1;i>=0;--i) {
        int prev_low=possible[i].first;
        int prev_high=possible[i].second;
        if(d[i]==0) {
            result[i]=0;
            // h = h;
        }
        else if (d[i]==1) {
            result[i]=1;
            h -= 1;
        }
        else{ // d[i] == -1
            if(prev_low<=h&&h<=prev_high) {
                result[i]=0;
                // h = h;
            }
            else if(prev_low<=h-1&&h-1<=prev_high) {
                result[i]=1;
                h-=1;
            }
        }
    }

    for(int x:result)cout<<x<<' ';
    cout<<'\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve_test_case();
    }
    return 0;
}
