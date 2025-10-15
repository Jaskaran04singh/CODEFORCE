#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,s=0;
        cin>>n;
        s+=n%10;
        n=n/10;
        s+=n;
        cout<<s<<endl;
    }
}