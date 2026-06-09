#include<iostream>
using namespace std;
string ro(int n,int i,string &s){
    string r="";
    if(i<n){
        r=ro(n,i+1,s);
        if(s[i]!='a') r+=s[i];
    }
    return r;
}
int main(){
    string s="abcax";
    int n=5,i=0;
    cout<<ro(n,0,s);
    return 0;
}