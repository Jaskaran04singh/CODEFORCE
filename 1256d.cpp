#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long  n;
        long long p;
        cin>>n>>p;
        string s;
        cin>>s;
        long long k=0,j=0,f=0;
        for(int i=0;i<n;i++){
            if(s[i]=='0' &&f==0){
                j++;
                continue;
            }
            if(s[i]=='1'){
                f=1;
            }
            if(s[i]=='0'){
                if(i-j<=p){
                   swap(s[i],s[j]);
                    p-=i-j;
                    j++;
                
                if(p<=0){
                    break;
                }}
                else{
                    s[i]='1';
                    s[i-p]='0';
                    p=0;
                    break;
                }
            }
           
        }
        cout<<s<<endl;
    }
    return 0;}


    