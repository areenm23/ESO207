#include<iostream>
#include<string>
#include<stack>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t>0){
        int n,m;
        string s;
        cin>>n>>m;
        cin>>s;
        int i;
        int a[7]={0,0,0,0,0,0,0};
        for(i=0;i<n;i++){
            if(a[(int)s[i]-65]<=m) a[(int)s[i]-65]++;
        }
        int pr=7*m;
        for(i=0;i<7;i++) pr-=a[i];
        cout<<pr;
        t--;
    }
    return 0;
}