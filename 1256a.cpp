#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,n,s;
        cin>>a>>b>>n>>s;
        int p=s/n;
        if(a>=p && (s-p*n)<=b){
            cout<<"YES"<<endl;
        }
        else if(p>a && (s-a*n)<=b){
            cout<<"YES"<<endl;
          }
        else {
            cout<<"NO"<<endl;
        }
    }
}