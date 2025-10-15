#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    for(int i=1;i<=t;i++){
    int n,p=0,t;
    cin>>n;
    t=n;
    for(int i=1;i<=n;i++){
        p++;
        if(p%3==0 || p%10==3){
            p++;
        }
        if(p%3==0){
            p++;
        }
        if(p%10==3){
            p++;
        }
    }
   
    cout<<p<<endl;}
    return 0;
}