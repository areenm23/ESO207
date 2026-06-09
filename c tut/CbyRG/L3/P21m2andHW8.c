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
    printf("Enter the no again");
    scanf("%d",&m);
    int g=0;
    while (m!=0)
    {
        int x=m%10;
        
            g=g+k*x;
            k=k/10;
            m=m/10;
        
    }
    

    printf("%d",g);
    
     return 0;
}