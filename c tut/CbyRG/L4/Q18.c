#include <stdio.h>
int main(){
    int n;
    printf("Enter the no of steps");
    scanf("%d",&n);
    int i;
    int j,k,l;
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){
            printf(" ");
        }
        for(j=n-i+1;j<=2*n-i;j++){
            printf("*");
        }
        for(j=2*n-1;j<=2*n-i;j++){//this loop is not mandatery but in case we dont need blank it is imp for visuallisation
            printf(" ");
        }
        printf("\n");
    }
     return 0;
}