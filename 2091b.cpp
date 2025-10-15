#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        sort(v.rbegin(),v.rend());
        int l=0,r=0;
        int sum=0,x=0;
        while(r<n && l<n){
            if(v[r]*(r-l+1)>=m){
                sum++;
                l=r+1;
            }
            r++;
        }
        cout<<sum<<endl;
    }
    return 0;
}