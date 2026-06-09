#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,k;
    cin>>n>>k;
    vector<long long> v(k,0);
    long long low=0,high=2e9,mx=0;
    while(low<=high){
        long long mid=(low+high)/2;
        long long total=mid*(mid+1)/2;
        if(total<=n){
            mx=mid;
            low=mid+1;
        }
        else {
            high=mid-1;
        }
    }
    long long f=mx;
    long long r=n-(f*(f+1)/2);
    for (long long i=0;i<f;i++){
        v[i%k]+=i+1;
    }
    if(r>0){
        v[f%k]+=r;
    }
    for(long long i=0;i<k;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    return 0;
}

