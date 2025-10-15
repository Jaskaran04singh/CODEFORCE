#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int a[2],b[2],c=0;
        cin>>a[0]>>a[1]>>b[0]>>b[1];
        if(a[0]>b[0] && a[1]>b[1]){
            c+=2;
        }
        if(a[0]>b[1] && a[1]>b[0]){
            c+=2;
        }
        if(a[0]>b[0] && a[1]==b[1]){
            c+=2;
        }
        if(a[0]==b[0] && a[1]>b[1]){
            c+=2;
        }
        if(a[0]>b[1] && a[1]==b[0]){
            c+=2;
        }
        if(a[0]==b[1] && a[1]>b[0]){
            c+=2; 
        }
        cout<<c<<endl;
    }
    
}