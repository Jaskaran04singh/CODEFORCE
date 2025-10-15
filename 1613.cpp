#include<bits/stdc++.h>
using namespace std;
bool check(vector<int>&v,long long mid,long long h){
    long long sum=0,c=0;
    for(int i=0;i<v.size();i++){
        long long t=v[i]+mid-c;
        sum+=(t<mid)?t:mid;
        c=v[i]+mid;
    }
    return sum>=h;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,h;
        cin>>n>>h;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        long long low=0,high=h,t=0;
        while(low<=high){
            long long mid=low+((high-low)/2);
            if(check(v,mid,h)){
                high=mid-1;
                t=mid;
            }
            else{
                low=mid+1;
            }
        }
        cout<<t<<endl;
    }
}