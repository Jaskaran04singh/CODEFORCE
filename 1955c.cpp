#include <iostream>
#include <vector>
#include <numeric>
#include <set>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<long long>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        long long c=0;
        long long  l=0,r=n-1;
        while(l<r &&k>0){
            if(v[l]<=v[r]){
                    if(2*v[l]<=k){
                        c++;
                        k-=2*v[l];
                        v[r]-=v[l++];
                        if(v[r]==0){
                            c++;
                            r--;
                        }
                    }
                    else if(2*v[l]-1==k){
                        c++;
                        k=0;

                    }
                    else{
                        k=0;
                    }
            }
            else{
                    if(2*v[r]<=k){
                        c++;
                        k-=2*v[r];
                        v[l]-=v[r--];
                        
                    }
                    else{
                        k=0;
                    }
            }

        }
        if(l==r &&v[l]<=k){
            c++;
        }
        cout<<c<<endl;
    }
    return 0;
}