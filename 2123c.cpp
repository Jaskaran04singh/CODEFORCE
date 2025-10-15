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
       vector<int>v(n),mi(n),ma(n);
       for(int i=0;i<n;i++){
        cin>>v[i];
       }
       mi[0]=v[0];
       ma[n-1]=v[n-1];
  
       for(int i=1;i<n;i++){
        mi[i]=min(v[i],mi[i-1]);
       }

       for(int i=n-2;i>=0;i--){
        ma[i]=max(v[i],ma[i+1]);
       }

       string s="";
       for(int i=0;i<n;i++){
        if(v[i]==mi[i]||v[i]==ma[i]){
            s+='1';
        }
        else{
            s+='0';
        }
       }
       cout<<s<<endl;

    }
}