#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        string s;
        cin>>s;
        int c=0;
        map<char,int>m;
        for(int j=0;j<s.size();j++){
            m[s[j]]++;
        }
        for(int j=0;j<s.size();j++){
            if(m[s[j]]%2==0){
                c++;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        if(c==m.size()){
            cout<<"YES"<<endl;
        }

    }
}