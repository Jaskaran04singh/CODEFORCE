include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;

        if(s[n-1]=='0'){
            cout<<0<<endl;
            continue;
        }
        int i= n-1;
        while(i>=0 && s[i]=='1'){
            i--;
        }
        int p=i;
        while(i>=0 && s[i]=='0'){
            i--;
        }
        if(i==-1){
            cout<<s<<endl;
            continue;
        }
        p=0;
        while(s[p]=='0'){
            cout<<s[p];
            p++;
        }
        cout<<s.substr(i+1,n-1)<<endl;
    }
    return 0;
}