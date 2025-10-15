#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,c=0,c1=0;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m;
        cin>>n>>m;
        if(n>m){
            c++;
        }
        else if (m>n){
            c1++;
        }
    }
    if(c>c1){
        cout<<"Mishka"<<endl;
    }
    else if(c1>c){
        cout<<"Chris"<<endl;
    }
    else{
        cout<<"Friendship is magic!^^"<<endl;
    }
}