#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        int p,t;
        cin>>p>>t;
        if((t-p)>=2){
            c++;
        }
    }
    cout<<c;
    return 0;
}