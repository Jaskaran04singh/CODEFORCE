#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x,y,c=0,c1=0;
    cin>>n>>x>>y;
    string s;
    cin>>s;
    for(int i=n-1;i>=n-x;i--){
        if(s[i]=='1'){
            c++;
        }
    }
    
    if(s[n-y-1]=='1'){
        cout<<c-1;
    }
    else if(s[n-y-1]!='1' ){
        cout<<c+1;
    }
    else{
        cout<<c;
    }
    return 0;
}