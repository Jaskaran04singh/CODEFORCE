#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
#include<map>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int mini=0;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int p=v[0];
        for(int i=0;i<n;i++){
            p=__gcd(v[i],p);
        }
        for(int i=0;i<n;i++){
            if(p==v[i]){
                mini++;
            }
        }
       if(mini>0){
        cout<<mini<<endl;
       }
       else{
        sort(v.begin(),v.end());
        mini=INT_MAX;
        for(int i=0;i<n;i++){
             int c=0;
            for(int j=i+1;j<n;j++){
            if(p==__gcd(v[j],v[i])){
               mini=min(mini,c+n);
                break;
            }
            else{
                c++;
                v[i]=__gcd(v[j],v[i]);
            }
        }
        }
        cout<<mini<<endl;
       }

    }
}