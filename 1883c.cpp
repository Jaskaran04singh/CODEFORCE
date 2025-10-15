#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
    int n,k;
    cin>>n>>k;
    int mini=k;
    int c=0,p=0;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x%k==0){
            mini=0;
        }
        if(k==4){
            if(x%2==0){
                p++;
            }
            else{
                c++;
            }
        }
        mini=min(mini,k-(x%k));
    }
    if(p>=2){
        mini=0;
    }
    else if(p==1 && c>=1){
        mini=min(mini,1);
    }
    else if(c>=2){
        mini=min(mini,2);
    }
    cout<<mini<<endl;
}
    return 0;
}