#include<iostream>
using namespace std;
class parent{
public:
    parent(){
        cout<<"parent class";
    }
};
class child: public parent{
public:
    child(){
        cout<<"child class";
    }
};
class grandchild: public child{
public:
    grandchild(){
        cout<<"gc class";
    }
};
int main(){
    grandchild p;

    return 0;
}