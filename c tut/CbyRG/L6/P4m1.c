#include<stdio.h>
int i(int a,int b){
    if(b==1) return a;
    return a*i(a,b-1);
}
int main(){
    int a,b;
    printf("Enter a and b");//a^b
    scanf("%d%d",&a,&b);
    int ind;
    ind=i(a,b);
    printf("%d",ind);
}