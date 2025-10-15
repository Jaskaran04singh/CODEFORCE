#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    cout<<(n*m)/(__gcd(n,m));
    return 0;
}