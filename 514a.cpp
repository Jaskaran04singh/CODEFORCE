#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    if(s[0]!='9' && s[0]>'4'){
        cout<<(char)('0'+'9'-s[0]);
    }
    else {
        cout<<s[0];
    }
    for(int i=1;i<s.size();i++){
        if(s[i]>'4'){
            cout<<(char)('0'+'9'-s[i]);
        }
        else{
            cout<<s[i];
        }
    }

    return 0;
}