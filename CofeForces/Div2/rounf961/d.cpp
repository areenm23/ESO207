#include <bits/stdc++.h>
using namespace std;
int arrayGCD(const vector<int>& a) {
    int g=a[0];
    for(int i=1;i<a.size();++i) {
        g=__gcd(g,a[i]);
    }
    return g;
}

int solve(vector<int>& a) {
    int n = a.size();
    int g = arrayGCD(a);
    vector<int> b=a;
    int cnt=0;
    for (int i=0;i<n;++i) {
        if(b[i]==g)cnt++;
    }
    int ops = 0;
    while (cnt<n){
        for (int i=0;i<n;++i) {
            if (b[i]!=g) {
                for (int j=0;j<n;++j) {
                    if (i!=j&&b[j]==g) {
                        int old=b[i];
                        b[i]=__gcd(b[i], b[j]);
                        ops++;
                        if (b[i]==g)cnt++;
                        break;
                    }
                }
            }
        }
    }
    return ops;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while (t--) {
        int n;
        cin>>n;
        vector<int> a(n);
        for (int& x:a) cin>>x;
        cout << solve(a)<<"\n";
    }
    return 0;
}
