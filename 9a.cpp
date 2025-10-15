#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    int gcd=1;
    int l=min(6,7-max(n,m));
    for(int i=2;i<=l;i++){
        if(l%i==0 && 6%i==0){
            gcd=i;
            
        }
    }
    cout<<l/gcd<<"/"<<6/gcd;
}