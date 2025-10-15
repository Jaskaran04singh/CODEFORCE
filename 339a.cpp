#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    int l=s.size();
    int a[l-(l/2)];
    for(int i=0,j=0;i<l,j<l-(l/2);i+=2,j++){
            a[j]=s[i];
        
    }
    sort(a,a+l-(l/2));
    for(int i=0;i<l-(l/2);i++){
        cout<<(char)(a[i]);
        if(i!=(l-(l/2)-1)){
            cout<<'+';
        }
    }
    return 0;
}