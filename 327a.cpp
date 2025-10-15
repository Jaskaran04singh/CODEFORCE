#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int maxi=0,t=0;
    for(int i=0;i<n;i++){
        int c=0;
        if(v[i]==1){
            t++;
        }
        for(int j=i;j<n;j++){
            if(v[j]==0){
                c++;
            }
            else{
                c--;
            }
            maxi=max(maxi,c);
        }
    }
    if(maxi==0){
        t--;
    }
    cout<<maxi+t;
    return 0;
}