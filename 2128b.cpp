#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int l=0,r=n-1;
        int p=-1;
        string s="";
        bool z=true;
        while(l<=r){
            if(p<v[l] && p<v[r] && v[l]<=v[r]){
                s+='R';
                p=v[r--];
            }
            else if(p>v[l] && p>v[r] && v[r]>=v[l]){
                s+='L';
                p=v[l++];
            }
               else if(p>v[l] && p>v[r] && v[r]<=v[l]){
                s+='R';
                p=v[r--];
            }
            else if(p<v[l] && p<v[r] && v[l]>=v[r]){
                s+='L';
                p=v[l++];
            }
            else if(p>v[l] && p<v[r] &&z){
                s+='L';
                p=v[l++];
                z=0;
            }
             else if(p>v[l] && p<v[r] &&!z){
                s+='R';
                z=1;
                p=v[r--];
            }
             else if(p<v[l] && p>v[r] &&z){
                s+='R';
                p=v[r--];
                z=0;
            }
            else{
                s+='L';
                z=1;
                p=v[l++];
            }
        }
        cout<<s<<endl;
    }
}