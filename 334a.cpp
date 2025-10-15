#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int low=1,high=n*n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n/2;j++){
            cout<<low<<" ";
            low++;
        }
        for(int j=0;j<n/2;j++){
            cout<<high<<" ";
            high--;
        }
        cout<<endl;
    }
    return 0;
}