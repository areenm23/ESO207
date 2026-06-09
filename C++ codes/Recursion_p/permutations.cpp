#include<iostream>
#include<string>
#include<vector>
using namespace std;
void ptm(string s,vector<string> &li,int n){
    if(s.length()==n){
        li.push_back(s);
        return;
    }
    int i;
    for(i=0;i<n;i++){
        string temp=s;
        
        ptm(temp+"s[i]",li,n);
    }
}
int main(){
    int n;
    cin>>n;
    vector<string> li;

    int i;
    for(i=0;i<li.size();i++) cout<<li[i]<<endl;
}