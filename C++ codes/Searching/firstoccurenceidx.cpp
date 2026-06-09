#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
int bs(vector<int> &v,int t){
    int lo=0;
    int hi=v.size()-1;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(v[mid]==t) return mid;
        else if(v[mid]<t) lo=mid+1;
        else hi=mid-1;
    }
    return -1;
}
int main(){
    vector<int> v {2,4,4,4,5,7,15,15,24,45,50};
    int lo=0,t=15;
    int hi=v.size()-1;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(v[mid]==t){
            
            hi=mid-1;
        }
        else if(v[mid]<t) lo=mid+1;
        else hi=mid-1;
    }
    cout<<hi;
    //cout<<bs(v,45);
    return 0;
}