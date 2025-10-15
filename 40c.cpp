#include<bits/stdc++.h>
using namespace std;
int main(){
    long long  n,x,m,y;
    cin>>n>>x>>m>>y;
    if(n>m){
        n=n^m;
        m=n^m;
        n=n^m;
        x=x^y;
        y=x^y;
        x=x^y;
    }
 
    if(n+m<=abs(y-x)){
        cout<<n+m+1;
    }
    else if(n+m>abs(y-x)&&m<=abs(y-x)){
        cout<<fixed <<setprecision(0)<<n+m+1+pow(n+m-abs(y-x),2);
    }
    else if(m>abs(y-x)&&n+abs(y-x)>=m && 2*n<=m){
        cout<<fixed <<setprecision(0)<<m+n-(m-abs(y-x))+1+(2*pow(n,2))-(pow(n-m+abs(y-x),2)); 
    }
    else if(m>abs(y-x)&&n+abs(y-x)>=m &&n==m){
        cout<<fixed <<setprecision(0)<<n+abs(y-x)+1+pow(n,2);
    }
    else{
        cout<<fixed <<setprecision(0)<<pow(n,2)+n;
    }
    return 0;
}