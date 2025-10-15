#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,a,b,c;
        cin>>n>>a>>b>>c;
        int sum=a+b+c;
        int p=n/sum;
        int p1=n%sum;
        if(p1==0){
            cout<<p*3<<endl;
        }
        else if(a>=p1){
            cout<<p*3+1<<endl;
        }
        else if(a+b>=p1){
            cout<<p*3+2<<endl;
        }
        else{
            cout<<p*3+3<<endl;
        }
    }
    return 0;
}