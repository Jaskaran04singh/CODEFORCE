#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long sum=0;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int c=0;
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        if(sum<=v[i]){
            c++;
            sum+=v[i];
        }
    }
    cout<<c;
}