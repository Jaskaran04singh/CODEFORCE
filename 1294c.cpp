#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<int,int>m;
        int c=0,a=0,b=0,d=0;
        if(n%64==0){
            cout<<"YES"<<endl;
            cout<<2<<" "<<4<<" "<<n/8<<endl;
        }
        else if(n%8==0 && n>8 && (n/8)!=2 && (n/8)!=4){
            cout<<"YES"<<endl;
            cout<<2<<" "<<4<<" "<<n/8<<endl;
        }
        else if(n%2==0){
            for(int i=3;i*i<=n;i+=2){
                if(n%i==0 && 2!=n/(2*i) && i!=(n/(2*i))){
                    cout<<"YES"<<endl;
                    cout<<2<<" "<<i<<" "<<n/(2*i)<<endl;
                    goto end;
                }
            }
            cout<<"NO"<<endl;
            end:;
        }
        else{
        for(int i=3;i*i<=n;i+=2){
            if(n%i==0){
                for(int j=i+2;j*j<=n/i;j+=2){
                    if((n/i)%j==0&& j!=n/(j*i) && i!=n/(j*i)){
                        cout<<"YES"<<endl;
                        cout<<i<<" "<<j<<" "<<n/(j*i)<<endl;
                        goto p;
                    }
                }
                break;
            }
        }
        cout<<"NO"<<endl;
        p:;}
        
    }
}