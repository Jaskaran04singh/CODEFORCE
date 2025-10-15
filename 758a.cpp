#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,s=0,m=0;
    cin>>t;
    int st[t];
    for(int i=0;i<t;i++){
        cin>>st[i];
        if(st[i]>m){
            m=st[i];
        }
        }
        for(auto i:st){
           s+=m-i;
        }
        cout<<s; 
        
    return 0;
}