#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,m;
        cin>>n>>m;
        long long k=(n*m)/(__gcd(n,m));
        if(k==m){
            k*=m/n;
        }
        cout<<k<<endl;
    }
    return 0;
}