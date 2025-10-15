#include<bits/stdc++.h>
using namespace std;
#define mod 1000000009
int main(){
    int n,m;
    cin>>n>>m;

    vector<long long>v(n+1,0),v1(n+1,0);
    for(int i=1;i<=n;i++){
            cin>>v[i];
    }
    v1[1]=1;
    v1[2]=1;
    for(int i=3;i<=n;i++){
        v1[i]=(v1[i-1]+v1[i-2])%mod;
    }
    while(m--){
        int a,l,r;
        cin>>a>>l>>r;
        if(a==1){
            for(int i=l;i<=r;i++){
                v[i]=(v[i]+v1[i-l+1])%mod;
            }
        }
        else{
            long long sum=0;
            for(int i=l;i<=r;i++){
                sum=(v[i]+sum)%mod;
            }
            cout<<sum<<endl;
        }
    }
    return 0;
}