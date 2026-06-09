#include <stdio.h>

int main()
{   
    int n;
    printf("Enter the no of lines");
    scanf("%d",&n);
    int i,j,m1,m2;
    int s=2*n-1;
    for(i=1;i<=n*2-1;i++){
        for(j=1;j<=n*2-1;j++){
           if(i<n&&j<n){//
            m1=i%n;
            m2=j%n;}
            if(i>n&&j<n){//
               m1=(2*n-i)%n;
               m2=j%n;}
            if(i<n&&j>n){//
            m1=i%n;
            m2=(2*n-j)%n;}
            if(i>n&&j>n){//
            m1=(2*n-i)%n;
            m2=(2*n-j)%n;}
            if(i==n){
                if(j==n){
                    m1=m2=n;
                }
                else{
                    m1=n;
                }
            }
            if(m1!=0&&m2!=0){
            if(m1>m2){
                printf("%d",m2);
            }
            if(m2>m1){
                printf("%d",m1);
            }
            if(m1==m2){
                printf("%d",m1);
            }
            }   
            else{
                if(m1==0&&m2!=0){
                    printf("%d",m2);
                }
                if(m2==0&&m1!=0){
                    printf("%d",m1);
                }
                else{
                    printf("%d",n);
                }
                
            }
        }
    
    printf("\n");
    }
    return 0;
}