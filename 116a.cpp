#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,c=0,c1=0;
    cin>>t;
    for(int i=1;i<=t;i++){
        int a,b;
        cin>>a>>b;
        c-=a;
        c+=b;
        if(c>c1){
            c1=c;
        }
    }
    cout<<c1;
    return 0;
}