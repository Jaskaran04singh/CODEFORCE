#include<bits/stdc++.h>
using namespace std;
int main(){
    int k,n,w;
    cin>>k>>n>>w;
    int l=(k*w*(w+1))/2; 
    if(l>=n){
        cout<<l-n;
    }
    else{
        cout<<"0";
    }
    return 0;
}