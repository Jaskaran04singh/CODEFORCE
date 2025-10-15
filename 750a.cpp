#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    int l=240-k;
    if(l-((5*n*(n+1))/2)>=0){
        cout<<n;
        return 0;
    }
    for(int i=1;i<=n;i++){
        if(l-((5*i*(i+1))/2)<0){
            cout<<i-1;
            break;
        }
    }
    return 0;
}