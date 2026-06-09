#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t!=0){
        int n,m;
        cin>>n>>m;
        string s,r;
        cin>>s>>r;
        int max=0;
        for(int i=0;i<=n;i++){
            string ss= s.substr(0,i);
            string temp=r;
            int j=0;
            int k=0;
            while (j < ss.length() && k < temp.length()) {
                if (ss[j] == r[k]) {
                    j++; // Move to the next character in s
                }
                k++; // Move to the next character in r
            }
            if(j==ss.length()){
                if(j>max)max=j;
            }
        }    
        cout<<max<<endl;
        t--;
    }
}