#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,m;
    cin>>n>>m;
    if(m==1){
        cout<<(n*(n-1))/2<<" "<<(n*(n-1))/2;
    }
    else{
        if(n%m==0){
            if(n/m==1){
                cout<<0<<" ";
            }
            else{
                cout<<m*(((n/m)*((n/m)-1))/2)<<" ";
            }
        }
        else{
            long long p=n%m;
            long long t=m-p;
            cout<<(t*(((n/m)*((n/m)-1))/2))+(p*((((n/m)+1)*((n/m)))/2))<<" ";
        }
        cout<<(((n-m+1)*(n-m))/2);
    }
    return 0;
}