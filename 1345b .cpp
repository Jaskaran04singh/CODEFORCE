#include<bits/stdc++.h>
using namespace std;
int main(){
     int t;
     cin>>t;
     while(t--){
        long long n;
        cin>>n;
        int c=0;
        while(n>=2){
            long long ans=0;
            c++;
            int low=1,high=n;
            while(low<=high){
                long long mid=low+((high-low)/2);
                if((((3*mid*mid)+mid)/2)<=n){
                    ans=mid;
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
            n=n-(((3*ans*ans)+ans)/2);
        }
        cout<<c<<endl;
     }
}