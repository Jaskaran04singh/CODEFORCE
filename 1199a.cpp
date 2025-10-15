#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c,d,t=0;
    cin>>n>>c>>d;
    int m[n];
    map<int,int>p;
    for(int i=0;i<n;i++){
        cin>>m[i];
        p[m[i]]=i;
    }
    for(int i=0;i<n;i++){
        
        if(i<c){
            sort(m,m+c);
            if(m[c-1]<m[c]){
                cout<<p[m[0]];
            }
        }
        else if(i<n-d){
        sort(m+i,m+c+d+1+i);
        if(p[m[i+c]]==i+c){
            cout<<i+c+1;
            break;
        }}
        else{
            sort(m+n-d,m+n);
            if(m[n-d-1]>m[n-1]){
                cout<<p[m[n-d]];
            }
        }
    }
   
}