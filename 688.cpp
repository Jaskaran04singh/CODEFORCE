#include<bits/stdc++.h>
using namespace std;
int main(){
    string st;
    string s1="";
    cin>>st;
    int p=st.length();
    for(int i=0;i<2*p;i++){
        if(i<p){
            s1+=st[i];
        }
        else{
            s1+=st[2*p-1-i];
        }
    }
    cout<<s1;
    return 0;
}