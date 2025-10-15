#include<bits/stdc++.h>
using namespace std;
int main (){
    int k,r;
    cin>>k>>r;
    for(int i=1;i<=9;i++){
       int p=k*i;
       
       if((p-r)%10==0||p%10==0){
        cout<<i;
        break;
       }
    }
    return 0;
}