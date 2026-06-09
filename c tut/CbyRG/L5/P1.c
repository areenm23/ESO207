#include<stdio.h>
int fac(int x){
    int fact =1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int main(){
    int n,r;
    printf("Enter n and r");
    scanf("%d%d",&n,&r);
    int n_=fac(n);
    int r_=fac(r);
    int ndr_=fac(n-r);
    int nCr=n_/(r_*ndr_);
    printf("%d",nCr);
    return 0;
}