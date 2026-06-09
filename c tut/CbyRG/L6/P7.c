#include<stdio.h>
int l(int a,int b){
    if(b==1) return a;
    if(b%2==0) return l(a,b/2)*l(a,b/2);
    else return l(a,(b-1)/2)*a*l(a,(b-1)/2);
}
int main(){
    int a,b;
    printf("Enter a and b");//a^b
    scanf("%d%d",&a,&b);
    int ind;
    ind=l(a,b);
    printf("%d",ind);
}