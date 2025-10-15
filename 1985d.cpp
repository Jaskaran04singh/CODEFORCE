#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m,m1=0,m2=0,c=0,n1,n2;
        cin>>n>>m;
        char a[n][m];
        for(int j=0;j<n;j++){
            for(int k=0;k<m;k++){
                cin>>a[j][k];
                if(a[j][k]=='#'){
                    c++;
                }
            }
            if(c>m1){
                m1=c;
                n1=j;
            }
            c=0;
        }
        for(int j=0;j<m;j++){
            for(int k=0;k<n;k++){
                if(a[k][j]=='#'){
                    c++;
                }
            }
            if(c>m2){
                m2=c;
                n2=j;
            }
            c=0;
        }
        cout<<n1+1<<" "<<n2+1<<endl;
    }
}