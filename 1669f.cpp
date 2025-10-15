#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long sum=0;
        vector<long long>v(n);
        for(int i=0;i<n;i++){
           cin>>v[i];
        }
        if(n==1){
            cout<<0<<endl;
            continue;
        }
        int ans=0;
        long long s=v[0],s1=v[n-1];
        int l=0,r=n-1;
        while(l<r){
            if(s==s1){
                ans=l+(n-r+1);
                s+=v[++l];
            }
           else if(s<s1){
                s+=v[++l];
           }
           else{
                s1+=v[--r];
           }
        }
        cout<<ans<<endl;
    }
    return 0;
}