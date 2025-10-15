#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i=1;i<=t;i++){
        int a,b,c;
        cin>>a>>b>>c;
        if(b>c && b>a){
            cout<<"PEAK"<<endl;
        }
        else if(c>b && b>a){
            cout<<"STAIR"<<endl;
        }
        else{
            cout<<"NONE"<<endl;
        }
    }
}