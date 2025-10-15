#include<bits/stdc++.h>
using namespace std;
int  b(int n,int &c){
    if(n==1){
        c++;
        return 1;
    }
    if(n%2!=0){
        c++;
        n-=1;
    }
    n=n/2;
    b(n,c);
    return c;
}
int main(){
    int n,c=0;
    cin>>n;
   cout<<b(n,c);
    
}