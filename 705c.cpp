#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;
    cin>>q>>n;
    int a[n],b[n],sum=0;
    int y[q+1]={0},z[q+1]={0};
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        if(a[i]==1){
            y[b[i]]++;
            sum++;
        }
        else if(a[i]==2){
            sum-=y[b[i]];
            z[b[i]]=i+1;
            y[b[i]]=0;
        } 
        else if(a[i]==3) {
            int c=0;
               for(int j=0;j<=i;j++){
                if(a[j]==2 || a[j]==3){
                    continue;
                }
                if(z[b[j]]<j+1 ||z[b[j]]==0){
                     y[b[j]]--;
                             sum--;
                             z[b[j]]=j+1;
                        }
                        c++;
                if(c==b[i]){
                        break;
                    }       
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}