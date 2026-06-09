#include<iostream>
using namespace std;
class fruit{
public:
    string name;
    string colour;
};
int main(){
    fruit apple;   //object
    apple.name="Apple";
    apple.colour="Red";
    cout<<apple.colour<<"  "<<apple.name;
    return 0;
}