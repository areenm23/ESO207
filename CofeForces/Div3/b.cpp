#include<bits/stdc++.h>
using namespace std;
#include <vector>
#include <algorithm>
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int> v(n);
        for(int i=0;i<n;i++) cin>>v[i];
        sort(v.begin(),v.end());
        int ans=0;
        int i=0;
        while(i<n){
            int z=ceil((float)x/v[i]);
                if (n-i+1>=z) {
                    ans++;
                    i+=z;
                }
                else {
                    i++;
                }
        }
        cout<<ans<<endl;
    }
    return 0;
}


