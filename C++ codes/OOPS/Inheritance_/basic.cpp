#include<iostream>
using namespace std;
class vehicle{
public:
    int tsize;
    int esize;
    int hsize;
    string name;
    vehicle(){
        cout<<"David putra bike ";
    }
    void show(){
        cout<<esize;
    }
};
class car : public vehicle{
    public:
    char cat;
    car(){
        cout<<"2000 cc ";
    }
};
int main(){
    car honda;
    honda.esize=2000;
    honda.cat='B';
    // vehicle city;
    // city.hsize=100;
    honda.show();
    return 0;
}