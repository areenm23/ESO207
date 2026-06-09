#include<iostream>
using namespace std;
class A{
public:
    A(){
        cout<<"AA call ";
    }
};
class b:public A{
public:
    b(){
        cout<<"B call ";
    }
};
class c:public A{
public:
    c(){
        cout<<"C call ";
    }
};
class D: public b,public c{
public:
    D(){
        cout<<"D call ";
    }
};
int main(){
    D p;
    return 0;
}