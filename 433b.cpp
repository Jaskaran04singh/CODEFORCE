#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long sum=0;
    vector<pair<int,long long>>v(n),v1(n);
    for(int i=0;i<n;i++){
        cin>>v[i].first;
        v1[i].first=v[i].first;
        sum+=v[i].first;
        v[i].second=sum;
    }
    sum=0;
    sort(v1.begin(),v1.end());
    for(int i=0;i<n;i++){
        sum+=v1[i].first;
        v1[i].second=sum;
    }
    int m;
    cin>>m;
    for(int i=0;i<m;i++){
        int s,l,r;
        cin>>s>>l>>r;
        if(s==1){
          cout<<v[r-1].second-v[l-1].second+v[l-1].first<<endl;
        }
        else{
            cout<<v1[r-1].second-v1[l-1].second+v1[l-1].first<<endl;
        }
        
        }
    
    return 0;
}