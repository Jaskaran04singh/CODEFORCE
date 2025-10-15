#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,k,s=1,c=2;
    cin>>n>>k;
    if(n%2!=0){
        if(n/2+1>=k){
            cout<<2*k-1;
        }
        else{
            k=k-n/2-1;
            cout<<2*k;
        }
    }
    else{
        if(n/2>=k){
            cout<<2*k-1;
        }
        else{
            k=k-n/2;
            cout<<2*k;
        }
    }
    
}