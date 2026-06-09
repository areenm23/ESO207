#include <stdio.h>
int main(){
    int n;
    printf("Enter the no of steps in pattern ");
    scanf("%d",&n);
    int i,j;
    j=1;
    for(i=1;i<=n;i++){
        if(j%2==1){
            for(j=1;j<=i;j++){
            printf("%d",j);
            }
        }//if ka
        else{
            for(j=1;i>=j;j++){
            printf("%c",j+64);
            }
        }//else ka
        printf("\n");
    }
    return 0;
}