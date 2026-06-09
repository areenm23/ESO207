#include<iostream>
using namespace std;
class node{
    public:
    int v;
    node* next;
    node(){
        next=nullptr;
    }
    node(int val){
        v=val;
    }
};
class queue{
    private:
    node* sh;
    node*st;
    int s=0;
    public:
    queue(){
        s=0;
    }
    void push(int v){
        node* n=new node(v);
        st->next=n;
        s++;
    }
    void pop(){
        sh=sh->next;
        s--;
    }
    int size(){
        return s;
    }
    int front(){
        return sh->v;
    }
    int top(){
        return st->v;
    }
};
int main(){
    queue s;
    s.push(7);
    s.push(5);
    s.push(3);
    //s.pop();
    cout<<s.top();
    return 0;
}