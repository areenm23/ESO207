#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        // int n=s.size();
        int match=0;
        int c0 = count(s.begin(), s.end(),'0');
        int c1=n-c0;
        int maxp=c0/2+c1/2;
        int z=abs(c0/2-c1/2);
        int flag;
        if(k<z){
            flag=0;
        }
        else {
            if((k-z)%2==0){
                flag=1;
            }
            else {
                flag=0;
            }
        }
        if(flag==0){
            cout<<"NO"<<endl;
        }
        else {
            cout<<"YES"<<endl;
        }
    }
    return 0;
}


