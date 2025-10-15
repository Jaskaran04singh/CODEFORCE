#include<bits/stdc++.h>
using namespace std;
int sum(int n){
    int s=0;
    while(n){
        s+=n%10;
        n/=10;
    }
    return s;
}
int main(){
    int n;
    cin>>n;
    int c=0;
    for(int i=19;i<=11000000;i+=9){
        if(sum(i)==10){
            ++c;
            if(c==n){
                cout<<i;
                return 0;
            }
        }
    }
    return 0;
}