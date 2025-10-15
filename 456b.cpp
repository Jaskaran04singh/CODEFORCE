#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    if(s.size()==1){
        if((s[0]-48)%4==0){
            cout<<4;
        }
        else{
            cout<<0;
        }
    }
    else{
        if((s[s.size()-1]+(s[s.size()-2]*10))%4==0){
            cout<<4;
        }
        else{
            cout<<0;
        }
    }
    return 0;
}
