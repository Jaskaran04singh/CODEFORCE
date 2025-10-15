#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m,q;
        cin>>n>>m>>q;
        int a[m],b[q],c[m+2];
        for(int j=0;j<m;j++){
            cin>>a[j];
        }
         for(int j=0;j<q;j++){
            cin>>b[j];
        }
        if(a[0]>b[0]){
            c[0]=a[0]-1;
        }
        if(b[q]>a[m]){
            c[]
        }
    }
    return 0;
}