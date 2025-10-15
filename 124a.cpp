#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,a,b;
    cin>>n>>a>>b;
    if(a+b-1>=n){
    cout<<n-a;}
    else{
        cout<<b+1;
    }
}