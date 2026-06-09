#include<iostream>
using namespace std;
class parent1{
public:
    parent1(){
        cout<<"parent class";
    }
};
class parent2{
public:
    parent2(){
        cout<<"child class";
    }
};
class child: public parent1,public parent2{
public:
    child(){
        cout<<"gc class";
    }
};
int main(){
    child p;
    return 0;
}