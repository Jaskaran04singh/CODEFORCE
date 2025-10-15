#include<bits/stdc++.h>
using namespace std;
int main(){
int t;
cin>>t;
for(int i=1;i<=t;i++){
    int a,k=0,l=0;
    cin>>a;
    for(int j=1;j<=a;j++){
        int b,c;
        cin>>b>>c;
        if(k<b){
            k=b;
        }
        if(c>l){
            l=c;
        }
    }
    cout<<2*k+2*l<<endl;
}
}