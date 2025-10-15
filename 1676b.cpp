#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a[n];
        int maxi=0,mini=INT_MAX;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(mini>a[i]){
                mini=a[i];
            }
            if(maxi<a[i]){
                maxi=a[i];
            }
        }
        if(mini==maxi){
            cout<<0<<endl;
        }
        else{
            int sum=0;
            for(int i=0;i<n;i++){
                sum+=a[i]-mini;
            }
            cout<<sum<<endl;
        }
    }
    return 0;
}