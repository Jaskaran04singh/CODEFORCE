#include<bits/stdc++.h>
using namespace std;
int main(){
    string st;
    cin>>st;
    int c=0,c1=0;
    for(int i=0;i<st.length();i++){
        if(st[i]>=97){
            c++;
        }
        else{
            c1++;
        }
    }
    if(c>=c1){
        for(int i=0;i<st.length();i++){
            if(st[i]<97){
                cout<<(char)(st[i]+32);
            }
            else{
                cout<<st[i];
            }
        }
    }
    else{
        for(int i=0;i<st.length();i++){
            if(st[i]>=97){
                cout<<(char)(st[i]-32);
            }
            else{
                cout<<st[i];
            }
        }

    }
    return 0;
}