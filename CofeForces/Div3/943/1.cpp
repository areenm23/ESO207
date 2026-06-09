#include<iostream>
#include<string>
#include<vector>
using namespace std;
int gcd(int x, int y) {
    if (y==0){
        return x;
    }
    return gcd(y,x%y);
}
int main(){
    int t;
    cin>>t;
    while(t!=0){
        int i;
        int x,max=INT16_MIN;
        cin>>x;
        int maxid=-1;
        for(i=1;i<x;i++){
            if(gcd(x,i)+i>max){
                max=gcd(x,i)+i;
                maxid=i;
            }
        }
        cout<<maxid;
        t--;
    }
}