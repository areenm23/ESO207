#include<iostream>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    int i;
    for(i=1;i<=t;i++){
        string s;
        int flag=0;
        cin>>s;
        int t0=stoi(s.substr(0, 2));
        int t1=stoi(s.substr(3, 5));
        int t01;
        if(t0>12){
            t01=t0-12;
            flag=1;
        }
        else if(t0==12){
            flag=1;
            t01=t0;
        }
        else if(t0==0){
            t01=0;
            t01=12;
            flag=0;
        }
        else t01=t0;
        // r[3]=s[3];
        // r[4]=s[4];
        // r[2]=s[2];
        if(t01>=10){
            s[0]='1';
            s[1]='0'+t01%10;
        }
        //else if(t01)
        else{//1 to9
            s[0]='0';
            s[1]='0'+t01;
        }
        cout<<s<<" ";
        if(flag==1)cout<<"PM";
        else cout<<"AM";
        cout<<endl;
    }
    return 0;
}