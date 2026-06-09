#include<stdio.h>
int main(){
    char str[9]="Prinitha";
    int i=2;
    int j;
    for(j=i+1;j<=9;j++){
        char c1='l';
        char c2='\0';
        c2=str[j];
        str[j]=c1;
        c1=c2;
    }
    printf("%s",str);
    return 0;
}