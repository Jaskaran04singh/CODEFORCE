#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int c=0;
    if(n%5!=0){
        c++;
    }
    c+=n/5;
    cout<<c;
    return 0;
}