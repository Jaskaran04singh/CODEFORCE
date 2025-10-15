#include<iostream>
using namespace std;
int main(){
    int n,count=0;
    cin>>n;
    for(int j=1;j<=n;j++){
        for(int i=1;i<=3;i++){
           int t;
           cin>>t;
           if(t==1){
            count+=1;
           }
         }
    cout<<endl;}
    cout<<count/3;    
    return 0;
}