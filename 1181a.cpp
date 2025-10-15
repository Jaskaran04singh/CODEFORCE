#include<bits/stdc++.h>
using namespace std;
int main(){
    long long x,y,z;
    cin>>x>>y>>z;
    long long n=x%z;
    long long p=y%z;
    long long t=0;
    if(n>p && n!=0 && n+p>=z){
        t=z-n;
    }
    else if(n<p && p!=0 && n+p>=z) {
         t=z-p;
    }
    else{ t=0;}

    cout<<(x+y)/z<<" "<<t;
    return 0;
}