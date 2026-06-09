#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(2);
    v.push_back(1);
    v.push_back(2);
    v.push_back(0);
    v.push_back(2);
    v.push_back(1);
    v.push_back(0);
    int i=0;
    int j=v.size()-1;
    int count=0;
    while(i<j){
        if(v[i]==0){
            i++;
            count++;
        }
        if(v[j]>=1) j--;
        if(v[i]>=1 && v[j]==0){
            v[j]=v[i];
            v[i]=0;
            count++;
            i++;
            j--;
        }
    }
    i=count;
    j=v.size()-1;
    while(i<j){
        if(v[i]==1) i++;
        if(v[j]==2) j--;
        if(v[i]==2 && v[j]==1){
            v[i]=1;
            v[j]=2;
            i++;
            j--;
        }
    }
    for(i=0;i<v.size();i++) cout<<" "<<v[i];
    return 0;
}