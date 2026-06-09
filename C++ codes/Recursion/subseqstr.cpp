#include<iostream>
#include<vector>
using namespace std;
void f(string s,int i,int n,string v,vector<string> &li){
    if(i==n){
        li.push_back(v);
        return;
    }
    else{
        f(s,i+1,n,v,li);
        f(s,i+1,n,v+s[i],li);
    }
}
int main(){
    string s="abc";
    vector<string> li;
    f(s,0,3,"",li);
    for(int i=0;i<li.size();i++){
        cout<<li[i]<<"  ";
    }
    return 0;
}