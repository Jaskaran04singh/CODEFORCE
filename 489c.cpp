#include<bits/stdc++.h>
using namespace std;
int main(){
    int m,s;
    cin>>m>>s;
    if(m==1 && s==0){
        cout<<0<<" "<<0;
        return 0;
    }
    if((s==0 && m!=1)||m<(s+8)/9){
        cout<<-1<<" "<<-1;
    }
    else{
        int n=s;
        string t="";
        while(n>0){
            if(n>=9){
                t+="9";
            }
            else{
                t+=n+48;
            }
            n=n-9;
        }
        string x=t;
        int p=0;
        if(t.size()<m){
            int c=m-t.size();
            t[t.size()-1]--;
            for(int i=0;i<c-1;i++){
                t+='0';
            }  
            t+='1';
            for(int i=t.size()-1;i>=0;i--){
                cout<<t[i];
            }
            cout<<" "<<x;
            for(int i=0;i<m-x.size();i++){
                cout<<0;
            }
        }
        else{
            for(int i=t.size()-1;i>=0;i--){
                cout<<t[i];
            }
            cout<<" "<<t;
        }
    }
    return 0;
}