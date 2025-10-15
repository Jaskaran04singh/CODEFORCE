#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,sum;
        cin>>n>>sum;
        if(n==1){
            cout<<"0"<<endl;
        }
        else if(n==2){
            cout<<sum<<endl;}
        
        else{
            cout<<2*sum<<endl;
        }
    }
    return 0;
}