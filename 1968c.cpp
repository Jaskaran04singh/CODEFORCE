#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n-1);
        for(int i=1;i<n;i++){
            cin>>v[i-1];
        }
        long long sum=501;
        cout<<sum<<" ";
        for(int i=0;i<n-1;i++){
            sum+=v[i];
            cout<<sum<<" ";
        }
        cout<<endl;
    }
    return 0;
}
