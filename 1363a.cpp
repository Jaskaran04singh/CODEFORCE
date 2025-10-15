#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,k,c=0,c1=0;
        cin>>n>>k;
        int a[n];
        for(int j=0;j<n;j++){
            cin>>a[j];
            if(a[j]%2!=0){
                c++;
            }
            else{
                c1++;
            }
    }
        if(c==n &&k%2==0){
            cout<<"NO"<<endl;
        }
        else if(k%2!=0 && c>0){
        if(k-1<=c1 ){
            cout<<"YES"<<endl;
        }
        else if(k-1>c1){
            if(c1%2==0 && c1+c>=k){
                cout<<"YES"<<endl;
            }
            else if(c1%2!=0 && c1-1+c>=k){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    else if(k%2==0 && c>0){
        if(k-1<=c1){
            cout<<"YES"<<endl;
        }
        else if(k-1>c1){
            if(c1%2==0 && c1-1+c>=k){
                cout<<"YES"<<endl;
            }
            else if(c1%2!=0 && c1+c>=k){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    else{
        cout<<"NO"<<endl;
    }

    }
}