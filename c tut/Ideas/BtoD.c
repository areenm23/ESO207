#include<stdio.h>
#include<math.h>
int main(){
    long long int n;
    scanf("%lld",&n);
    long long int m=n;
    int d=0;
    while(m!=0){
        m=m/10;
        d++;
    }
    printf("%d\n",d);//d is no of digit in the binary
    int b=0,c=0;
    for(int i=0;i<=d-1;i++){
        double p=pow(2,i);
        c=n%10;
        b=b+c*p;
        n=n/10;
    }
    printf("%d",b);
    return 0;
}