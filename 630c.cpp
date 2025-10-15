#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,p,t;
    cin>>n;
    p=(pow(2,n+1));
    t=(-2);
    string st=to_string(p+t);
    cout<<stoll(st);
    return 0;
} 