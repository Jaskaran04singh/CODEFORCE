#include<bits/stdc++.h>
using namespace std;
int main(){
    string st;
    cin>>st;
    map<char,int>m;
    for(int i=0;i<st.length();i++){
        m[st[i]]++;
    }
    int l=m.size();
    if(l%2==0){
        cout<<"CHAT WITH HER!";

    }
    else{
        cout<<"IGNORE HIM!";
    }
    
    return 0;
}