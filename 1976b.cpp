#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,c=0,p=0;
        cin>>n;
        int a[n],b[n+1];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
      for(int i=0;i<=n;i++){
            cin>>b[i];
             if(b[i]>=a[i] &&i<n){
                c+=b[i]-a[i];
            }
            else if(i<n){
                c+=a[i]-b[i];
            }
        }
        long long m=1000000000;
        for(int i=0;i<n;i++){
               if((b[n]>=b[i]&& b[n]<=a[i])||(b[n]<=b[i]&& b[n]>=a[i])){
                p++;
                break;
               }
               else {
                if(a[i]>=b[n] && b[i]>=b[n] && m>(min(a[i],b[i])-b[n])){
                    m=(min(a[i],b[i])-b[n]);
                }
                else if(a[i]<=b[n] && b[i]<=b[n] && m>(b[n]-max(a[i],b[i]))){
                    m=b[n]-max(a[i],b[i]);
                }
               }
        }
        if(p==1){
            c++;
        }
        else{
            c+=m+1;
        }
        cout<<c<<endl;
    }
    return 0;
}