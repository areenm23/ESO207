#include<stdio.h>
int i(int a,int b){
    if(b==1) return a;
    int temp=i(a,b-1) ;
    temp=a*temp;
    return temp;
}
int main(){
    int a,b;
    printf("Enter a and b");//a^b
    scanf("%d%d",&a,&b);
    int ind;
    ind=i(a,b);
    printf("%d",ind);
}