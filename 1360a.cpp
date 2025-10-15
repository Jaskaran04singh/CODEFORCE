#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int a,b;
        cin>>a>>b;
        int j=min(a,b);
        if(2*min(a,b)>=max(a,b)){
          cout<<4*j*j<<endl;}
        else{
            cout<<max(a,b)*max(a,b)<<endl;
        }  
    }
    return 0;
}