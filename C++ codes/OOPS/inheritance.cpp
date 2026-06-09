#include<iostream>
using namespace std;
class parent{
public:
    int x;
protected:
    int y;
private:
    int z;
};
class child: public parent{
    // xpub
    // ypro
    // z not acc
};
class child1: private parent{
    // x private
    // y private
    // z not acc
};
class child2: protected parent{
    // x protected
    // y protected
    // z not acc
};
int main(){
    parent p;
    p.x=5;

    return 0;
}