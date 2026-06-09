#include<iostream>
using namespace std;
class ve{
    public:
    int t;
    int q;
    virtual int vfule()=0;
};
class bike: public ve{
    public:
    int r;
    int vfule(){//wif parameters are passed
        return 41;
    }
};
class truck: public ve{
    public:
    // int vfule(int n,int m){
    //     return n*m+n+m+n*n+m*m+1;
    // }
};
int main(){
    cout<<"tvf";
    bike g;
    return 0;
}