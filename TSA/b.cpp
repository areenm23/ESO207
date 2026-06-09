#include <bits/stdc++.h>
using namespace std;

int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> v;
        if(n==3){
            v.push_back(2);
            v.push_back(3);
            v.push_back(1);
        }
        else{
            v.push_back(2);
            v.push_back(3);
            v.push_back(n);
            for(int i=4;i<n;i++){
                v.push_back(i);
            }
            v.push_back(1);
        }
        for(int xxx:v){
            cout<<xxx<<" ";
        }
        cout<<endl;
    }
}
