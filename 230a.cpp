#include<bits/stdc++.h>
using namespace std;
int main(){
    long long s,n;
    cin>>s>>n;
    vector<pair<long long,long long>>v(n);
    for(long long i=0;i<n;i++){
        cin>>v[i].first;
        cin>>v[i].second;
    }
    int f=0;
    sort(v.begin(),v.end());
    for(long long i=0;i<n;i++){
        if(v[i].first<s){
            s+=v[i].second;
        }
        else{
            f++;
            cout<<"NO";
            break;
        }
    }
    if(f==0){
        cout<<"YES";
    }
    return 0;
}