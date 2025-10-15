#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,x,y;
    cin>>n>>x>>y;
    int c=0;
    int p;
    for(int i=0;i<n;i++){
        cin>>p;
        if(x>=p){
            c++;
        }
    }
    if(x>y){
        cout<<n;
    }
    else if(y>x){
        cout<<(c+1)/2;
    }
    else{
        cout<<min((n+1)/2,(c+1)/2);
    }
    return 0;
}