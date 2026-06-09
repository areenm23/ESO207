#include<iostream>
#include<string>
#include<vector>
using namespace std;
void ps(string s,string r,vector<string> &li,int n,int i){
    if(i==n){
        li.push_back(r);
        return;
    }
    int k;
    for(k=0;k<s.length();k++){
        string p=s;
        p.erase(k,1);
        ps(p,r+s[k],li,n,i+1);
    }
}
int main(){
    string s="abc";
    vector<string> li;
    ps(s,"",li,3,0);
    for(int i=0;i<li.size();i++) cout<<li[i]<<endl;
}