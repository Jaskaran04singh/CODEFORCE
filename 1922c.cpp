#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n+1];
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int pf[n+1];
        pf[1]=0;
        pf[2]=1;
        for(int i=2;i<n;i++){
         int d1=abs(a[i]-a[i-1]);
         int d2=abs(a[i]-a[i+1]);
         if(d2<d1) pf[i+1]=pf[i]+1;
         else pf[i+1]=pf[i]+d2;
        }
        int sf[n+1];
        sf[n]=0;
        sf[n-1]=1;
        for(int i=n-1;i>1;i--){
            int d1=abs(a[i]-a[i+1]);
            int d2=abs(a[i]-a[i-1]);
            if(d2<d1) sf[i-1]=sf[i]+1;
            else sf[i-1]=sf[i]+d2;
        }
        int m;
        cin>>m;
        while(m--){
            int a,b;
            cin>>a>>b;
            if(a<b){
                cout<<pf[b]-pf[a]<<endl;
            }
            else{
                cout<<sf[b]-sf[a]<<endl;
            }
        }
        
    }
    return 0;
}