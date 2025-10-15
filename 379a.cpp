#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,c=0;
    cin>>n>>k;
    while(n>=k){
        n-=k-1;
        c+=k;
    }
    c+=n;
    cout<<c;
}