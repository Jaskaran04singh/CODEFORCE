#include <iostream>
#include <vector>
#include <numeric>
#include <set>
#include<map>
#include<climits>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        int idx=0;
        for(int i=0;i<n;++i){
            cin>>a[i];
            if(a[i]<a[idx]) {
                idx=i;
            }
        }
        int fl=1;
        for(int i=idx;i<n-1;++i){
            if(a[i]>a[i+1]){
                cout<<-1<<endl;
                fl=0;
                break;
            }
        }
        if(fl==1){
            cout<<idx<<endl;
        }
    }
}