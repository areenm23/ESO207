#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v(n);
        for(int i=0;i<n;i++) cin>>v[i];
        int p=1;
        int sum=0;
        int negcount=0;
        for(int i=0;i<n;i++){
            sum+=v[i];
            p*=v[i];
            if(v[i]<0) negcount++;
        }
        int ans=0;
        if(p==-1){
            ans++;
            negcount--;
            p=1;
            sum+=2;
        }
        while(true){
            if(sum>=0) break;
            if(negcount<1) break;
            ans+=2;
            negcount-=2;
            p=1;
            sum+=4;
        }
        cout<<ans<<endl;
    }
}