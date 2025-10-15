#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
#include<map>
using namespace std;
int main(){
    int t ;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        map<int,int>m;
        long long p=0;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            m[x%k]++; 
            p++;
            
        }
        int x=0;
        while(p>0){
            if(m[(k-x)%k]){
                m[(k-x)%k]--;
                p--;
            }
            x++;
        }
        if(x!=0){
            x++;
        }
        cout<<x<<endl;
    }
    return 0;
}