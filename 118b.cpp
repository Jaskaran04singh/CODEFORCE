#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c=0;
    cin>>n;
    int nsp=2*n,nst=0;
    for(int j=1;j<=2*n+1;j++){
    if(c<n+1){
    for(int i=1;i<=nsp;i++){
        cout<<" ";
    }
    for(int i=0;i<=nst;i++){
        if(nst==0){
            cout<<i;
        }
        else{
        cout<<i<<" ";}
    }
    for(int i=nst-1;i>=0;i--){
         if(i==0){
                cout<<i;
            }
            else{
            cout<<i<<" ";}
    }
    nsp-=2;
    nst++;
    c++;
    cout<<endl;
    }
    else{
        for(int i=1;i<=nsp+4;i++){
            cout<<" ";
        }
        for(int i=0;i<=nst-2;i++){
            if((nst-2)==0){
            cout<<i;
        }
        else{
        cout<<i<<" ";}
        }
        for(int i=nst-3;i>=0;i--){
            if(i==0){
                cout<<i;
            }
            else{
            cout<<i<<" ";}
        }
        nsp+=2;
        nst--;
        c++;
        cout<<endl;
    }}

}