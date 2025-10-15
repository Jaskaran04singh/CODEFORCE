#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k=0,m=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]>=a[i-1] &&i>0){
            k++;
        }
        else{
            if(k>=m){
                m=k;
            }
            k=0;
        }

    }
    cout<<m<<endl;
}