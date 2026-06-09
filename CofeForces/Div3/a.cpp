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
        multiset<int> s={0,1,3,2,2,0,0,5};
        int step=0;
        for (int i = 0; i < n; i++) {
            if (s.find(v[i]) != s.end()) {
                s.erase(s.find(v[i]));
                if(s.size()==0){
                    step=i+1;
                    break;
                }
            }
        }
        if (s.size()==0) cout<<step<<endl;
        else cout<<"0"<<endl;
    }
    return 0;
}


