#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>>a;
    for(int i=0;i<n;i++){
       int t;
       cin>>t;
       int p;
       cin>>p;
       a.push_back({t,p});
    }
    sort(a.begin(),a.end());
    int p=0;
    for(int i=0;i<n;i++){
        int it=a[i].first;
        int it2=a[i].second;
        if(p<=it2){
            p=it2;
        }else{
            p=it;
        }
    }
    cout<<p;
}