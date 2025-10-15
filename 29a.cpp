#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>>v;
    for(int i=0;i<n;i++){
        int f,s;
        cin>>f>>s;
        v.push_back({f,s});
    }
    int p=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(v[i].second+v[i].first==v[j].first&& v[i].first==v[j].second+v[j].first){
                    cout<<"YES";
                    p++;
                    break;
            }
        }
        if(p==1){
            break;
        }
    }
    if(p==0){
        cout<<"NO";
    }
    return 0;
    
}