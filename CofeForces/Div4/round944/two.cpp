#include<iostream>
#include<string>
using namespace std;
int main(){
    int t,z;
    cin>>t;
    for(z=0;z<t;z++){
        string s;
        cin>>s;
        int i,flag=0;
        int n=s.length();
        for(i=0;i<n;i++){
            if(s[i]!=s[0]){
                flag=1;
                break;
            }
        }
        if(n==1) flag=0;
        if(flag==0)cout<<"NO";
        if(flag==1){
            i=1;
            while(i<n){
                if(s[i]!=s[0]) break;
                i++;
            }
            swap(s[i],s[0]);
            cout<<"YES"<<endl;
            cout<<s;
        }
        cout<<endl;
    }
    return 0;
}