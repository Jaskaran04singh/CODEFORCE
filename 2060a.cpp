#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int m=b+a;
        int n=c-b;
        int p=d-c;
        if(m==n && n==p) cout<<3<<endl;
        if(m!=n && n!=p && m!=p) cout<<1<<endl;
        if((m==n && m!=p) ||(m==p && m!=n)|| (p==n && m!=n)) cout<<2<<endl;
    }
    return 0;}