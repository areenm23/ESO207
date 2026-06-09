#include<iostream>
using namespace std;
int main(){
    int n=7;
    int a[n]={4,12,-4,21,0,11,11};
    int i,j;
    for(i=0;i<n;i++){
        int max=-50;
        int mi=-1;
        for(j=0;j<=n-1-i;j++){
            if(a[j]>max){
                max=a[j];
                mi=j;
            }
        }
        swap(a[n-1-i],a[mi]);
    }
    for(i=0;i<n;i++) cout<<" "<<a[i];
    return 0;
}