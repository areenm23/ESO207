#include <stdio.h>
int main(){
    int n;
    printf("Enter the no of steps in plus(odd only) ");
    scanf("%d",&n);
    int i,j,k;
    j=1;
    for(i=1;i<=n;i++){
        if(i==(n+1)/2){
            for(j=1;j<=n;j++){
                printf("*");
            }
        }
        else{
            for(k=1;k<=n;k++){
                if(k==(n+1)/2){
                    printf("*");
                }
                else{
                    printf(" ");
                }
            }
        }
    printf("\n");
    }
    return 0;
}