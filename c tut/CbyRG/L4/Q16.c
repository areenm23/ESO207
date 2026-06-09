#include <stdio.h>
int main(){
    int n;
    printf("Enter the no of steps");
    scanf("%d",&n);
    int i,j;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            if((i+j)%2==1){
                printf("0");
            }
            else{
                printf("1");
            }
        }
        printf("\n");
    }
    return 0;
}