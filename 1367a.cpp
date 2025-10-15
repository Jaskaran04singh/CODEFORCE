#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        string s;
        cin>>s;
        cout<<s[0];
        for(int j=1;j<s.length()-1;j++){
            cout<<s[j];
            j++;
        }
        cout<<s[s.size()-1]<<endl;
    }
}