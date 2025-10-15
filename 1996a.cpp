#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,c=0;
        cin>>n;
        c+=n/4;
        c+=(n-((n/4)*4))/2;
        cout<<c<<endl;
        
    }
}