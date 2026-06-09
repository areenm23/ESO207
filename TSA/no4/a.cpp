// #include<bits/stdc++.h>
// #include<iostream>
// using namespace std;
// int main(){
//     long long n;
//     cin>>n;
//     vector<long long> v(n);
//     for(int i=0;i<n;i++) cin>>v[i];
//     long long  k;
//     cin>>k;
//     long long ans=LLONG_MAX;
//     sort(v.begin(),v.end());
//     for(long long i=0;i<n-k+1;i++){
//         long long sz=v[i+k-1]-v[i]+1;
//         ans=min(sz,ans);
//     }
//     cout<<ans;
//     return 0;
// }

