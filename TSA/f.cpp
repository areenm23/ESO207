#include <bits/stdc++.h>
using namespace std;
const long long M = 1'000'000'007LL;

long long power(long long x) {
    long long r = 1, b = 2;
    while (x) {
        if (x & 1) r = r * b % M;
        b = b * b % M;
        x >>= 1;
    }
    return r;
}
int main() {
    int t;
    cin>>t;
    while(t--) {
        int k;
        cin>>k;
        vector<vector<int>> adj(k+1);
        for(int i=0,u,v;i<k-1;++i) {
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> par(k+1,0);
        vector<vector<int>> ch(k+1);
        vector<int> stk{1};
        par[1] = -1;
        while(!stk.empty()) {
            int u=stk.back(); stk.pop_back();
            for(int v:adj[u])
                if(v!=par[u]) {
                    par[v]=u;
                    ch[u].push_back(v);
                    stk.push_back(v);
                }
        }

        vector<int> lvs;
        for(int v=1;v<=k;++v)
            if(ch[v].empty()) lvs.push_back(v);

        if(lvs.size()>2) {
            cout<<0<<'\n';
            continue;
        }
        if(lvs.size()==1) { 
            cout<<power(k)<<'\n';
            continue;
        }

        int center=-1;
        for(int v=1;v<=k;++v)
            if(ch[v].size()==2) { center=v; break; }

        int x=ch[center][0], y=ch[center][1];

        auto get_size=[&](int root) {
            int s=0;
            vector<int> st{root};
            while(!st.empty()) {
                int u=st.back(); st.pop_back();
                ++s;
                for(int v:ch[u]) st.push_back(v);
            }
            return s;
        };
        long long s1=get_size(x);
        long long s2=get_size(y);
        long long diff=llabs(s1-s2);
        long long rem=k-s1-s2;
        long long factor=(diff==0)?2LL:(3LL*power(diff-1))%M;
        long long res=power(rem)*factor%M;
        cout<<res<<'\n';
    }
    return 0;
}