#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,sum=0.,c=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum+=a[i];
    }
    sort(a,a+n,greater<int>());
    sum=(sum/2)+1;
     for(int i=0;i<n;i++){
        if(sum>0){
            sum-=a[i];
            c=i+1;
            }
        else{
             break;
            }
        }
    cout<<c;
}