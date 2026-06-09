#include<iostream>
#include<string>
#include<vector>
using namespace std;
void sa(int a[],vector<int> v,int n,int i,int flag){
    if(i==n){
        if(flag==1){
            for(int k=0;k<v.size();k++) cout<<v[k];
            cout<<endl;
        }
        return;
    }
    if(flag==0) return;
    sa(a,v,n,i+1,0);
    if(v.size()==0) sa(a,v,n,i+1,1);
    v.push_back(a[i]);
    sa(a,v,n,i+1,1);
}
int main(){
    int a[5]={1,2,3,4,5};
    vector<int> v;
    sa(a,v,5,0,1);
}