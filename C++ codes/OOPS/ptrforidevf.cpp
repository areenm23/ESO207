#include<iostream>
using namespace std;
class v{
    public:
    int va;
    int vb;
    virtual void show(){
        cout<<"vs code";
    }
};
class bike:public v{
    int bz;
    void show(){
        cout<<"bike show off!!";
    }
};
int main(){
    v* a;
    bike b;
    a=&b;
    a->show();
    return 0;
}