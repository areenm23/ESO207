#include<iostream>
using namespace std;
class stack{
    private:
    int a[1000];
    int idx=0;
    public:
    stack(){
        idx=0;
    }
    void push(int v){
        a[idx]=v;
        idx++;
    }
    void pop(){
        idx--;
    }
    int size(){
        return idx;
    }
    int top(){
        return a[idx-1];
    }
};
int main(){
    stack s;
    s.push(7);
    s.push(5);
    s.push(3);
    s.pop();
    cout<<s.top();
    return 0;
}