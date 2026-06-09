#include <chrono>
#include <iostream>
#include <bits/stdc++.h>
using namespace std;
class treenode{
    public:
    int v;
    treenode* left;
    treenode* right;
    treenode(int val){
        this->v=val;
        this->left=NULL;
        this->right=NULL;
    }
};
void displaytree(treenode* root){
    if(root==NULL) return;
    cout<<root->v <<" ";
    displaytree(root->left);
    displaytree(root->right);
}
int sum(treenode* root){
    if(root==NULL) return 0;
    return sum(root->left)+sum(root->right)+root->v;
}
int size(treenode* root){
    if(root==NULL) return 0;
    return size(root->left)+size(root->right)+1;
}
int m(treenode* root){
    if(root==NULL) return -1;
    int mx=max(m(root->left),m(root->right));
    return max(mx,root->v);
}
int nol(treenode* root){
    if(root->left==NULL &&root->right==NULL) return 1;
    return nol(root->left)+nol(root->right);
}
int lev(treenode* root){
    if(root==NULL) return 0;
    return max(lev(root->left),lev(root->right))+1;
}
void lo(treenode* root,int c,int l){
    if(root==NULL) return;
    if(l==c) cout<<root->v<<" ";
    lo(root->left,c+1,l);
    lo(root->right,c+1,l);
}
int main()
{
    treenode* root=new treenode(1);
    treenode* c1=new treenode(2);
    treenode* c2=new treenode(3);
    treenode* g1=new treenode(4);
    treenode* g2=new treenode(5);
    treenode* g3=new treenode(6);
    treenode* g4=new treenode(100);
    root->left=c1;
    root->right=c2;
    c1->left=g1;
    c1->right=g2;
    c2->left=g3;
    c2->right=g4;
    //displaytree(root);
    cout<<endl;
    //cout<<lev(root);
    lo(root,1,3);
}