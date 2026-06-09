#include<iostream>
#include<string>
#include<vector>
using namespace std;
void gp(string s,vector<string> &li,int n,int open,int close){
    if(close>open) return;
    if(open>n) return;
    if(s.length()==2*n){
        li.push_back(s);
        return;
    }
    gp(s+"(",li,n,open+1,close);
    gp(s+")",li,n,open,close+1);
}
int main(){
    int n;
    cin>>n;
    vector<string> li;
    gp("",li,n,0,0);
    int i;
    for(i=0;i<li.size();i++) cout<<li[i]<<endl;
}