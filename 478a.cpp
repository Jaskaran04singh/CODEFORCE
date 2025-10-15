#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[5];
    long long sum=0;
    for(int i=0;i<5;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    if(sum==0 || sum%5!=0){
        cout<<-1;
    }
    else {
        cout<<sum/5;
    }
}