#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c=0,c1=0,c2=0;
    cin>>n;
    string s;
    cin>>s;
    if(n<26){
        cout<<"NO";
        return 0;
    }
    map<int,int>m;
    for(int i=0;i<n;i++){
        if(s[i]>=97){
            m[s[i]-96]++;
        }
        else if(s[i]>=65){
            m[s[i]-64]++;
        }
    }
    
    if(m.size()==26){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}