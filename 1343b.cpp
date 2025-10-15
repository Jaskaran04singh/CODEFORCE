#include<bits/stdc++.h>
using namespace std;
int main (){
    int t;
    cin>>t;
    for (int i=1;i<=t;i++){
        int n,sum=0;
        cin>>n;
        if(n%4!=0){
            cout<<"NO"<<endl;
        }
        else{
            for(int j=0;j<n/2;j++){
                cout<<2*(j+1);
                sum+=2*(j+1);
            }
             for(int j=0;j<n/2-1;j++){
                cout<<2*j+1;
                sum-=2*j+1;
            }
            cout<<sum<<endl;
        }
    }
    return 0;
}