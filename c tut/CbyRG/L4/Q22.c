#include <stdio.h>
int main(){
    int n;
    printf("Enter the no of steps");
    scanf("%d",&n);
    int i;
    int j;
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){
            printf(" ");
        }
        for(j=1;j<=2*i-1;j++){
            printf("%c",j+64);
        }
        for(j=n-i+2;j<=2*n-1;j++){
            printf(" ");
        }
        printf("\n");
    }
     return 0;
}