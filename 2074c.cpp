#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int x;
        cin>>x;
        int low=1,high=x-1;
        while(low<=high){
            int mid=low+((high-low)/2);
            if((mid+x>(x^mid))&&(mid+(x^mid)>x)&&(x^mid)+x>mid){
                cout<<mid<<endl;
                x=-1;
                break;
            }
            else if(mid+x<=(x^mid)){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
    }
    if(x!=-1){
        cout<<-1<<endl;
    }}
    return 0;
}