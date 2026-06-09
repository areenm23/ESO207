#include<stdio.h>
int toh(int n){
    if(n==1) return 1;
    return 2*toh(n-1)+1;
}
int main(){
    int n;
    printf("Enter the no of disk ");
    scanf("%d",&n);
    printf("%d",toh(n));
    return 0;
}