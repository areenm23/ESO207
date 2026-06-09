#include<iostream>
using namespace std;
int f=1;
void pal(int n,int* p){
    if(n!=0){
        pal(n/10,p);
        if(n%10==(*p)%10){
            *p=(*p)/10;
            return;
        }
        else{
            f++;
            *p=(*p)/10;
            return;
        }
    }
    else return ;
}
int main() {
    int n=12621;
    int temp=n;
    int* p=&temp;
    pal(n,p);
    if(f==1)cout<<"YO!!";
    else cout<<"F";
    return 0;
}