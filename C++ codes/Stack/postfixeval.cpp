#include<bits/stdc++.h>
using namespace std;
int opr(int v1,int v2,char c){
    if(c=='+') return v1+v2;
    else if(c=='-') return v1-v2;
    else if(c=='*') return v1*v2;
    else if(c=='/') return v1/v2;
}
int main(){
    string s;
    cin>>s;
    stack<int> v;
    for(int i=0;i<s.length();i++){
        if(s[i]>=48&&s[i]<=57){
            int t=(int)s[i]-48;
            v.push(t);
        }
        else{
            int vi=v.top();
            v.pop();
            int vj=v.top();
            v.pop();
            int an=opr(vj,vi,s[i]);
            v.push(an);
        }
    }
    cout<<v.top();
    return 0;
}