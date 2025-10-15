#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n;
        cin>>n;
        char a[n][4];
        int p[n];
        for(int j=0;j<n;j++){
            for(int k=0;k<4;k++){
                cin>>a[j][k];
                if(a[j][k]=='#'){
                    p[j]=k;
                }
            }
        }
        for(int j=n-1;j>=0;j--){
            cout<<p[j]+1<<" ";
        }
        cout<<endl;
    }
}