#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,c=0,s=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0,j=n-1;j>i;){
        if(a[j]>a[i]){
            c+=a[j];
            a[j]=0;
            j--;
            
        }
        else{
            c+=a[i];
            a[i]=0;
            i++;
        
        }
        if(a[j]>a[i]){
            s+=a[j];
             a[j]=0;
            j--;
           
        }
        else{
            s+=a[i];
            a[i]=0;
            i++;
            
        }
    }
    if(n%2==0){
        cout<<c<<" "<<s;}
    else{
        sort(a,a+n);
        cout<<c+a[n-1]<<" "<<s;
    }    
    return 0;
}