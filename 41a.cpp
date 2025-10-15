#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,st;
    cin>>s>>st;
    int c=0;
    for(int i=0,j=st.length()-1;i<s.length(),j>=0;i++,j--){
            if(s[i]==st[j]){
                c++;
            }
    }
    if(c==max(s.length(),st.length())){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}