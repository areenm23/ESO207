#include<iostream>
using namespace std;
int main(){
    int n=7;
    int a[n]={4,12,-4,21,0,11,11};
    int i,j;
    for(i=1;i<n;i++){
        int k=i;
        for(j=i-1;j>=0;j--){
            if(a[j]<a[k]) break;
            swap(a[j],a[k]);
            k--;
        }
    }
    for(i=0;i<n;i++) cout<<" "<<a[i];
    return 0;
}