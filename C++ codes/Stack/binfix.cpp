#include<bits/stdc++.h>
using namespace std;
int pr(char c){
    if(c=='+'||c=='-') return 1;
    if(c=='*'||c=='/') return 2;
}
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
    stack<char> o;
    int n=s.length();
    int i;
    for(i=0;i<n;i++){
        if(s[i]>=48&&s[i]<=57){
            int t=(int)s[i]-48;
            v.push(t);
        }
        else{
            if(o.size()==0||s[i]=='(') o.push(s[i]);//a b
            else if(o.top()=='(') o.push(s[i]);//c
            //else if(pr(o.top())<pr(s[i]))o.push(s[i]);//e
            else if(s[i]==')'){
                while(o.top()!='('){
                    int vi=v.top();
                    v.pop();
                    int vj=v.top();
                    v.pop();
                    int an=opr(vj,vi,o.top());
                    v.push(an);
                    o.pop();
                }
                o.pop();
            }
            else if(pr(o.top())<pr(s[i]))o.push(s[i]);//e
            else{//f
                    while(o.size()>0&&pr(o.top())>=pr(s[i])){
                        int vi=v.top();
                        v.pop();
                        int vj=v.top();
                        v.pop();
                        int an=opr(vj,vi,o.top());
                        v.push(an);
                        o.pop();
                    }
                    o.push(s[i]);
                }
        }
    }
    n=v.size();
    while(o.size()>0){
        int vi=v.top();
        v.pop();
        int vj=v.top();
        v.pop();
        int an=opr(vj,vi,o.top());
        v.push(an);
        o.pop();
    }
    cout<<v.top();
    return 0;
}