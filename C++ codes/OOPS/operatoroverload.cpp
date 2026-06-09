#include<iostream>
using namespace std;
class complex{
    public:
    int i;
    int r;
    complex operator + (complex &c1){
        complex c3;
        c3.i=c1.i+this->i;
        c3.r=c1.r+this->r;
        return c3;
    }
};
int main(){
    return 0;
}