#include<iostream>
#include<vector>
using namespace std;
void k(string &s,string &r,int n1,int n2,int i,int j,string v,vector<string> &li,int nc1,int nc2,int n){
    if(i==2||j==2) return;
    if(v.length()==2||nc1==1&&nc2==1){
        li.push_back(v);
        return;
    }
    else{
        if(nc1!=1&&nc2!=1){
            k(s,r,n1,n2,i,j,v+s[i]+r[j],li,1,1,2);
            k(s,r,n1,n2,i,j+1,v+s[i],li,0,1,1);
            k(s,r,n1,n2,i+1,j,v+r[j],li,1,0,1);
            k(s,r,n1,n2,i+1,j+1,v,li,0,0,0);
        }
        else if(nc1==1&&nc2!=1){
            k(s,r,n1,n2,i,j,v+r[j],li,1,1,2);
            k(s,r,n1,n2,i,j+1,v,li,1,0,0);
        }
        else{
            k(s,r,n1,n2,i,j,v+s[i],li,1,1,2);
            k(s,r,n1,n2,i+1,j,v,li,0,1,0);
        }
    }
}
int main(){
    //string s="23";
    string s="abc";
    string r="def";
    vector<string> li;
    k(s,r,s.size(),r.size(),0,0,"",li,0,0,0);
    for(int i=0;i<li.size();i++){
        cout<<li[i]<<"  ";
    }
    return 0;
}