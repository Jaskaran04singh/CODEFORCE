#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s,t;
        cin>>s>>t;
        int i=0,j=0;
        while(i<s.size()){
            if(j<t.size() && s[i]==t[j]){
                j++;
            }
            if(j<t.size() && s[i]=='?'){
                s[i]=t[j];
                j++;
            }
            if(j>=t.size() && s[i]=='?'){
                s[i]='a';
            }
            i++;
        }
        if(j<t.size()){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
            cout<<s<<endl;
        }
    }
    return 0;
}