#include<vector>
#include<map>
#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        map<int,int>mp;
        for(int  i=0;i<n;i++){
            cin>>v[i];
            mp[v[i]]++;
        }
        int p=0;
        for(auto it:mp){
            if(it.first!=it.second){
                p=1;
                cout<<-1<<endl;
                break;
            }
        }
        if(p==0){
            for(int i=0;i<n;i++){
                cout<<v[i]+1<<" ";
            }
            cout<<endl;
        }
    }
}