#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<long long>v(n+1);
    int x;
    v[0]=1;
    for(int i=1;i<=n;i++){
        cin>>x;
        v[i]=v[i-1]+x;
    }
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>x;
        long long low=0,high=n,ans=0;
        while(high>=low){
            long long mid=(low+high)/2;
            if(v[mid]>x){
                high=mid-1;
                ans=mid;
            }
            else{
                low=mid+1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}