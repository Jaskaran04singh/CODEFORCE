#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
#include<map>
using namespace std;

int main(){
    long long x; 
    cin  >> x;
    long long p=1,k=x;
   for(long long i=1;i<=sqrt(x);i++){
        if(x%i==0){
            if(__gcd(i,x/i)==1){
                p=i;
                k=x/i;
            }
        }
   }
   cout<<p<<" "<<k;
    return 0;
}