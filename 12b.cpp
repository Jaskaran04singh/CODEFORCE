#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,t;
    cin>>s>>t;
    vector<int>v;
    int c=0,p=0;
    if(s.length()==1 && t.length()==1 && s[0]==t[0]){
        cout<<"OK";
        return 0;
    }
    for(int i=0;i<s.length();i++){
        if(s[i]==48){
            p++;
        }
        v.push_back(s[i]);
    }
    sort(v.begin(),v.end());
    if(p){
        c=p;
    }
    swap(v[0],v[c]);
    int z=0;
    for(int i=0;i<s.length();i++){
        if(v[i]!=t[i]){
            z=1;
            cout<<"WRONG_ANSWER";
            break;
        }
    }
    if(z==0){
        cout<<"OK";
    }
    return 0;
}