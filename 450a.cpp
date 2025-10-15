#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<pair<int,int>>q;
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        q.push({x,i});
    }
    while(q.size()>1){
        auto x=q.front();
        q.pop();
        if(x.first>m){
            q.push({x.first-m,x.second});
        }
    }
    auto x=q.front();
    cout<<x.second;
    return 0;
}