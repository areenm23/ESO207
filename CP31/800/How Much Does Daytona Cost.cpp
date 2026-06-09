#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int k;
        cin>>k;
        unordered_set<int> s;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            s.insert(x);
        }
        if(s.find(k)!=s.end()){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}