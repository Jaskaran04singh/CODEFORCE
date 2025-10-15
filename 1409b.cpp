#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b,x,y,n;
        cin>>a>>b>>x>>y>>n;
        long long  k=n;
        long long  p=max(x,a-n);
        k-=a-p;
        long long t=max(y,b-k)*p;
        k=n;
        p=max(y,b-n);
        k-=b-p;
        long long r=max(x,a-k)*p;
        cout<<min(t,r)<<endl;
    }
    return 0;
}