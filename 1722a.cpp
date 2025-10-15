#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n;
        cin>>n;
        string s;
        cin>>s;
        if(n!=5){
            cout<<"NO"<<endl;
            continue;
        }
        int a[5];
        for(int j=0;j<5;j++){
            a[j]=s[j];
        }
        sort(a,a+5);
        if(a[0]==84&&a[1]==105&&a[2]==109&&a[3]==114&&a[4]==117){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}