#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n;
        cin>>k;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int mx=max(a[0],(k-a[n-1])*2);
        for(int i=1;i<n;i++){
            mx=max(mx,a[i]-a[i-1]);
        }
        cout<<mx<<endl;
    }
}