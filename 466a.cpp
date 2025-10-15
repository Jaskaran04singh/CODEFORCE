#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,a,b,k=0,c=0;
    cin>>n>>m>>a>>b;
    while(n>k){
        if(m*a>=b&&m+k<n){
            k+=m;
            c+=b;
        }
        else if(m+k>=n && b<a*m){
            c+=b;
        }
        else{
            k+=1;
            c+=a;
        }
    }
    cout<<c;
    return 0;
}