#include<iostream>
#include<string>
#include<vector>
using namespace std;
void ss2(string i,string o,int j,int n,vector<string> &v){
    if(j==n){
        //cout<<o;
        //cout<<endl;
        v.push_back(o);
        return;
    }
    ss2(i,o,j+1,n,v);
    ss2(i,o+i[j],j+1,n,v);
}
int main(){
    string s="aba";
    vector<string> v;
    ss2(s,"",0,3,v);
    //vector<string> v;
    for(int i=0;i<v.size();i++) cout<<v[i]<<endl;
}