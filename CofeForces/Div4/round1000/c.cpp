#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
        int n,m;
        cin>>n>>m;
        vector<int> v (n);
        for(int i=0;i<n;i++) cin>>v[i];
        vector<int> clone (m);
        for(int i=0;i<m;i++)  cin>>clone[i];
        vector<int> ans (n);
        sort(clone.begin(),clone.end());
        ans[0]=min(v[0],clone[0]-v[0]);
        bool flag=true;


        for(int i=1;i<n;i++){
            auto it = lower_bound(clone.begin(), clone.end(), ans[i-1] + v[i]);
            if (it == clone.end()) {
                flag = false;
                break;
            }
            ans[i] = min(v[i], *it - v[i]);
        }
        if(flag) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}

