#include <stdio.h>

int main()
{   
    int n;
    printf("Enter the no of lines");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=2*n-1;i++){
            printf("*");
    }
    printf("\n");
    for(i=1;i<=n-1;i++){
        for(j=n-i;j!=0;j--){
            printf("*");  
        }
        for(j=1;j<=2*i-1;j++){
            printf(" ");
        }
        for(j=n-i;j!=0;j--){
            printf("*");
        }
        printf("\n");
    }
    return 0;
 }