#include<iostream>>
void swap1(int* a, int* b){
     int temp=*a;
     *a=*b;
     *b=temp;
     return ;  
}
void swapa(int &a, int &b){
     int temp=a;
     a=b;
     b=temp;
     return;  
}
using namespace std;
int main(){
    int a=4,b=7;
    int* p=&a;
    int* q=&b;
    swap1(&a,&b);//passed add reciver pointer;
    cout<<a<<" "<<b<<endl;
    swap1(p,q);
    cout<<a<<" "<<b<<endl;//passed pointer reciver pointer;
    swapa(a,b);
    cout<<a<<" "<<b<<endl;//alias
    return 0;
}