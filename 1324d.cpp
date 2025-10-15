#include<bits/stdc++.h>
using namespace std;
int main(){
    long long  n;
    cin>>n;
    vector<long long >v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    for(int i=0;i<n;i++){
        long long  x;
        cin>>x;
        v[i]-=x;
    }
    sort(v.begin(),v.end());
    long long  c=0;
    for(int i=0;i<n;i++){
       c+=v.end()-upper_bound(v.begin()+i+1,v.end(),-v[i]);
    }
    cout<<c;
    return 0;
}