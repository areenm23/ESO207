#include <stdio.h>

int main()
{   
    int n;
    printf("Enter the no of lines");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
            printf("%d",i);
    }
    for(i=n-1;i!=0;i--){
        printf("%d",i);
    }
    printf("\n");
    for(i=1;i<=n-1;i++){
        for(j=1;j<=n-i;j++){
            printf("%d",j);  
        }
        for(j=1;j<=2*i-1;j++){
            printf(" ");
        }
        for(j=n-i;j!=0;j--){
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}