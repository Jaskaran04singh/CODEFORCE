#include <iostream>
#include <vector>
#include <numeric>
#include <set>
#include<map>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int p;
        map<int,int>m;
        for(int i=0;i<n;i++){
            cin>>p;
            m[p]++;
        }
        p=0;
        for(int i=0;i<=n;i++){
            if(m[i]==0){
                cout<<i<<endl;
                break;
            }
            else if(m[i]==1&&p==0){
                p=1;
            }
            else if(m[i]==1 && p==1){
                cout<<i<<endl;
                break;
            }
        }
    }
}