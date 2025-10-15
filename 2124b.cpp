#include<iostream>
#include<vector>
#include<algorithm>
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
        int mini=v[0];
        long long sum=v[0];
            if(mini<=v[1]){
                sum+=mini;
            }
            else {
                sum+=v[1];
               
            }
        cout<<sum<<endl;
    }
    return 0;
}