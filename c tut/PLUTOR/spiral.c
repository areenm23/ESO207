#include <stdio.h>
int main()
{
    int a[3][3]={{1,2,3},{8,9,4},{7,6,5}};
    int fr=0,lr=2;
    int fc=0,lc=2,n=9;
    int i;
    while(fc<=lc &&fr<=lr){
        for(i=fc;i<=lc;i++){
            printf("%d ",a[fc][i]);
        }
        fr++;
        for(i=fr;i<=lr;i++){
            printf("%d ",a[i][lc]);
        }
        lc--;
        for(i=lc;i>=fc;i--){
            printf("%d ",a[lr][i]);
        }
        lr--;
        for(i=lr;i>=fr;i--){
            printf("%d ",a[i][fc]);
        }
        fc++;
    }
    return 0;
}
// 00 01 02
// 10 11 12
// 20 21 22