#include<bits/stdc++.h>
using namespace std;
vector<list<int>> gr;
void dfs(vector<list<int>> &gr,int o,int d,unordered_set<int> &s){
    s.insert(o);
    if(o==d){
        cout<<"found";
        return;
    }
    for(auto le:gr[o]){
        if(s.find(le)==s.end()){
            dfs(gr,le,d,s);
        }
    }
    return;
}
int main(){

}