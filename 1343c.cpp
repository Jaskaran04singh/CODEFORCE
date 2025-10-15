#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int maxi=v[0];
        long long sum=0;
        for(int i=1;i<n;i++){
            if((v[i]>=0 && v[i-1]<0) ||(v[i]<0 && v[i-1]>=0)){
                sum+=maxi;
                maxi=v[i];
            }
            else{
                maxi=max(maxi,v[i]);
            }
        }
        sum+=maxi;
        cout<<sum<<endl;
        
    }
}