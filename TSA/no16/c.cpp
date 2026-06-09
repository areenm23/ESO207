#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
vector<vector<vector<int>>> dp;
int solve(int d,int t,int i,int n,int con,int f){
    if(f==1 && con>=t) return 0;
    if(f==0 && con>=d) return 0;
    if(i==n) return 1;
    if(dp[i][con][f]!=-1) return dp[i][con][f];
    int ans=0;
    ans+=solve(d,t,i+1,n,con+1,f)%mod;
    ans+=solve(d,t,i+1,n,1,1-f)%mod;
    return dp[i][con][f]=ans;
}
int main(){
    int d,t;
    cin>>d>>t;
    int q;
    cin>>q;
    int tt=max(d,t);
    int MAX_N = 100010;
    vector<int> result(MAX_N,0);
    dp.assign(MAX_N, vector<vector<int>>(max(d, t) + 5, vector<int>(2, -1)));
    while (q--) {
        int n;
        cin >> n;
        result[n] = (solve(d, t, 1, n, 1, 0)%mod + solve(d, t, 1, n, 1, 1)%mod )%mod;
        cout << result[n] << '\n';
    }
    return 0;
}

