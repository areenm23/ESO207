#include<iostream>
#include<vector>
using namespace std;
void is(int a[],int n,int m,int i,vector<int> &ans){
    if(n==i&&ans.size()!=m){
        return;
    }
    else if(ans.size()==m){
        int i;
        for(i=0;i<3;i++)cout<<ans[i];
        cout<<endl;
        return;
    }
    is(a,n,m,i+1,ans);
    ans.push_back(a[i]);
    is(a,n,m,i+1,ans);
    ans.pop_back();
}
int main(){
    int a[5]={1,2,3,4,5};
    vector<int> ans;
    is(a,5,3,0,ans);
}