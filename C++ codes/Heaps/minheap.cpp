#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int,vector<int>,greater<int>> pq;
    pq.push(10);
    pq.push(19);
    cout<<pq.top()<<" ";
    pq.pop();
    cout<<pq.size();
    return 0;
}
// ddrrr
// drrrd
// rrdd
// rddr
// drr
