#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int l=0,r=n-1,i=0,a=0,b=0,x=1,z=0;
        while(l<=r){
            z++;
            if(i==0){
                int sum=0;
                while(l<=r && sum<x){
                    sum+=v[l];
                    l++;
                }
                x=sum+1;
                a+=sum;
                i=1;
            }
            else{
                int sum=0,p=0;
                while(l<=r && sum<x){
                    sum+=v[r];
                    r--;
                }
                x=sum+1;
                b+=sum;
                i=0;
            }
        }
        cout<<z<<" "<<a<<" "<<b<<endl;
    }
    return 0;
}