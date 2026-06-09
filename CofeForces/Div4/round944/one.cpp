#include<iostream>
using namespace std;
int main(){
    int t,z;
    cin>>t;
    for(z=0;z<t;z++){
        int x,y;
        cin>>x>>y;
        cout<<min(x,y);
        cout<<" ";
        cout<<max(x,y);
        cout<<endl;
    }
    return 0;
}