#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,ma=0,mi=100,m=0,m1=100;
    cin>>t;
    for(int i=1;i<=t;i++){
        int l;
        cin>>l;
        if(mi>=l){
            mi=l;
            m1=i;
        }
        if(ma<l){
            ma=l;
            m=i;
        }
    }
    if(m1<m){
       cout<<(m-1)+(t-m1)-1;}
    else{
        cout<<(m-1)+(t-m1);
    }   
    return 0;
}