#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s[n];
        map<string,int>m;
        for(int i=0;i<n;i++){
            cin>>s[i];
            m[s[i]]++;
        }
        string t(n,'0');
        for(int i=0;i<n;i++){
            for(int j=1;j<s[i].length();j++){
                if(m[s[i].substr(0,j)]>0 && m[s[i].substr(j,s[i].length()-1)]>0){
                    t[i]='1';
                }
            }
        }
        cout<<t<<endl;
    }
    return 0;
}