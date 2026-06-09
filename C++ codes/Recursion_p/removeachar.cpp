#include<iostream>
#include<string>
using namespace std;
void remove(string i,string o,int j,int n){
    if(j>n){
        //o[j+1]='\n';
        cout<<o;
        return;
    }
    if(i[j]=='a') remove(i,o,j+1,n);
    else remove(i,o+i[j],j+1,n);
}
int main(){
    string s="aryanajayarora";
    remove(s,"",0,15);
}