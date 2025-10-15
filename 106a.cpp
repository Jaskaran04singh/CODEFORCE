#include<bits/stdc++.h>
using namespace std;
bool fun(char a,char b){
    if(a=='A'||(a=='K'&&b!='A')||(a=='Q'&&b!='K'&&b!='A')||(a=='J'&&b!='Q'&&b!='K'&&b!='A')||(a=='T'&& b!='J' &&b!='Q'&&b!='K'&&b!='A')||(a>b&&b<65)){
        return true;
    }
    return false;
}
int main(){
    char c;
    cin>>c;
    string s,t;
    cin>>s>>t;
    if((s[1]==t[1])){
        if(fun(s[0],t[0])){
        cout<<"YES";}
        else{
            cout<<"NO";
        }
    }
    else{
        if(s[1]==c){
            cout<<"YES";
        }
        else{
        cout<<"NO";}
    }
}