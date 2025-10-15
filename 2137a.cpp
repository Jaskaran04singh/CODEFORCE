#include<vector>
#include<map>
#include<iostream>
#include<algorithm>
#include<cmath>

using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        double k,x;
        cin>>k>>x;
        cout<<(long long)(x*pow(2,k))<<endl;
    }
}