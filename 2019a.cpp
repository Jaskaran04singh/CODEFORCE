#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m=0,p=0,q=0,z=0;
        cin>>n;
        for(int j=1;j<=n;j++){
            int a;
            cin>>a;
            if(m<=a && j%2==0){
                m=a;
                p=j;
                
            }
            if(z<=a && j%2!=0){
                    z=a;
                    q=j;
                }
    
        }
      if(m>z ){
        cout<<m+(n/2)<<endl;
      }
      else if(z>=m && n%2==0){
            cout<<z+(n/2)<<endl;
      }
      else if(z>=m){
        cout<<z+(n/2)+1<<endl;
      }
        
    }
}