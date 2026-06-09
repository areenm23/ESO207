#include<iostream>
using namespace std;
class node{
    public:
    int v;
    node* next;
    node(int data){
        v=data;
        next=NULL;// by default next is null
    }
}; 
void inserthead(node* &head,int val){
    node* new_node=new node(val);
    new_node->next=head;
    head=new_node;
}
void inserttail(node* &head,int val){
    node* new_node=new node(val);
     if (head == NULL) {
        // If the list is empty, the new node becomes the head
        head = new_node;
    } else {
        // Traverse the list to find the last node
        node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        // Link the new node to the last node and update the last node
        temp->next = new_node;
    }
}
void display(node* head){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->v<<"->";
        temp=temp->next;
    }
    cout<<"NULL";
}
void insertkth(node* &head,int val,int k){
    node* new_node=new node(5);
    int i;
    node* temp=head;
    node*temp1=head;
    temp1=temp1->next;
    for(i=1;i<k;i++){
        temp=temp->next;
        temp1=temp1->next;
    }
    temp->next=new_node;
    new_node->next=temp1;
}
void changekth(node* &head,int ewe,int k){
    node* temp=head;
    int i;
    //node* temp=head;
    node*temp1=head;
    temp1=temp1->next;
    for(i=1;i<k;i++){
        temp=temp->next;
        temp1=temp1->next;
    }
    temp1->v=ewe;
}
void delhead(node* &head){
    node* temp=head;
    head=temp->next;
    free(temp);
}
void deltail(node* &head){
    node* temp=head;
    node* temp1=head;
    temp=temp->next;
    while(temp->next != NULL){
        temp=temp->next;
        temp1=temp1->next;
    }
    temp1->next=NULL;
}
void delkth(node* &head,int k){
    node* temp=head;
    int i=0;
    while(i!=k-1){
        temp=temp->next;
        i++;
    }
    node *temp1=temp->next;
    temp->next=temp->next->next;
    free(temp1);
}
int lol(node* head){
    int l=0;
    node* temp=head;
    while(temp!=NULL){
        l++;
        temp=temp->next;
    }
    return l;
}
int main(){
    node* n=new node(1);
    inserthead(n->next,2);
    display(n->next);
    cout<<endl;
    inserthead(n->next,3);
    display(n->next);
    cout<<endl;
    inserthead(n->next,4);
    display(n->next);
    cout<<endl;
    inserthead(n->next,5);
    display(n->next);
    cout<<endl;
    inserttail(n->next,7);
    display(n->next);
    cout<<endl;
    insertkth(n->next,5,3);
    display(n->next);
    cout<<endl;
    inserttail(n->next,1);
    display(n->next);
    cout<<endl;
    changekth(n->next,0,3);
    display(n->next);
    cout<<endl;
    delhead(n->next);
    display(n->next);
    cout<<endl;
    deltail(n->next);
    display(n->next);
    cout<<endl;
    delkth(n->next,2);
    display(n->next);
    cout<<lol(n->next);
    return 0;
}