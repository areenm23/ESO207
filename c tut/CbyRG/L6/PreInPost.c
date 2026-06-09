#include<stdio.h>
void PIP(int n){
    if(n==0) return;
    printf("Pre%d\n",n);
    PIP(n-1);
    printf("In%d\n",n);
    PIP(n-1);
    printf("Post%d\n",n);
    return;
}
int main(){
    int n;
    printf("Give n");
    scanf("%d",&n);
    PIP(n);
    return 0;
}