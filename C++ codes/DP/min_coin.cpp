#include <bits/stdc++.h>
using namespace std;
long long times(int t, vector<long long >& dp,vector<int>& v) {
    if (t == 0) return 0;
    if (dp[t] != -1) return dp[t];
    long long minSteps =INT_MAX;
    for (int i=0;i<v.size();i++) {
        if(t-v[i]>=0)minSteps=min(times(t - v[i], dp,v)+1,minSteps);
    }
    dp[t] = minSteps;
    return dp[t];
}

int main() {
    int n;
    cin >> n;
    int t;
    cin>>t;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    vector<long long > dp(1000000+10,-1);
    int z=times(t,dp,v);
    if(z==2147483647){
        cout<<-1;
    }
    else cout<<z;
    return 0;
}
