#include<iostream>
using namespace std;
class node{
    public:
    int v;
    node* next;
    node(int data){
        v=data;
        next=NULL;
    }
};
void ih(node* &head,int val){
    //node* temp=head;
    if(head==NULL){
        head=new node(val);
        return;
    }
    node* n=new node(val);
    n->next=head;
    head=n;
    return;
}
void it(node* &head,int val){
    node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    node* n=new node(val);
    temp->next=n;
}
void display(node *head){
    node* temp=head;
    int count=0;
    while(temp !=NULL){
        cout<<temp->v;
        cout<<"->";
        temp=temp->next;
        count++;
    }
    cout<<"NULL";
    cout<<count;
}
int main(){
    node a=node(4);
    node *head=new node(5);
    //b->next=NULL;
    ih(head->next,3);
    display(head);
    cout<<endl;
    it(head,7);
    it(head,11);
    ih(head,4);
    display(head);
    return 0;
}