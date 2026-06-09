#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
    priority_queue<int,vector<int>,greater<int>> pq;
    int a[7]={6,5,3,2,8,9,10};
    int n=7;
    int k=3;
    int i=0;
    vector<int> ans;
    while(i<n){
        pq.push(a[i]);
        if(pq.size()>k){
            ans.push_back(pq.top());
            pq.pop();
        }
        i++;
    }
    while(!pq.empty()){
        ans.push_back(pq.top());
        pq.pop();
    }
    for(i=0;i<n;i++) cout<<ans[i]<<" ";
    return 0;
}