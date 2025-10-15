#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,a[n],c=0;
    cin>>n>>k;
    for(int i=0;i<n;i++){
        cin>>a[i];
        cout<<endl;
        if(i>=1){
            if(a[i]==a[i-1]){
                c++;
            }
        }
    }
    cout<<n-c;
    
    return 0;
}