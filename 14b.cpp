include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x;
    cin>>n>>x;
    vector<pair<int,int>>v(n);
    int mini=1000,maxi=0;
    for(int i=0;i<n;i++){
        cin>>v[i].first>>v[i].second;
        if(v[i].first>v[i].second){
            swap(v[i].first,v[i].second);
        }
        if(mini>v[i].second){
            mini=v[i].second;
        }
        if(maxi<v[i].first){
            maxi=v[i].first;
        }
    }
    if(maxi<=mini){
        maxi=maxi-x;
        if(maxi<=0){
            cout<<0;
     }
        else{
            cout<<maxi;
        }
    }
    else{
        if(maxi>=mini+x){
            cout<<mini-x;
        }
        else{
            cout<<-1;
        }
    }
    return 0;
}