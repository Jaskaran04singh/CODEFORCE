#include<bits/stdc++.h>
using namespace std;
long long Sum(vector<long long>v,int k){
    long long sum=0;
    sort(v.rbegin(),v.rend());
    for(int i=0;i<=k;i++){
        sum+=v[i];
    }
    return sum;
}
int  main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<long long >v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        if(k==1){
            long long temp=0;
            for(int i=1;i<n-1;i++){
                temp=max(temp,v[i]+max(v[0],v[n-1]));
            }
            temp=max(temp,v[0]+v[n-1]);
            cout<<temp<<endl;
            continue;
        }
        long long sum=Sum(v,k);
        cout<<sum<<endl;
    }
}
