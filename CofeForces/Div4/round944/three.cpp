#include<iostream>
#include<string>
using namespace std;
int main(){
    int t,z;
    cin>>t;
    for(z=0;z<t;z++){
        int x,y;
        cin>>x>>y;
        int a,b;
        cin>>a>>b;
        int temp=max(a,b);
        int sw=min(a,b);
        a=temp;
        b=sw;
        int flag1,flag2;
        if(x<a&&x>b)flag1=1;
        else flag1=0;
        if(y<a&&y>b)flag2=1;
        else flag2=0;
        if(flag1==flag2) cout<<"NO";
        else cout<<"YES";
        cout<<endl;
    }
    return 0;
}