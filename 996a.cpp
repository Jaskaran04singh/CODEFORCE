#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    int a=0;
    a+=t/100;
    t=t%100;
    a-=t/20;
    a+=t/10;
    t=t%10;
    a+=t/5;
    t=t%5;
    a+=t;
    cout<<a;
    return 0;
}