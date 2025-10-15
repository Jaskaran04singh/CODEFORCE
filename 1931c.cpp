#include<bits/stdc++.h>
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
        if(n==1){
            cout<<0<<endl;
        }
        else if(v[0]==v[n-1] && n!=1){
            int i=0,j=n-1;
            while(n-1>i){
                if(v[i]!=v[i+1]){
                    break;
                }
                i++;
            }
            if(n-1==i){
                cout<<0<<endl;
            }
            else{
                i++;
                while(j>0){
                    if(v[j]!=v[j-1]){
                        break;
                    }
                    j--;
                }
                cout<<j-i<<endl;
            }
        }
        else if(v[0]==v[1]||v[n-1]==v[n-2]){
            int i=0;
            if(v[0]==v[1]){
                while(n-1>i){
                    if(v[i]!=v[i+1]){
                        break;
                    }
                    i++;
                }
            }
            int j=n-1;
            if(v[n-1]==v[n-2]){
            while(j>0){
                if(v[j]!=v[j-1]){
                    break;
                }
                j--;
            }
           }
          if(n-1-i>j){
            cout<<j<<endl;
          }
          else{
            cout<<n-1-i<<endl;
          }
            
        }
        else{
            cout<<n-1<<endl;
        }
    }
    return 0;}
