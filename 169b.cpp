#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int n=s.size();
    string t;
    cin>>t;
    int p=t.size();
    int a[p];
    for(int i=0;i<p;i++){
        a[i]=t[i]-48;
    }
    sort(a,a+p);
    int i=0,j=p-1;
    while(i<n && j>=0){
        if(s[i]-48>=a[j]){
            i++;
        }
        else{
            s[i]=a[j]+48;
            i++;
            j--;
        }
    }
    cout<<s;
    return 0;
}