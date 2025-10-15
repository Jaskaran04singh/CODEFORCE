#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
       long long n;
       cin>>n;
       while(n>0){
       if(n%11==0 ||n%111==0){
              cout<<"YES"<<endl;
              goto end;
       }
       else{
        n-=111;
       }
    }
         cout<<"NO"<<endl;
         end:;
         
}
    return 0;
}