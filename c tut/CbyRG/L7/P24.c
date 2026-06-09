#include <stdio.h>
int main(){
    int p[5]={1,2,3,7,3};
    int i,j,k;
    for(i=0;i<=4;i++){
        for(j=0;j<=4;j++){
            if(j!=i && p[i]==p[j]){
                k++;
            }
        }
    }
    if(k==0){
        printf("all elements are unique");
    }
    else{
    printf(" their is a duplicate element");
    }
    return 0;
}