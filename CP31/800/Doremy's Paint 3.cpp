#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        unordered_map<int,int> m;
        for(int i=0;i<n;i++){
            m[a[i]]++;
        }
        int flag=1;
        if(m.size()>2) flag=0;
        if(m.size()==2){
            auto it=m.begin();
            int x=it->second;
            it++;
            int y=it->second;
            if(x!=y && abs(x-y)>1) flag=0;
        }
        if(flag==1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}