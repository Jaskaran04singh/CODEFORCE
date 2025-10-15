#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    map<string,string>mp;
    for(int i=0;i<m;i++){
        string s,t;
        cin>>s>>t;
        if(s.size()>t.size()){
            mp[s]=t;
        }
        else{
            mp[s]=s;
        }
    }
    for(int i=0;i<n-1;i++){
        string s;
        cin>>s;
        cout<<mp[s]<<" ";
    }
    string s;
    cin>>s;
    cout<<mp[s];
    return 0;
}