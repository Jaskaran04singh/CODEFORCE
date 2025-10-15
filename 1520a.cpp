#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        set<char>t;
        t.insert(s[0]);
        bool f=true;
        for(int i=1;i<n;i++){
            if(s[i-1]!=s[i]){
                if(t.find(s[i])==t.end()){
                    t.insert(s[i]);
                }
                else{
                    cout<<"NO"<<endl;
                    f=false;
                    break;
                }
            }
        }
        if(f){
        cout<<"YES"<<endl;}
    }
    return 0;
}