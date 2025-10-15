#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
#include<map>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<long long>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    long long p=1;
    for(int i=0;i<n-1;i++){
        if(abs(v[i]-v[i+1])<=5){
            p++;
        }
    }
    cout<<p<<endl;
    return 0;
}