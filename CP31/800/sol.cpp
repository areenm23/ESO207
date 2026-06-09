#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--){
        int n,m,k;
        cin>>n>>m>>k;
        int ans1=ceil(k/m);
        int ans2=ceil(k/n);
        cout<<ans2<<ans1;
        cout<<max(m*n-n*ans1,m*n-m*ans2)<<endl;
    }
}