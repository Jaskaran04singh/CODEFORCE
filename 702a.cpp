#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m=0,b=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n-1;i++){
        if(a[i+1]>a[i]){
            m++;
        }
        else{
            if(b<m){
                b=m;
            }
            m=0;
        }
    }
    cout<<b;
    return 0;
}