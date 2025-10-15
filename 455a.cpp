#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<int,int>m;
    for(int i=1;i<=n;i++){
        int  a;
        cin>>a;
        m[a]++;
    }
    vector<int>v;
    for(auto it:m){
        v.push_back(it.first);
    }
    long long sum=0;
    sort(v.rbegin(),v.rend());
    for(int i=1;i<v.size();i++){
      
    }
}