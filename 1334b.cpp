#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        sort(v.rbegin(),v.rend());
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=v[i];
            if(sum/(i+1)<x){
                cout<<i<<endl;
                goto end;
            }
        }
        if(sum/n>=x){
            cout<<n<<endl;
        }
    end:;
    }
    return 0;
}