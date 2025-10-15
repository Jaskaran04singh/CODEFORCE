#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    map<int,int>mp;
    for(int i=n-1;i>=0;i--){
        mp[v[i]]++;
        v[i]=mp.size();
    }
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        cout<<v[x-1]<<endl;
    }
    return 0;
}