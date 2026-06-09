#include <stdio.h>

int main()
{   
    int n;
    printf("Enter the no of lines");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=2*n-1;i++){
            printf("%c",i+64);
    }
    printf("\n");
    for(i=1;i<=n-1;i++){
        for(j=1;j<=n-i;j++){
            printf("%c",j+64);  
        }
        for(j=1;j<=2*i-1;j++){
            printf(" ");
        }
        for(j=n+i;j<=2*n-1;j++){
            printf("%c",j+64);
        }
        printf("\n");
    }
    return 0;
 }