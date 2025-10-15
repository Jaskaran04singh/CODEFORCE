#include<iostream>
using namespace std;
int main(){
    int n,k,count=0;
    cin>>n>>k;
    int a[n+1];
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        if(a[i]>=a[k]){
            if(a[i]==0){
                
            }
            else{count+=1;}
        }
    }
    cout<<count;
    return 0;
}