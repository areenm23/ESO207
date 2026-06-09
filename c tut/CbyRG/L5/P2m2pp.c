#include<stdio.h>
int fac(int x){
    int fact =1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int main(){
    int n;
    printf("Enter a no ");
    scanf("%d",&n);
    int i,j;
    for(i=0;i<=n;i++){
        int f=1;
        printf("%d ",f );
        for(j=1;j<=i;j++){
            f=f*(i-j+1)/(j);
            printf("%d ",f );
        }
        printf("\n");
    }
    return 0;
}