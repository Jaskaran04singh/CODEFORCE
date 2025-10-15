#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long >v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        long long maxi=0;
        for(int i=n-1;i>=0;i--){
            if(v[i]+i<n){
                v[i]=v[i]+v[i+v[i]];}
            maxi=max(maxi,v[i]);
        }
        cout<<maxi<<endl;
    }
    return 0;
}