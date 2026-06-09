#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    int i;
    for(i=1;i<=t;i++){
        int a,b,c;
        cin>>a>>b>>c;
        if(a<b && b<c){
            cout<<"STAIR";
        }
        else if(a<b &&b>c) cout<<"PEAK";
        else cout<<"NONE";
        cout<<endl;
    }
    return 0;
}