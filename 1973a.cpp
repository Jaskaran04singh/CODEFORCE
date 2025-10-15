#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int a[3],e=0,c=0;
        cin>>a[0]>>a[1]>>a[2];
        sort(a,a+3);
        if((a[0]+a[1]+a[2])%2!=0){
            cout<<"-1"<<endl;
        }
        else{
            while(a[0]!=0 || a[1]!=0){
            a[2]-=1;
            a[1]-=1;
            e++;
                sort(a,a+3);
            }
            cout<<e<<endl;
        }
    }
}