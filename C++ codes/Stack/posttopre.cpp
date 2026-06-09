#include<bits/stdc++.h>
using namespace std;
string opr(string v1,string v2,char c){
    return c+v1+v2;
}
int main(){
    string s;
    cin>>s;
    stack<string> v;
    int n=s.length();
    int i;
    for(i=0;i<n;i++){
        if(s[i]>=48&&s[i]<=57){
            string t="1";
            t[0]=s[i];
            v.push(t);
        }
        else{
            string vi=v.top();
            v.pop();
            string vj=v.top();
            v.pop();
            string an=opr(vj,vi,s[i]);
            v.push(an);
        }
    }
    n=v.size();
    cout<<v.top();
    return 0;
}