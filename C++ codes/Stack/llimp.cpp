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
class stack{
    private:
    node* sh;
    int s=0;
    public:
    stack(){
        s=0;
    }
    void push(int v){
        node* n=new node(v);
        n->next=sh;
        sh=n;
        s++;
    }
    void pop(){
        sh=sh->next;
        s--;
    }
    int size(){
        return s;
    }
    int top(){
        return sh->v;
    }
};
int main(){
    stack s;
    s.push(7);
    s.push(5);
    s.push(3);
    //s.pop();
    cout<<s.top();
    return 0;
}