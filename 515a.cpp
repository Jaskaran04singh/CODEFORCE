#include<bits/stdc++.h>
using namespace std;
int main(){
    long long a,b,s;
    cin>>a>>b>>s;
    long long p;
    if(a<=0 && b>=0)
     p=s+a-b;
    else if(a>=0 && b<=0){
        p=s-a+b;
    }
    else if(a<0 && b<0 ){
        p=s+a+b;
    }
    else{
        p=s-a-b;
    }
    if(p<0){
        cout<<"No";
    }
    else if(p==0||p%2==0){
        cout<<"Yes";
    }
    else{
         cout<<"No";
    }
    return 0;
}