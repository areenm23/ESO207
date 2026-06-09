#include <stdio.h>
int main (){
    int n;
    printf("Enter your net score:-");
    scanf("%d",&n);
    if (n>91 && n<100)
    {
        printf("A");
    }
    else if (90>n && n>81)
    {
       printf("B*");
    }
    else if (80>n && n>71)
    {
        printf("B");
    }
    else if (70>n && n>61)
    {
        printf("C*");
    }
    else if (60>n && n>51)
    {
        printf("C");
    }
    else if (50>n && n>41)
    {
        printf("D");
    }
    else{
        printf("F");
    }
    return 0;
}