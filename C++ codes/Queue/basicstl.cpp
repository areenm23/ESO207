#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void rev(queue<int> &q){
    stack<int> s;
    while(q.size()>0){
        s.push(q.front());
        q.pop();
    }
    while(s.size()>0){
        q.push(s.top());
        s.pop();
    }
}
void d(queue<int> q){
    int n=q.size();
    int i;
    for(i=0;i<n;i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
}
void fr(queue<int> &q){
    int n=q.size();
    int i=0;
    while(i!=n){
        if(i%2==0){
            q.pop();
        }
        else{
            q.push(q.front());
            q.pop();
        }
        i++;
    }
}
int main(){
    queue<int> qu;
    qu.push(1);
    qu.push(2);
    qu.push(5);
    qu.push(9);
    qu.push(11);
    fr(qu);
    d(qu);
}