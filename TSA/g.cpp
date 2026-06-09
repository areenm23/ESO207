#include <bits/stdc++.h>
using namespace std;
const long long amx = (long long)4e18;
struct DSU {
    vector<int> p, sz;
    vector<long long> best;
    DSU(int n) : p(n+1),sz(n+1,1),best(n+1,amx) {
        iota(p.begin(),p.end(),0);
    }
    int find(int v) { 
        return p[v]==v ? v : p[v]=find(p[v]);
    }
    void tog(int a,int b,long long w) {
        a=find(a);
        b=find(b);
        if(a==b) {
            best[a]=min(best[a],w);
            return;
        }
        if(sz[a]<sz[b]) swap(a,b);
        p[b]=a;
        sz[a]+=sz[b];
        best[a]=min({best[a],best[b],w});
    }
};

int main() {
    int t;
    cin>>t;
    while(t--) {
        int n,m;
        cin>>n>>m;
        struct Edge { 
            int u,v;
            long long w;
        };
        vector<Edge> e(m);
        for(auto& ed:e) cin>>ed.u>>ed.v>>ed.w;
        sort(e.begin(),e.end(),[](auto& a,auto& b){return a.w<b.w;});
        DSU dsu(n);
        long long ans=amx;
        for(auto& ed:e) {
            dsu.tog(ed.u,ed.v,ed.w);
            int r=dsu.find(1);
            if(dsu.find(n)==r) {
                long long cand=ed.w+dsu.best[r];
                ans=min(ans,cand);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}