#include<stdio.h>
void PIP(int n){
    if(n==0) return;
    printf("%d",n);
    PIP(n-1);
    printf("%d",n);
    PIP(n-1);
    printf("%d",n);
    return;
}
int main(){
    int n;
    printf("Enter the no of line you need ");
    scanf("%d",&n);
    int i;
    for(i=1;i<=n;i++){
        PIP(i);
        printf("\n");
    }
    return 0;
}