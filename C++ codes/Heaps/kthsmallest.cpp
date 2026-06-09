#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> pq;
    int a[8]={10,20,-4,6,18,24,105,118};
    int n=8;
    int k;
    cin>>k;
    int i=0;
    while(i<n){
        pq.push(a[i]);
        if(pq.size()>k) pq.pop();
        i++;
    }
    cout<<pq.top();
    return 0;
}