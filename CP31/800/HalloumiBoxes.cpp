#include<bits/stdc++.h>
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int k;
        cin>>k;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(k>1) cout<<"YES"<<endl;
        else{
            int flag=1;
            for(int i=1;i<n;i++){
                if(a[i]<a[i-1]){
                    flag=0;
                }
            }
            if(flag==1) cout<<"YES";
            else cout<<"NO";
            cout<<endl;
        }
    }
}