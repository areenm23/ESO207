#include<iostream>
using namespace std;
void add(int a,int b){
    cout<<a+b<<endl;
}
void add(int a){
    cout<<a+10;
}
int main(){
    add(9,4);
    add(5);
    return 0;
}