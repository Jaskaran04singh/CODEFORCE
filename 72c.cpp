#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int i=1;
    long long s=0,s1=0;
    while(i<=n){
        if(n%i==0){
            if(i%2){
                s1++;
            }
            else{
                s++;
            }
        }
        i++;
    }
    if(s==s1){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    return 0;
}