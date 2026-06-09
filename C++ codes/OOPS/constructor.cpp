#include<iostream>
using namespace std;
class rectangle{
public:
    int l;
    int b;
    rectangle(){//default
        l=0;
        b=0;
    }
    rectangle(int x,int y){//parameter
        l=x;
        b=y;
    }
    rectangle(rectangle &r){//copy
        l=r.b+4;
        b=(r.l)*(r.b)+12;
    }
    ~rectangle(){
        cout<<"Terminated"<<endl;
    }
};
int main(){
    rectangle r1;
    cout<<r1.b<<" "<<r1.l<<endl;
    rectangle r2(5,7);
    cout<<r2.b<<" "<<r2.l<<endl;
    rectangle* r7=new rectangle();
    cout<<r7->b-1<<r7->l+4<<endl;
    delete r7;
    rectangle r3(r2);
    cout<<r3.b<<" "<<r3.l<<endl;
    return 0;
}