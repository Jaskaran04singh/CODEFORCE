#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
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
    for(int i=1;i<n;i++){
        if(mini>=v[i]){
            int p=(mini+v[i])/v[i];
            mini=p*v[i];
        }
        else{
            mini=v[i];
        }
    }
    cout<<mini<<endl;
   }
}