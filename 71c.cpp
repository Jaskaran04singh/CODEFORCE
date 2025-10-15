#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n];
    map<int,int>m;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[i+1]=a[i];
    }
    int c=1;
    int s=1;
    int t=0;
   for(int i=0;i<n;){
    c=1;
    if(a[i]==0 && i==0){
        while(a[i]==0 && i<n){
            i++;
            c++;
        }
        if(c>s){
            s=c;
            t=s;
        }
    }
    else if(a[i]==0){
        while(a[i]==0 && i<n){
            i++;
            c++;
        }
        if(c>s){
            s=c;
        }
        if(i>=n && m[i+1]==0 && t==s){
            s+=c-1;
        }
    }
    else{
        i++;
    }
   } 
   c=0;
   t=0;
   for(int i=0;i<n;i++){
        int j=i;
        c=0;
       while(j<n){
            if(m[j+1]==1){
                j+=s;
                t++;
            }
            else{
                c++;
                break;
            }
       }
        if(n+i==j && t>=3 && c==0){
            cout<<"YES";
            break;
        }
        c++;
       
   }
   if(c!=0){
    cout<<"NO";
   }
    return 0;
}