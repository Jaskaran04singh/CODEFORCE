#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,c=0;
    cin>>n>>k;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
       
    }
   
    sort(a,a+n);
    
    if((a[k-1]<a[k] &&k>0)||(n==k)){
        cout<<a[k-1];
    }
    else if((k==0&& a[0]>1)||(n==1 && k==0 && a[0]>1)){
        cout<<a[0]-1;
    }
    else{
        cout<<-1;
    }
    return 0;
}