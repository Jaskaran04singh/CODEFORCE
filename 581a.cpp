#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    cout<<min(n,k)<<" ";
    cout<<(max(n,k)-min(n,k))/2;
    return 0;
}