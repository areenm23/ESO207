#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        int v=5;
        while(v--){
            if(a>=b&&c>=b) b++;
            else if(b>=c&&a>=c) c++;
            else a++;
        }
        cout<<a*b*c;
        cout<<endl;
    }
}