#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        map<string,int>m,mp;
        string s,t;
        cin>>s>>t;
        for(int i=0;i<s.size();i++){
            string p="";
            for(int j=i;j<s.size();j++){
                p+=s[j];
                m[p]++;
            }
        }
        for(int i=0;i<t.size();i++){
            string p="";
            for(int j=i;j<t.size();j++){
                p+=t[j];
                mp[p]++;
            }
        }
        int l=0;
        for(auto it:m){
            for(auto i:mp){
                if(it.first==i.first && it.first.size()>l){
                    l=it.first.size();
                }
            }
        }
        cout<<s.size()+t.size()-(2*l)<<endl;
    }
}