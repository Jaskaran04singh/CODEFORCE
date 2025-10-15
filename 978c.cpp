#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<long long>v(n);
    cin>>v[0];
    for(int i=1;i<n;i++){
        cin>>v[i];
        v[i]+=v[i-1];
    }
    while(m--){
        long long x;
        cin>>x;
        int i=lower_bound(v.begin(),v.end(),x)-v.begin();
        if(v[0]>=x){
            cout<<i+1<<" "<<x<<endl;
        }
        else{
            cout<<i+1<<" "<<x-v[i-1]<<endl;
        }
    }
}