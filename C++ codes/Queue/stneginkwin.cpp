#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[10]={1,-1,-11,6,7,-9,-111,9,-10,1};
    int n=10;
    queue<int> q;
    int i;
    for(i=0;i<n;i++){
        if(a[i]<0) q.push(i);
    }
    i=0;
    int k=3;
    int j=3;
    vector<int> ans;
    while(j<=n){
        while( q.size()!=0 &&q.front()<i ) q.pop();
        if(q.size()==0||q.front()>=i+k) ans.push_back(0);
        else ans.push_back(a[q.front()]);
        j++;
        i++;
    }
    for(auto jt:ans) cout<<jt<<endl;
}