#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        int p=-1,t=-1;
        if(a>c/b){
            p=b;
        }
        if(a<c){
            t=1;
        }
        cout<<t<<" "<<p<<endl;
    }
    return 0;
}