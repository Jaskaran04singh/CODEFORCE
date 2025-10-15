#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,t,s1;
    cin>>s>>t>>s1;
map<char,int>m;
map<char,int>p;
map<char,int>m1;
map<char,int>p1;
    for(int j=0;j<s.length();j++){
                m1[s[j]]++;
            }
    for(int j=0;j<t.length();j++){
                p1[t[j]]++;
            }        
    for(int i=0;i<s1.length();i++){
        for(int j=0;j<s.length();j++){
            if(s[j]==s1[i]){
                m[s[i]]++;
            }
        }
    }
    for(int i=0;i<s1.length();i++){
        for(int j=0;j<t.length();j++){
            if(t[j]==s1[i]){
                p[t[i]]++;
            }
        }
    }
    if((m1.size()+p1.size())==(m.size()+p.size())){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}