#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        if(n>k){
            cout<<k<<endl;
            continue;
        }
        long long low=2,high=1999999999;
        while(low<=high){
            long long  mid=low+(high-low)/2;
            if(k==mid-(mid/n)){
              if(mid%n==0){
                mid--;
              }
                cout<<mid<<endl;
                break;
            }
            else if(k>mid-(mid/n)){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
        }
    }
    return 0;
}