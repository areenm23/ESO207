#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> pq;
    pq.push(10);
    pq.push(19);
    cout<<pq.top()<<" ";
    pq.pop();
    cout<<pq.top();

    return 0;
}