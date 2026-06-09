#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> d;
        int m=n;
        // int p=10;
        while(m!=0){
            int z=m%10;
            d.push_back(z);
            m=m/10;
        }
        reverse(d.begin(),d.end());
        if(d.size()<=2){
            cout<<"NO"<<endl;
            continue;
        }
        if(d.size()>=3&&d[2]==0){
            cout<<"NO"<<endl;
            continue;
        }
        m=0;
        double p=pow(10,d.size()-3);
        for(int i=2;i<d.size();i++){
            m+=d[i]*p;
            p=p/10;
        }
        // cout<<m<<endl;
        if(d[0]==1&&d[1]==0&&m>=2) cout<<"YES";
        else cout<<"NO";
        cout<<endl;
    }
    return 0;
}