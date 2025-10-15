#include<bits/stdc++.h>
using namespace std;
int main(){
    string st;
    cin>>st;
    int l=st.length(),c=0;
    for(int i=0;i<l;i++){
        if(st[i]=='4'||st[i]=='7'){
            c++;
        }
    }
    if(c==4 ||c==7){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}