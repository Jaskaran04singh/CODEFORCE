#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,l,c,d,p,nl,np;
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    int s=c*d;
    int m=(l*k)/nl;
    int sa=p/np;
    cout<<min({s,m,sa})/n;
    return 0;
}