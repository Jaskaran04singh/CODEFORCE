#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    char a[n][m];
    int x=0,x1=0,y=0,y1=0,p=0;
    for(int i= 0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
            if(a[i][j]=='*' && p==0){
                x=i;
                y=j;
                p++;
            }
            if(a[i][j]=='*'){
                if(i>x1){
                    x1=i;
                }
                if(j<y){
                    y=j;
                }
                if(j>y1){
                    y1=j;
                }
            }
        }
    }

    for(int i=x;i<=x1;i++){
        for(int j=y;j<=y1;j++){
            cout<<a[i][j];
        }
        cout<<endl;
    }
    return 0;
}