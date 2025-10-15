#include <iostream>
#include <vector>
#include <algorithm>
#include<map>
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
        sort(v.begin(),v.end());
        int l=0,r=n-1,ml=0,maxi=0;
        for(int i=2;i<=2*v[n-1];i++){
            int l=0,r=n-1,ml=0;
            while(l<r){
                if(v[l]+v[r]==i){
                    ml++;
                    r--;
                    l++;
                }
                else if(v[l]+v[r]<i){
                    l++;
                }
                else{
                    r--;
                }
        
            }
            maxi=max(maxi,ml);
        }
        cout<<maxi<<endl;}
    
    return 0;
}