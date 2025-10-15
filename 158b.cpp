#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<int ,int>m;
    for(int i=1;i<=n;i++){
        int a;
        cin>>a;
        m[a]++;
    }
   int k=0;
   k+=m[4];
   if(m[3]>=m[1]){
    k+=m[3];
    m[1]=0;
   }
   else{
    k+=m[3];
    m[1]-=m[3];
   }
   if(m[2]%2==0){
    k+=m[2]/2;
   }
   else{
    k+=m[2]/2+1;
    if(m[1]>2){
        m[1]-=2;
    }
    else{
        m[1]=0;
    }}
    if(m[1]%4==0){
        k+=m[1]/4;
    }
    else{
        k+=m[1]/4+1;
    }
    cout<<k;
   
}