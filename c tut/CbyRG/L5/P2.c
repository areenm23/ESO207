#include<stdio.h>
int fac(int x){
    int fact =1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int main(){
    int s;
    printf("Enter the value of s ");
    scanf("%d",&s);
    int i,j;
    for(i=0;i<=s-1;i++){
        for(j=1;j<=s-i;j++){
            printf(" ");
        }
        for(j=0;j<=2*i;j++){
            if(j%2==0){
                int G=fac(i)/(fac(j/2)*fac(i-j/2));
                printf("%d",G);
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}