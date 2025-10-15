#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    int c=1;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i>0 && a[i-1]!=a[i] ){
            c++;
            
    }}
    cout<<c;
    return 0;
}