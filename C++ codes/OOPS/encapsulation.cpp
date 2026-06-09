#include<iostream>
using namespace std;
class lr{
    int x;
    public:
    void set(int n){
        x=n;
    }
    int get(){
        return x;
    }
};
int main(){
    lr obj1;
    obj1.set(3);
    cout<<obj1.get()<<endl;
    return 0;
}