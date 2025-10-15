#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using namespace std;
int main() {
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
        long long c=0;
        for(int i=0;i<v.size()-2;i++){
            for(int j=i+1;j<v.size()-1;j++){
                int s=v[i]+v[j];
                auto it=lower_bound(v.begin()+j+1,v.end(),s);
                int k=lower_bound(v.begin()+j+1,v.end(),s)-v.begin();
                int p=upper_bound(v.begin()+j+1,it,v[n-1]-s)-v.begin();
                    c+=k-p;
                
            } 
        }
        cout<<c<<endl;
    }
    return 0;
}