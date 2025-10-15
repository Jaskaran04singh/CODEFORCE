#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        map<int,int>m;
        for(int i=0;i<n;i++){
            cin>>v[i];
            m[v[i]]++;
        }int l=0;
        for(int i=0;i<n;i++){
            if(m[v[i]]>=2){
                 if(i<n-1&& v[i]==v[i+1]){
                    m[v[i]]--;
                    l++;
                }
                else{
                    cout<<"YES"<<endl;
                    goto end;
                }
                 if(l>=2){
                    cout<<"YES"<<endl;
                    goto end;
                }
            }
            else{
                l=0;
            }
        }
        cout<<"NO"<<endl;
        end:;
    }
}