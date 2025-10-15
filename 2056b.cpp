#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,p=0;
        cin>>n;
         map<int,int>m;
        int a[n];
        for(int i=0;i<n;i++){
             string s;
             cin>>s;
            for(int j=0;j<n;j++){
              if(s[j]=='0' && j<i){
                   m[i]++;
                }
               if(s[j]=='1'&& j<i){
                m[i]--;
               } 
            }
            
        }
        for(int i=0;i<n;i++){
            int mx=INT_MIN;
            for(int j=n-1;j>=0;j--){
                    if(mx<=m[j]){
                        mx=m[j];
                        p=j;
                    }
            }
             m[p]=INT_MIN;
            a[i]=p+1;
        }
        for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
    return 0;
}