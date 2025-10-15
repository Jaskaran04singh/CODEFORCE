#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        string s,t;
        cin>>s>>t;
        cout<<t[0]<<s[1]<<s[2]<<" "<<s[0]<<t[1]<<t[2]<<endl;
    }
}