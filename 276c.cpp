#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin>>n>>q;
    vector<long long>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    sort(v.rbegin(),v.rend());
    for(int i=1;i<n;i++){
        v[i]+=v[i-1];
    }
    long long sum=0;
    while(q--){
        int l,r;
        cin>>l>>r;
        sum+=v[r-l];
    }
    cout<<sum;
    return 0;
}