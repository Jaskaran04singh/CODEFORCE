#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int n;
    cin>>n;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i].first>>v[i].second;
    }
    long long sum=0;
   map<int,int>m;
    for(int i=1;i<s.size();i++){
        if(s[i-1]==s[i]){
            sum++;
        }
       m[i+1]=sum;
    }
    for(int i=0;i<n;i++){
       
        cout<<m[v[i].second]-m[v[i].first]<<endl;
    }
    return 0;
}