#include<iostream>
using namespace std;
class a{
    public:
    void show(){
        cout<<"A call ";
    }
};
class b :public a{
    public:
    void show(){
        cout<<"B call ";
    }
};
int main(){
    b d;
    d.show();
    d.a::show();
    return 0;
}