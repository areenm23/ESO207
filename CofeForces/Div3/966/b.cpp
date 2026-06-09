#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n+1);
        for(int i=0;i<n;i++) cin>>a[i+1];
        vector<int> v(n+2,-1);
        v[a[1]]=1;
        int flag=1;
        int temp=a[1];
        for(int i=2;i<=n;i++){
            if(v[a[i]-1]==-1&&v[a[i]+1]==-1){
                flag=0;
                break;
            }
            else v[a[i]]=1;
        }
        if(flag==0) cout<<"NO";
        else cout<<"YES";
        cout<<endl;
    }
    return 0;
}