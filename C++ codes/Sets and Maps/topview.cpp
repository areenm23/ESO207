#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;
class node{
    public:
    int v;
    node*left;
    node*right;
    node(){
        left=NULL;
        right=NULL;
    }
    node(int vr){
        v=vr;
        left=NULL;
        right=NULL;
    }
};
void vl(node*head,queue<pair<node*,int> > q,unordered_map<int,int> &m,int lev){
    if(head==NULL) return;
    pair<node*,int> r;
    r=q.front();
    if(m.find(r.second)!=m.end()){
        pair<node*,int> p;
        p.first=head->left;
        p.second=lev-1;
        q.push(p);
        p.first=head->right;
        p.second=lev+1;
        q.push(p);
        q.pop();
    }
    else{
        pair<int,int> pr;
        pr.first=lev;
        pr.second=head->v;
        m.insert(pr);
         pair<node*,int> p;
        p.first=head->left;
        p.second=lev-1;
        q.push(p);
        p.first=head->right;
        p.second=lev+1;
        q.push(p);
        q.pop();
    }
}
int main(){
    queue< pair< node*,int> > q;
    unordered_map<int,int> m;
}