#include<stdio.h>
#include<stdlib.h>
struct node{
    int v;
    struct node* next;
};
void cnode(struct node* head,int data){
    struct node* new=(struct node*)malloc(sizeof(struct node));
    new->v=data;
    head->next=new;
    new->next=NULL;
}
void tnode(struct node* head,int data){
    struct node* new=(struct node*)malloc(sizeof(struct node));
    new->v=data;
    new->next=NULL;
    struct node* temp=head;
    while(temp->next !=NULL){
        temp=temp->next;
    }
    temp->next=new;
}
void pl(struct node* head){
    struct node* temp=head;
    while(temp!=NULL){
        printf("%d->",temp->v);
        temp=temp->next;
    }
    printf("null\n");
}
void rev(struct node* head){
    int n=10;
    int i,j;
    struct node*temp=head;
    for(i=1;i<=n/2;i++){
        struct node*frog=head;
        for(j=1;j<=n-i;j++){
            frog=frog->next;
        }
        int t=frog->v;
        frog->v=temp->v;
        temp->v=t;
        temp=temp->next;
    }
}
int main(){
    struct node* head=NULL;
    head = (struct node*)malloc(sizeof(struct node));
    head->v=7;
    head->next = NULL;
    cnode(head,5);
    tnode(head,4);
    tnode(head,9);
    tnode(head,12);
    tnode(head,18);
    tnode(head,14);
    tnode(head,91);
    tnode(head,21);
    tnode(head,1);
    pl(head);
    rev(head);
    pl(head);
    return 0;
}