#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,s=0,c=1;
    cin>>n;
    int a[n];
    for(int j=0;j<7;j++){
        cin>>a[j];
    }
    while(n>0){
    
    for(int i=0;i<7;i++){
        n-=a[i];
        s=i+1;
        if(n<=0){
            break;
        } 
    } 
    if(n>0)
     {    
       s=0;}
       }
    cout<<s;
    return 0;
}