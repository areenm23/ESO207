#include<iostream>
using namespace std;
int flag=0;
void search(int a[],int n,int i,int x){
     if(i<n){
        search(a,n,i+1,x);
        if(a[i]==x){
            flag++;
        }
        return;
     }
     else return;
}
int main(){
    int n;
    cin>>n;
    int a[n];
    int i;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    int x=4;
    search(a,n,0,x);
    if(flag==0)cout<<"F";
    else cout<<"YO";
    return 0;
}