#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int p,n,m;
        cin>>p>>n>>m;
        int s=p/min(n,m);
        if(p%min(n,m)==0){
            cout<<s<<endl;
        }
        else{
            cout<<s+1<<endl;
        }

    }
}