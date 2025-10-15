#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int l,r,j=1;
        cin>>l>>r;
        while(r>=l){
                l=l+j;
                j=j+1;
        }
        cout<<j-1<<endl;
    }
}