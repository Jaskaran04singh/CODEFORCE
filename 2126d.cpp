#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
#include<map>
using namespace std;
//  int fun(vector<pair<int,pair<int,int>>>&v,map<pair<int,int>,int>&dp,int i,int k){
//     if(i>=v.size()){
//         return k;
//     }
//     if(dp[{i,k}]!=0){
//         return dp[{i,k}];
//     }
//     int p=0;
//     if(v[i].second.first<=k && v[i].second.second>=k){
//         p=fun(v,dp,i+1,v[i].first);
//     }
//     return  dp[{i,k}] =max(p,fun(v,dp,i+1,k));
   
//  }
// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n,k;
//         cin>>n>>k;
//         vector<pair<int,pair<int,int>>>v;
//         for(int i=0;i<n;i++){
//             int a,b,c;
//             cin>>a>>b>>c;
//             v.push_back({c,{a,b}});
//         }
//         sort(v.begin(),v.end());
//        map<pair<int,int>,int>dp;
//        cout<<fun(v,dp,0,k)<<endl;
//     }
//     return 0;
// }
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<pair<int,pair<int,int>>>v;
        for(int i=0;i<n;i++){
            int a,b,c;
            cin>>a>>b>>c;
            v.push_back({a,{b,c}});
        }
        sort(v.begin(),v.end());
        for(int i=0;i<n;i++){
            if(k>=v[i].first && k<v[i].second.first){
                if(k<=v[i].second.second){
                    k=v[i].second.second;
                }
            }
        }
        cout<<k<<endl;
    }}