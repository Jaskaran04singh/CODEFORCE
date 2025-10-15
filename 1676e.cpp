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
        for(int i=1;i<n;i++){
            v[i]=v[i-1]+v[i];
        }
        while(m--){
            int x,ans=-1;
            cin>>x;
            int low=0,high=n-1;
            while(low<=high){
                int mid=low+((high-low)/2);
                if(x<=v[mid]){
                    high=mid-1;
                    ans=mid+1;
                }
                else{
                    low=mid+1;
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}