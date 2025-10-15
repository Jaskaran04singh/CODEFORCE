#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long  n,k,g;
        cin>>n>>k>>g;
        long long s=k*g;
        long long x=(g-1)/2;
        long long p=g/2;
        x=(n-1)*x;
        if(x>s){
            cout<<s<<endl;
        }
        else{
            s=s-x;
            if(s%g<(g+1)/2){
                cout<<s%g+x<<endl;
            }
            else{
                cout<<(x-(g-(s%g)))<<endl;
            }
        }
    }
}