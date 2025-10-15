#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    if(s[0]<97){
        cout<<s[0];
    }
    else{
        cout<<(char)(s[0]-32);
    }
    for(int i=1;i<s.size();i++){
        if(s[i]<97){
            cout<<(char)(s[i]+32);
        }
        else{
            cout<<s[i];
        }
    }
}