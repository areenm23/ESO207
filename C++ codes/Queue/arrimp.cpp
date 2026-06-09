#include<bits/stdc++.h>
using namespace std;
class queue{
    private:
    int a[100];
    int i;
    int j;
    public:
    void push(int v){
        j++;
        a[j]=v;
    }
    void pop(){
        i++;
    }
    int front(){
        return a[i];
    }
    int back(){
        return a[j];
    }
    int size(){
        return j-i+1;
    }
};
int main(){

    return 0;
}