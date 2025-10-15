#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        queue<int>q;
        q.push(n);
        map<int,int>mp;
        while(!q.empty()){
            int p=q.front();
            q.pop();
            mp[p]++;
            if(p%3==0){
                q.push((p/3)*2);
                q.push((p/3));
            }
        }
        if(mp[m]){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}