#include<bits/stdc++.h>
using namespace std;
int pr(char c){
    if(c=='+'||c=='-') return 1;
    if(c=='*'||c=='/') return 2;
}
string opr(string v1,string v2,char c){
    return c+v1+v2;
}
int main(){
    string s;
    cin>>s;
    stack<string> v;
    stack<char> o;
    int n=s.length();
    int i;
    for(i=0;i<n;i++){
        if(s[i]>=48&&s[i]<=57){
            string t="1";
            t[0]=s[i];
            v.push(t);
        }
        else{
            if(o.size()==0||pr(o.top())<pr(s[i])) o.push(s[i]);
            else{
                    while(o.size()>0&&pr(o.top())>=pr(s[i])){
                        string vi=v.top();
                        v.pop();
                        string vj=v.top();
                        v.pop();
                        string an=opr(vj,vi,o.top());
                        v.push(an);
                        o.pop();
                    }
                    o.push(s[i]);
                    
                }
        }
    }
    n=v.size();
    while(o.size()>0){
        string vi=v.top();
        v.pop();
        string vj=v.top();
        v.pop();
        string an=opr(vj,vi,o.top());
        v.push(an);
        o.pop();
    }
    cout<<v.top();
    return 0;
}