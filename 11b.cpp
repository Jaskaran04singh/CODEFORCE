#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    if(n<0){
        n=-n;
    }
    int sum=0,i=0;
    while(sum!=n){
        if(sum<n){
            i++;
            sum+=i;
            
        }
        else{
            if((sum-n)%2!=0){
                i++;
                sum+=i;
            }
            else{
                break;
            }
        }
    }
    cout<<i;
    return 0;
}