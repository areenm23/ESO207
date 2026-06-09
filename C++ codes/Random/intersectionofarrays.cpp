#include<iostream>
using namespace std;
int main(){
    int n=6;
    int l=3;
    int a[l]={3,4,5};
    int s[n]={1,3,4,5,7,7};
    int i,j;
    for(i=0;i<=n-l;i++){
        int flag=1;
        for(j=0;j<l;j++){
            if(a[j]!=s[i+j])flag=0;
        }
        if(flag==1){
            cout<<"Yo!!";
            break;
        }
    }
    return 0;
}