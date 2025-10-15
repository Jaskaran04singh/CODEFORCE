#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m,k;
        cin>>n>>m>>k;
        map<int,int>m2,m1;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x<=k){
            m1[x]++;}
        }
        for(int i=0;i<m;i++){
            int x;
            cin>>x;
            if(x<=k){
                m2[x]++;}
        }
        if(k/2>m2.size()|| k/2>m1.size()){
            cout<<"NO"<<endl;
        }
        else{
            for(auto it:m1){
                m2[it.first]++;
            }
            if(m2.size()>=k){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
    }
    return 0;
}