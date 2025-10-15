#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,p=0,q=0,s=0,t=0;
    cin>>n;
    int a[n],b[n]={0},c[n]={0},d[n]={0};
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]==1){
            b[i]=i+1;
            q++;
        }
        else if(a[i]==2){
            c[i]=i+1;
            s++;
        }
        else{
            d[i]=i+1;
            t++;
        }
    }
    cout<<min({q,s,t})<<endl;
    for(int i=1;i<=min({q,s,t});i++){
        for(int j=0;j<n;j++){
            if(b[j]!=0){
                cout<<b[j]<<" ";
                b[j]=0;
                break;
                
            }}
        for(int j=0;j<n;j++){    
             if(c[j]!=0 ){
                cout<<c[j]<<" ";
                c[j]=0;
                break;
            }}
        for(int j=0;j<n;j++){
             if(d[j]!=0 ){
                cout<<d[j]<<" ";
                d[j]=0;
                break;
            }}
            cout<<endl;
        }
    }
