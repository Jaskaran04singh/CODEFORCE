#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        long long sum=0;
        int maxi=-1;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            sum+=x;
            if(sum%k){
                maxi=max(maxi,max(i,n-i));
            }
        }
        cout<<maxi<<endl;
       
    }
}