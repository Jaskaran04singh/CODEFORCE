#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    if(n>=k){
        if(n%2){
            if((n/2+1)%k){
                cout<<((n/2+k)/k)*k;
            }
            else{
                cout<<n/2+1;
            }
        }
        else{
            cout<<(((n/2)+k-1)/k)*k;
        }
    }
    else{
        cout<<"-1";
    }
}