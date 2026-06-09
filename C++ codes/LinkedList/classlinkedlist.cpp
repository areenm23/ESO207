#include<iostream>
using namespace std;
class node{
    public:
    int v;
    node* next;
    node(int val){
        v=val;
        next=NULL;
    }
};
class linkedlist{
    public:
    node *head;
    node* tail;
    int size=0;
    linkedlist(){
        size=0;
        head=tail=NULL;
    }
    void iend(int val){
        node* n=new node(val);
        if(size==0){
            head=tail=n;
            size++;
        }
        else{
            tail->next=n;
            tail=n;
            size++;
        }
    }
    void ibig(int val){
        node* n=new node(val);
        if(size==0){
            head=tail=n;
            size++;
        }
        else{
            n->next=head;
            head=n;
            size++;
        }
    }
    void display(){
        node* temp=head;
        while(temp!=NULL){
            cout<<temp->v;
            cout<<"->";
            temp=temp->next;
        }
        cout<<"NULL";
        cout<<endl;
    }
    int showsz(){
        int count=0;
        node* temp=head;
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }
        return count;
    }
    void iidx(int idx,int val){
        int i;
        node* temp=head;
        for(i=1;i<idx;i++) temp=temp->next;
        node* temp2=temp;
        temp2=temp2->next;
        node* n=new node(val);
        temp->next=n;
        n->next=temp2;
        size++;
    }
    int getele(int idx){
        int i;
        node* temp=head;
        for(i=0;i<idx;i++) temp=temp->next;
        return temp->v;
    }
    void delh(){
        if(size==1){
            head=tail=NULL;
        }
        node* temp=head;
        head=head->next;
        delete(temp);
        size--;
    }
    void delt(){
        node *temp=head;
        while(temp->next->next !=NULL) temp=temp->next;
        tail=temp;
        delete(temp->next);
        temp->next=NULL;
        size--;
    }
    void delk(int idx){
        node* temp=head;
        int i;
        for(i=1;i<idx;i++) temp=temp->next;
        node* temp2=temp->next;
        temp->next=temp2->next;
        free(temp2);
    }
};
int main(){
    linkedlist ll=linkedlist();
    ll.ibig(4);
    ll.iend(7);
    ll.ibig(11);
    ll.iend(9);
    ll.ibig(14);
    ll.iend(1);
    ll.ibig(13);
    ll.iend(19);
    //cout<<ll.showsz()<<endl;
    ll.display();
    ll.iidx(3,0);
    ll.display();
    //cout<<ll.getele(5);
    ll.delh();
    ll.display();
    ll.delt();
    ll.display();
    ll.delk(3);
    ll.display();
    
    return 0;
}