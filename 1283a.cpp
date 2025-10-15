#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int h,m;
        cin>>h>>m;
        cout<<(24-h)*60+(60-m)<<endl;
    }
}