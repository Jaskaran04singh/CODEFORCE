#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m,k;
        cin>>n>>m>>k;
        n=(n+k-1)/k;
        m=(m+k-1)/k;
        cout<<2*max(n,m)-(n>m)<<endl;
    }
}
