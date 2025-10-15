#include<iostream>
#include<vector>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k,q;
        cin>>n>>k>>q;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int l=0,r=0;
        long long sum=0;
        while(r<n){
            if(v[r]<=q){
                r++;
            }
            else{
                if(r-l>=k){
                    for(int i=k;i<=r-l;i++){
                        sum+=(r-l-i)+1;
                       
                    }
                }
                l=r;
                l++;
                r++;
            }
        }
        for(int i=k;i<=r-l;i++){
                        sum+=(r-l-i)+1; 
                    }
        cout<<sum<<endl;
    }
    return 0;
}