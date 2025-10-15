#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n,a,b,c;
    cin>>n>>a>>b>>c;
    long long c1=0;
    for(int i=0;i<=a;i++){
        for(int j=0;j<=b;j++){
           long long k=(n-j-(i/2))/2;
           if(k>=0&& k<=c && 2*k+j+(i/2)==n){
            c++;
           }
        }
        i++;
    }
    cout<<c1;
    return 0;
}