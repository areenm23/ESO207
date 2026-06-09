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

int main()
{
    queue<int> q;
    q.push(1);
    q.push(1);
    q.push(1);
    q.push(1);
    q.push(1);
    q.push(1);
    q.push(1);
    q.push(1);
}