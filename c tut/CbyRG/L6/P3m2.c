#include<stdio.h>
int s(int n){
    if(n==1) return 1;
    int temp=s(n-1);
    temp=n+s(n-1);
    return temp;
}
int main(){
    int n;
    printf("Enter the no ");
    scanf("%d",&n);
    int sum;
    sum=s(n);
    printf("%d",sum);
    return 0;
}