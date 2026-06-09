#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    int i;
    for(i=1;i<=t;i++){
        int n;
        cin>>n;
        int m =2*n;
        char a[m];
        char b[m];
        int i;
        for(i=0;i<m;i++){
            if(i%4==0 || i%4==1) a[i]='#';
            else a[i]='.';
        }
        for(i=0;i<m;i++){
            if(i%4==0 || i%4==1) b[i]='.';
            else b[i]='#';
        }
        int j;
        for(i=0;i<m;i++){
            if(i%4==0 || i%4==1){
                for(j=0;j<m;j++){
                    cout<<a[j];
                }
            }
            else{
                for(j=0;j<m;j++){
                    cout<<b[j];
                }
            }
            cout<<endl;
        }
        //cout<<endl;
    }
    return 0;
}