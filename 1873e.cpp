#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,x;
        cin>>n>>x;
        vector<long long>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        vector<long long>v1(n);
        v1[0]=v[0];
        for(int i=1;i<n;i++){
            v1[i]=v[i]+v1[i-1];
        }
        if((n*v[n-1])-v1[n-1]<=x){
            x-=(n*v[n-1])-v1[n-1];
            x=x/n;
            cout<<x+v[n-1]<<endl;
            continue;
        }
        long long low=0,high=n-1;
        long long ans=0;
        while(low<=high){
            long long  mid= low+((high-low)/2);
            if(((mid+1)*v[mid])-v1[mid]<=x){
                low=mid+1;
                ans=mid;
            }
            else{
                high=mid-1;
            }
        }
        x=x-((ans+1)*v[ans])+v1[ans];
            cout<<v[ans]+(x/(ans+1))<<endl;
    
    }
    return 0;
}