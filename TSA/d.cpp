#include <bits/stdc++.h>
using namespace std;
int32_t main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long diff=a[1]-a[0];
        int ragner=diff+1;
        bool flag=true;
        for(int i=2;i<n;i++){
            if(a[i]-a[i-1]!=diff){
                flag=false;
                break;
                ragner--;
            }
        }
        if(!flag){
            cout<<"NO";
            cout<<endl;
            continue;
        }
        long long ct=a[0]-diff;
        if(ct%(n+1)||ct<0){
            cout<<"NO";
            cout<<endl;
            continue;
        }
        long long p=ct/(n+1);
        long long q=diff+p;
        if(q<0||p<0){
            cout<<"NO";
            cout<<endl;
            continue;
        }
        cout<<"YES";
        cout<<endl;
    }
    return 0;
}