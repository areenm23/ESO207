#include <bits/stdc++.h>
using namespace std;
int32_t main() {
    int t; 
    cin>>t;
    for(int i=0;i<t;++i){
        int n,x;
        cin>>n>>x;
        vector<int> a(n);
        for (int i=0;i<n;i++){
            cin>>a[i];
        }
        int l=n,r=-1;
        for (int i=0;i<n;++i){
            if (a[i]==1){
                l=min(l,i);
                r=max(r,i);
            }
        }
        if(r-l+1<=x) cout<<"YES";
        else cout<<"NO";
        cout<<"\n";
    }
}