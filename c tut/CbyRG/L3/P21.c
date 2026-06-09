#include<stdio.h>
int main(){
    int n;
    printf("Enter the no ");
    scanf("%d",&n);
    int nod=0;
    while (n!=0)
    {
         n=n/10;
        nod++;
    }
    printf("%d\n",nod);

    int k=1;
    for(int j=nod;j>=1;--j){
        k=k*10;
    }
    k=k/10;
    printf("%d\n",k);

    int m;
    int a;
    float b;
    float c;
    printf("Could you please enter the no again");
    scanf("%d",&m);
    int g=0;
    while (k!=0)
    {
         a=m/10;
        b=m/10.0;
         c=b-a;
        c=c*10;
        g=g+k*c;
        m=m/10;
        k=k/10;
    }
    printf("%d",g);
     return 0;
}