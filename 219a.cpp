#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int l=s.size();
    map<char,int >m;
    for(int i=0;i<l;i++){
        m[s[i]]++;
    }
    string t="";
    for(auto it:m){
        
        if(it.second%n){
            cout<<-1;
            return 0;
        }
        for(int i=0;i<(it.second/n);i++){
            t+=it.first;
        }
    }
    
    for(int i=0;i<n;i++){
        cout<<t;
    }
    return 0;
}