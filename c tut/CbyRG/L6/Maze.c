#include<stdio.h>
int m(int x,int y){
    if(x==0||y==0) return 1;
    return m(x-1,y)+m(x,y-1);
}
int main(){
    int x,y;
    printf("Enter final cooedinate relative to initial block as 1,1(use matrix convention) x and y");
    scanf("%d%d",&x,&y);
    printf("The no of ways to reach is %d",m(x-1,y-1));
    return 0;
}