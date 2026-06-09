#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        int m;
        cin>>m;
        vector<string> v(m);
        for(int i=0;i<m;i++) cin>>v[i];
        for(int i=0;i<m;i++){
            string s=v[i];
            int flag=1;
            if(s.length()!=n){
                flag=0;
                cout<<"NO"<<endl;
                continue;
            }
            unordered_map<char,pair<int,int>> b;
            for(int j=0;j<n;j++){
                if(b.find(s[j])!=b.end()){
                    int idx=b[s[j]].second;
                    if(a[idx]!=a[j]){
                        flag=0;
                        break;
                    }
                    else continue;
                }
                else{
                    pair<int,int> p;
                    p.first=a[j];
                    p.second=j;
                    b[s[j]]=p;
                }
            }
            if(flag==0){
                cout<<"NO"<<endl;
                continue;
            }
            // for(auto p:b){
            //     cout<<p.first<<endl;
            //     cout<<p.second.first<<endl;
            //     cout<<p.second.second;
            // }
            for(int j=0;j<n;j++){
                auto q=b[s[j]];
                if(a[q.second]!=a[j]){
                    flag=0;
                    break;
                }
            }
            if(flag==1)cout<<"YES";
            else cout<<"NO";
            cout<<endl;
        }
    }
    return 0;
}