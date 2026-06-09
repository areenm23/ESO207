#include<iostream>
#include<vector>
using namespace std;
int main(){
    int a[4]={1,4,5,8};
    int b[5]={4,7,10,23,19};
    int c[9];
    int i=0,j=0,k=0;
    while(i<4 && j<5){
        if(a[i]>b[j]){
            c[k++]=b[j++];
        }
        if(a[i]<=b[j]){
            c[k++]=a[i++];
        }
    }
    while(i<4){
        c[k++]=a[i++];
    }
    while(j<5){
        c[k++]=b[j++];
    }
    for(int h=0;h<9;h++) cout<<" "<<c[h];
    return 0;
}