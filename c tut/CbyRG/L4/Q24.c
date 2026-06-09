#include <stdio.h>

int main()
{   
    int n;
    printf("Enter the no of line to be used pls enter a odd no only");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
        if(i<=(n+1)/2){
        for(j=1;j<=(n+1-2*i)/2;j++){
            printf(" ");
        }
        for(j=1;j<=2*i-1;j++){
            printf("*");
        }
        for(j=1;j<=2*i-1;j++){
            printf(" ");
        }
        printf("\n");
        }
        else{
        for(j=1;j<=i-(n+1)/2;j++){
            printf(" ");
        }
        for(j=1;j<=n-2*(i-(n+1)/2);j++){
            printf("*");
        }
        for(j=1;j<=i;j++){
            printf(" ");
        }
        printf("\n");
    }
    }
    return 0;
 }