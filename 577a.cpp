#include<bits/stdc++.h>
using namespace std;
int main(){
    long long  n,x,m;
    cin>>n>>x;
    m=n;
   
        int c=0;
        while(n){
            if(x<=n*m && x%n==0){
                c++;
            }
            n--;
        }
        cout<<c;
    
    
}