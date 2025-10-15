#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        int l,c=0;
        cin>>l;
        int a[l];
        for(int j=0;j<l;j++){
            cin>>a[j];
        }
        sort(a,a+l);
        for(int j=0;j<l-1;j++){
            if(a[j]!=0 && a[j+1]!=0 && a[j]==a[j+1]){
                c+=1;
                a[j]=0;
                sort(a,a+l);
            }
        }
        for(int j=0;j<l-1;j++){
            if((a[j+1]-a[j])==1 && a[j]!=0 && a[j+1]!=0 ){
                a[j]=0;
                c+=1;
                sort(a,a+l);
            }
        }
        if((l-c)==1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}