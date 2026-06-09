#include<iostream>
#include<string>
#include<vector>
using namespace std;
void bs(string s,vector<string> &li,int n){
    if(s.length()==n){
        li.push_back(s);
        return;
    }
    bs(s+"0",li,n);
    bs(s+"1",li,n);
}
int main(){
    int n;
    cin>>n;
    vector<string> li;
    bs("",li,n);
    int i;
    for(i=0;i<li.size();i++) cout<<li[i]<<endl;
}