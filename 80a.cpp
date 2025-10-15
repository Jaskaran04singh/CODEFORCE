#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    if(m==50 ||m==48 ||m==49){
        cout<<"NO";
        return 0;
    }
    for(int i=n+1;i<50;i++){
        int a=0;
        for(int j=2;j<i;j++){
            if(i%j==0){
                a=1;
            }
        }
        if(a==0){
            if(m==i){
                cout<<"YES";
            }
            else{
                cout<<"NO";
            }
            break;
        }
    }
    return 0;
   
}