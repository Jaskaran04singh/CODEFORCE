#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int a[n],b[n];
        int p=m,t=m;
        for(int i=0;i<n;i++){
            cin>>a[i]>>b[i];
            if(i!=0){
                p+=a[i];
                t+=b[i];
            }    
        }
        cout<<2*(p+t)<<endl;
    }
    return 0;
}