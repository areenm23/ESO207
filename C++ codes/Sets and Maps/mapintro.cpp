#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<int,int> m;
    pair<int,int> p;
    m.insert(p);
    m[2]=1;
    return 0;
}