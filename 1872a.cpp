#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int a,b,c,k=0;
        cin>>a>>b>>c;
        if(a==b){
            cout<<"0"<<endl;
        }
        else if(c==max({a,b,c})){
            cout<<"1"<<endl;
        }
        else{
            if(a>b){while(a>b){
                
                    b=b+c;
                    a=a-c;
                    k=k+1;
            }}
           else{
             while(b>a){
                    a=a+c;
                    b=b-c;
                    k=k+1;
                }}
            
            cout<<k<<endl;
        }
        
    }
}