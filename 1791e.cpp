#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int neg=0;
        long long sum=0;
        int mini= INT_MAX;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            if(x<0){
                neg++;
            }
            sum+=abs(x);
            mini=min(mini,abs(x));
        }
        if(neg>0 && neg%2==1){
            sum-=2*mini;
        }
        cout<<sum<<endl;
    }
}