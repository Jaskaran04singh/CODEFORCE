#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>v(n),v1(m);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    for(int i=0;i<m;i++){
        cin>>v1[i];
        int low=0,high=n-1,ans=0;
        while(low<=high){
            int mid=low+((high-low)/2);
            if(v[mid]<=v1[i]){
                ans=mid+1;
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
        cout<<ans<<" ";
    }
    
}