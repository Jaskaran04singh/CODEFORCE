#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m=0,mi=10000,c=0,c1=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        int l;
        cin>>l;
        if(i==1){
            m=l;
            mi=l;
        }
        if(m<l && i>1){
            m=l;
            c++;
        }
         else if(mi>l){
            mi=l;
            c1++;
        }
    }
    cout<<c+c1;
    return 0;
}