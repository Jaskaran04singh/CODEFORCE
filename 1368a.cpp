#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int a,b,m,c=0;
        cin>>a>>b>>m;
       while(a>m ||b>m){
        if(b>a){
            a+=b;
            c++;
        }
        else {
            b+=a;
            c++;
        }
       }
       cout<<c<<endl;

    }
    return 0;
}