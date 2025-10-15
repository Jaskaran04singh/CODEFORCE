#include<iostream>
#include<vector>
#include<map>
#include<limits>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<long long>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        long long p=0;
        for(long long i=0;i<n;i++){
            long long x=v[i];
            v[i]=(v[i]-p)*(n-i);
              p=x;
        }
        for(int i=1;i<n;i++){
            v[i]+=v[i-1];
        }
        cout<<lower_bound(v.begin(),v.end(),k)-v.begin()+k<<endl;
    }
}