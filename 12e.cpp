#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a[n][n];
    int p=1,q=1;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(i==j){
                a[i][j]=0;
            }
            else if(j>i && j<n-i){
                a[i][j]=i+j;
                a[j][i]=a[i][j];
            }
            else if(j==n-1 && i<n/2 ){
                a[i][j]=2*i;
                a[j][i]=a[i][j];
            }
            else if(j==n-1){
                a[i][j]=p;
                a[j][i]=a[i][j];
                p+=2;
            }
            else{
              if(a[i-1][j]==n-1){
                a[i][j]=1;
                a[j][i]=a[i][j];
              }
              else{
                a[i][j]=a[i-1][j]+1;
                a[j][i]=a[i][j];
              }
            }
        }
       
    }
   
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}