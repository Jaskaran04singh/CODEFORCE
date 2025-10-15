#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long sum=0,maxi=0,c=0;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x>maxi){
                sum+=maxi;
                maxi=x;
            }
            else{
                sum+=x;
            }
            if(sum==maxi){
                c++;
            }
        }
        cout<<c<<endl;
    }
    return 0;
}