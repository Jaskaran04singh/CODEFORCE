#include <iostream>
#include <vector>
#include <numeric>
#include <set>
#include<map>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<long long, long long>m;
        long long sum=0;
        long long p;
        for(int i=0;i<n;i++){
            cin>>p;
            if(i%2==0){
                sum+=p;
                m[sum]++;
            }
            else{
                sum-=p;
                m[sum]++;
            }
        }
        p=0;
        for(auto it:m){
            if(it.second>1 ||it.first==0){
                cout<<"YES"<<endl;
                p=1;
                break;
            }
        }
        if(p==0){
            cout<<"NO"<<endl;
        }
    }
}