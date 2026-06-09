#include<stdio.h>
int main(){
    int x,v,y;
    scanf("%d",&x);
    int i=x,c=0;
    float ld=0;
    while((i)!=0){
        ld=i%10;
        c=c+ld;
        i=i/10;
    }
    for(i=2022;i<=3000;i++){
        if(i%c==0){
            y=i;
            break;
        }
    }
    printf("%d",y);
	return 0;
}