#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int l=0,r=n-1,c=0,c1=0;
    int suma=0,sumb=0;
    while(l<=r){
        if(suma>sumb){
            sumb+=a[r];
            r--;
            c++;
        }
        else{
            suma+=a[l];
            l++;
            c1++;
        }
    }
    cout<<c1<<" "<<c;
    return 0;
}