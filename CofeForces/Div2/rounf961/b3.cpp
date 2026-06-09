#include <bits/stdc++.h>
using namespace std;

static const int MOD=998244353;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    const int MAXM = 100000;
    static vector<long long> pow1(MAXM+1,0LL);
    pow1[0] = 1;
    for(int i = 1; i <= MAXM; i++) {
        pow1[i] = (pow1[i-1] * 2) % MOD;
    }
    while(t--) {
        int n;
        cin >> n;
        vector<int>  p(n),q(n);
        for(int i=0;i<n;i++)cin>>p[i];
        for(int i=0;i<n;i++)cin>>q[i];
        vector<int> mp(n), mq(n);
        for(int i = 0; i < n; i++) {
            mp[p[i]] = i;
            mq[q[i]] = i;
        }
        vector<int> prefP(n),prefQ(n);
        prefP[0]=p[0];
        prefQ[0]=q[0];
        for(int i = 1; i < n; i++) {
            prefP[i] = max(prefP[i-1], p[i]);
            prefQ[i] = max(prefQ[i-1], q[i]);
        }
        vector<long long> r(n, 0LL);
        for(int i = 0; i < n; i++) {
            int a = prefP[i];
            int b = prefQ[i];
            if(a>b){
                int v=a;
                int j=mp[v];       
                int small=q[i-j];    
                r[i]=(pow1[v]+pow1[small])%MOD;
            }
            else if(b>a) {
                int v=b;
                int k=mq[v];       
                int small=p[i - k];  
                r[i]=(pow1[v]+pow1[small])%MOD;
            }
            else {
                int v=a;
                int j1=mp[v];             
                int small1=q[i-j1];
                int k2=mq[v];            
                int small2=p[i - k2];
                int small=max(small1, small2);
                r[i]=(pow1[v]+pow1[small])%MOD;
            }
        }
        for(int i=0;i<n;i++) {
            cout << r[i] << (i+1 < n ? ' ' : '\n');
        }
    }
    return 0;
}
