#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,p=0;
    cin>>n;
    vector<pair<int,int>>v;
    map<int,int>m;
    for(int i=1;i<(n*(n-1))/2;i++){
        int f,s;
        cin>>f>>s;
        v.push_back({f,s});
        m[f]++;
        m[s]++;
    }
    vector<int>t;
    for(int i=1;i<=n;i++){
        if(m[i]!=(n-1)){
            t.push_back(i);
            
        }
    }
    
  for(int i=0;i<((n*(n-1))/2)-1;i++){
    if(v[i].first==t[0]){
        for(int j=0;j<(n*(n-1)/2)-1;j++){
            if(v[i].second==v[j].first){
                if(v[j].second==t[1]){
                    p++; 
                    break;
                }
            }
        }
    }
  }
  if(p>=1){
    cout<<t[0]<<" "<<t[1];
  }
  else{
    cout<<t[1]<<" "<<t[0];
  }
    return 0;
}
