#include<bits/stdc++.h>
using namespace std;
int main (){
    string st;
    cin>>st;
    if(st[0]>=97){
        cout<<(char)(st[0]-32);}
    else{
        cout<<st[0];
    }
    for(int i=1;i<st.length();i++){
        cout<<st[i];
    }
    return 0;
}