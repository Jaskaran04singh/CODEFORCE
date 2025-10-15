#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,m=0;
    cin>>t;
    for(int i=1;i<=t;i++){
        int h;
        cin>>h;
        if(h>m){
            m=h;
        }
        cout<<m;
    }
    return 0;
}