#include<stdio.h>
#include<stdlib.h>
struct node{
    int val;
    struct node* next;
};

int main(){
    struct node* n = malloc(sizeof(struct node));
    n->val=5;
    n->next=NULL;

}