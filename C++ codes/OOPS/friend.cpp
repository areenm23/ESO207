#include<iostream>
using namespace std;
class a{
    int ap=-1;
    public:
    friend void show(a &s);
    void show2(){
        cout<<"hijkl";
        cout<<endl<<ap;
    }
    int t;
    int q;
};
class b: public a{
    public:
    int r;
    
};
void show(a &s){
    cout<<endl<<s.ap;
}
int main(){
    a c;
    c.show2();
    show(c);
    return 0;
}