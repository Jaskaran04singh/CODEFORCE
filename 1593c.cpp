#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long  n,k;
        cin>>n>>k;
        vector<long long>v(k);
        for(long long i=0;i<k;i++){
            cin>>v[i];
        }
        sort(v.rbegin(),v.rend());
        for(long long i=0;i<k;i++){
            v[i]=n-v[i];
            if(i>0){
                v[i]+=v[i-1];
            }
        }
        long long p=lower_bound(v.begin(),v.end(),n)-v.begin();
        cout<<p<<endl;
    }
    return 0;
}