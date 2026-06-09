#include<stdio.h>
int main(){
    int n;
    printf("No of term desired in series");
    scanf("%d",&n);

    int i=1;
    int j=1;
    int sum =0;
    for (int a=1;a<=n;a++)
    {
        sum=i+j;
        i=j;
        j=sum;

    }
    printf("%d\n",sum);


    int x=1;
    int y=1;
    int term;
    while( term<=sum ){
        term =x+y;
        x=y;
        y=term;
        printf("%d\n",x);
     }
    return 0;
} //online m chal raha h par yaha nai
