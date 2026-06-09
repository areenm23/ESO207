#include<bits/stdc++.h>
using namespace std;
int main(){
        int t;
        cin>>t;
        while(t--){
        // cin>>t;
        string s;
        cin>>s;
        int n=s.length();
        int ans=n;
        for(int i=0;i<n;i++){
            if(s[i]==s[i+1]){
                ans=1;
            }
        }
        cout<<ans<<endl;
    }
}

