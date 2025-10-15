#include<bits/stdc++.h>
using namespace std;
int main (){
    long long n,c=0;
    cin>>n;
    if(n%2!=0){
        cout<<"0";
        return 0;
    }
    // for(long long i=1;i<n-1;i++){
    //     for(long long j=n-2;j>i;j--){
    //         if((2*i+2*j)==n){
    //             c++;
    //         }
    //     }
    // }
    if(n%4!=0){
        cout<<n/4;
    }
    else{
        cout<<n/4-1;
    }
    return 0;
}