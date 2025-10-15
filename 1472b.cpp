#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int a,k=0,l=0;
        cin>>a;
        int s[a];
        for(int j=0;j<a;j++){
            cin>>s[j];
        }
        sort(s,s+a);
        for(int j=a-1;j>=0;j--){
        if(k>=l){
            l+=s[j];
        }
        else{
            k+=s[j];
        }}
        if(k==l){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}