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
        cout<<temp->v;
        temp=temp->next;
    }
    cout<<"NULL";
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
    return 0;
}