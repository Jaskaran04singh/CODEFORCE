#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,c=0,t=0;
    cin>>n>>k;
    if(k%n==0){
        int l=k/n;
        while(l>1){
            if(l%2==0){
                c++;
                l=l/2;
            }
            else if(l%3==0){
                c++;
                l=l/3;
            }
            else{
                cout<<"-1";
                t=1;
                break;
            }
        }
        if(t==0){
            cout<<c;
            }}
    else{
        cout<<"-1";
    }
}