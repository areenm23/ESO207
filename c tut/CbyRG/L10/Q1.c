#include<stdio.h>
int main(){
    struct date{
        int year;
        int month;
        int day;
    };
    struct date one;
    one.year=2023;
    one.month=1;
    one.day=9;
    struct date two;
    two.year=2023;
    two.month=11;
    two.day=26;
    if(one.year==two.year){
        printf("same");
    }
    return 0;
}