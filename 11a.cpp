#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k,c=0;
    cin>>n>>k;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i>0 && a[i]<=a[i-1]){
            int p=a[i-1]-a[i];
                if(p==0){
                    c++;
                    a[i]+=k;
                }
                else{
                        c+=(p/k)+1;
                        a[i]+=(((p/k)+1)*k);
                }
        }
    }
    cout<<c;
    return 0;
}