#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if(min(a,c)<min(b,d)){
            cout<<"Folower"<<endl;
        }
        else cout<<"Gellyfish"<<endl;
    }
    return 0;
}