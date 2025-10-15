#include<bits/stdc++.h>
using namespace std;
int main(){
    int  n;
    double c=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        double l;
        cin>>l;
        c+=l;
    }
    cout<<fixed<<setprecision(14)<<c/n;
    return 0;
}