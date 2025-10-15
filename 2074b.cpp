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
        sort(v.begin(),v.end());
        long long sum=v[0];
        for(int i=1;i<n;i++){
            sum+=v[i];
            sum--;
        }
        cout<<sum<<endl;
    }
    return 0;
}