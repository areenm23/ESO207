#include <stdio.h>
int main(){
    int a[8]={1,2,3,4,5,8,9,10};
    int i=0;
    int j=7;
    int target;
    while(j>i){
        if(a[i]+a[j]==target){
            i++;
            j--;
        }
        else if(a[i]+a[j]>target){
            j--;
        }
        else if(a[i]+a[j]<target){
            i++;
        }
    }
    return 0;
}