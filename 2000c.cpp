#include<bits/stdc++.h>
using  namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int m;
        cin>>m;
        for(int i=0;i<m;i++){
            string s;
            cin>>s;
            if(s.length()!=n){
                cout<<"NO"<<endl;
                continue;
            }
            map<char,int>m;
            map<int,char>mp;
            for(int j=0;j<s.length();j++){
                if(m.find(s[j])==m.end()){
                    m[s[j]]=v[j];
                }
                else{
                    if(m[s[j]]!=v[j]){
                        cout<<"NO"<<endl;
                        goto end;
                    }
                }
                if(mp.find(v[j])==mp.end()){
                    mp[v[j]]=s[j];
                }
                else{
                    if(mp[v[j]]!=s[j]){
                        cout<<"NO"<<endl;
                        goto end;
                    }
                }
            }
            cout<<"YES"<<endl;
            end:;
        }
    }
}