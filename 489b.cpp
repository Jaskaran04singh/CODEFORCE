#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int m;
    cin>>m;
    vector<int>v1(m);
    for(int i=0;i<m;i++){
        cin>>v1[i];
    }
    sort(v.begin(),v.end());
    sort(v1.begin(),v1.end());
    int i=0,j=0;
    long c=0;
    while(i<n&& j<m){
        if(v[i]==v1[j]||v[i]+1==v1[j]||v[i]==v1[j]+1){
            c++;
            i++;
            j++;
        }
        else{
            if(v[i]<v1[j]){
                i++;
            }
            else{
                j++;
            }
        }
    }
    cout<<c<<endl;
    return 0;
}