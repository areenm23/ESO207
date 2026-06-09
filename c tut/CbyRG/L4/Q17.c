#include <stdio.h>
int main(){
    int n;
    printf("Enter the no of steps");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
           if(i+j>=n+1){
               printf("*");
           }
           else{
               printf(" ");
           }
        }
        printf("\n");
    }
    return 0;
} 