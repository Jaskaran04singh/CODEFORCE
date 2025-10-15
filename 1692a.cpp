#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int m,c=0;
        for(int j=1;j<=4;j++){
            int p;
            cin>>p;
            if(j==1){
                m=p;
            }
            if(m<p){
                c++;
            }
            
        }
        cout<<c<<endl;
    }
    return 0;
}