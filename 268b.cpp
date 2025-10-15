#include<bits/stdc++.h>
using namespace std;
int check(long long n,long long &p){
    if(n==1){
        return p;
    }
   long long t=check(n-1,p);
   p+=n-1;
   return t+p;
}
int main(){
    long long  n,p=1;
    cin>>n;
    cout<<check(n,p);
}