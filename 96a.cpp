#include<bits/stdc++.h>
using namespace std;
int main(){
    int n=0;
    string s;
    string p="pi";
    cin>>s;
    for(int i=0;i<s.length();i++){
        int count=0;
        for(int j=n;j<n+6;j++){
            if(s[j]==s[j+1]){
                count++;
            }
        }
        n++;
         if(count==6){
            cout<<"YES"<<endl;
             p="Yes";
            break;
        }
        
    }
    if(p=="pi"){
        cout<<"NO"<<endl;
    }
    return 0;
}