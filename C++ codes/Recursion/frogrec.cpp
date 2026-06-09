#include<iostream>
using namespace std;
int cost=0;
int p=0;
void c(int a[],int n){
    if(p<n-2){
        if(abs(a[p]-a[p+1])>=abs(a[p]-a[p+2])){
            cost=cost+abs(a[p]-a[p+2]);
            if(p+1<n){
                p=p+2;
            c(a,n);
            return;
            }
            else return;
        }
        else{
            cost=cost+abs(a[p]-a[p+1]);
            if(p+1<n){
                p=p+1;
                c(a,n);
            return;
            }
            else return;
        }
    }
    else if(p=n-2){
        cost=cost+abs(a[p]-a[p+1]);
        p++;
        return;
    }
    else if(p=n-1) return;
}
int main(){
    int n;
    cin>>n;
    int a[n];
    int i;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    c(a,n);
    cout<<cost;
    return 0;
}