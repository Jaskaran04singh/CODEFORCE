#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int arr[n];
        int sum=0,e=0,o=0;

        for(int i=0;i<n;i++){
            cin>>arr[i];
           if(arr[i]%2){
            o++;
           }
           else{
            e++;
           }
        }
        if((n%2==1 && o==0)||(n%2==0 && (o==n||o==0))){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }

    }
}