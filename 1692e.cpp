#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>v(1,-1);
        int sum=0;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x==1){
                v.push_back(i);
            }
        }
        v.push_back(n);
       if(v.size()<k+2){
        cout<<-1<<endl;
        continue;
       }
       if(v.size()==k+2){
        cout<<0<<endl;
        continue;
       }
       for(int i=k;i+1<v.size();i++){
        sum=max(sum,v[i+1]-1-v[i-k]);
       }
       cout<<n-sum<<endl;
       
    }
    return 0;
}