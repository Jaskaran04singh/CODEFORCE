#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m,c=0;
    cin>>n>>m;
    string s,t;
    cin>>s;
    while(m--){
        for(int i=0;i<n-1;i++){
            if(s[i]=='B'&& s[i+1]=='G'){
                swap(s[i],s[i+1]);
            }
        }
    }
    cout<<s;
    return 0;
}
