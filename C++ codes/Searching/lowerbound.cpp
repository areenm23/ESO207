#include<iostream>
#include<vector>
using namespace std;
int bs(vector<int> &v,int t){
    int lb;
    int lo=0;
    int hi=v.size()-1;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(v[mid]==t){
            lb=mid;
            break;
        }
        else if(v[mid]<t) lo=mid+1;
        else hi=mid-1;

    }
    return lb-1;
}
int main(){
    vector<int> v {2,4,5,7,15,24,45,50};
    cout<<bs(v,45);
    return 0;
}