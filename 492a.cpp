#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i=1,a=0;
    cin>>n;
    while(n>0){
        n-=(i*(i+1))/2;
        if(n>=0){
        a++;
        i++;}
    }
    cout<<a;
    return 0;
}