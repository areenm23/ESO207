#include<stdio.h>
int main(){
int a[3][3]={1,2,3,4,5,6,7,8,9};
int i,j,k,l;
int count=0,te=9;
int maxr=2,maxc=2,minr=0,minc=0;
while(count<=te){
    for(j=minc;j<=maxc;j++){
        printf("%d",a[minr][j]);
        count++;
    }
    minr++;
    for(i=minr;i<=maxr;i++){
        printf("%d",a[i][maxc]);
        count++;
    }
    maxc--;
    for(j=maxc;j>=minc;j--){
        printf("%d",a[maxr][j]);
        count++;
    }
    maxr--;
    for(i=maxr;i>=minr;i--){
        printf("%d",a[i][minc]);
        count++;
    }
    minc++;
}
    return 0;
}