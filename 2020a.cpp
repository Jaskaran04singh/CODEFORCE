#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        long long int n,m,c=1,s=0;
        cin>>n>>m;
        if(m==1){
            cout<<n<<endl;
            continue;
        }
   
    while(n>0){
        while(c<=n){
            c*=m;
            if(c>n){
                c/=m;
                break;
            }
        }
        s++;
        n-=c;
        c=1;
    }

     cout<<s<<endl;  
    }
}