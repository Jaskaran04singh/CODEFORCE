#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int a=n,b=n,c=n,d=n,e=0;
        for(int j=0;j<(4*n);j++){
            if(s[j]=='A' && a>0){
                a--;
                e++;
            }
            else if(s[j]=='B' && b>0){
                b--;
                e++;
            }
            else if(s[j]=='C'&& c>0){
                c--;
                e++;
            }
            else if(s[j]=='D'&& d>0){
                d--;
                e++;
            }
        }
        cout<<e<<endl;
    }
}