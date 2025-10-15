#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k,p;
        cin>>n>>k>>p;
        if(k<0){
            k=-k;
        }
        int sum=0;
        if(-(n*p)<=k && k<=n*p){
            if(k%p){
                sum++;
                k-=k%p;
            }
            if(k>0){
            sum+=k/p;}
            cout<<sum<<endl;
        }
        else{
            cout<<-1<<endl;
        }
        
    }
    return 0;
}