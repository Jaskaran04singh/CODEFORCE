#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        long long a,b,c;
        cin>>a>>b>>c;
        string st1=to_string(pow(8,a+1-c)*pow(10,c-1));
        string st2=to_string(pow(9,b+1-c)*pow(10,c-1));
        cout<<stoi(st1)<<" "<<stoi(st2)<<endl;
    }
    return 0;
}