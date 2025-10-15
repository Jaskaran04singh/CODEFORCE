#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        char a[8][8];
        int p[8]={0};
        int m[8][2]={0};
        for(int j=0;j<8;j++){
            for(int k=0;k<8;k++){
                cin>>a[j][k];
                if(a[j][k]=='#'){
                     m[j][p[j]]=k;
                    p[j]++;
                }
            }
        }
        for(int j=1;j<7;j++){
            if(p[j-1]==2&&p[j+1]==2 && p[j]==1){
                cout<<j+1<<" "<<m[j][0]+1<<endl;
                break;
            }
        }
    }
    return 0;
}