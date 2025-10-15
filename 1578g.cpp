#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,p,p1;
    cin>>n;
    p=log2(n);
    p1=n;
    int k=2*(n-pow(2,p));
    double a[n];
    map<long,double>m;
    for(long i=0;i<n;i++){
        cin>>a[i];
        m[i]=1;
    }
    for(int i=0;i<k;i++){
        m[i]=((a[i])/(a[i]+a[i+1]));
        m[i+1]*=((a[i+1])/(a[i]+a[i+1]));
        i++;
    }
  
    n=(n-(k/2));
        int t= 2 ;
        if((k/2)%2==0){
         while(n!=1){
            for(int p=0;p<n+(k/2);){
                double f=0;
                for(int x=p;x<2*t+p;x++){
                if(t+p<x){
                 for(int j=t+p;j<2*t+p;j++){
                    f+=m[j]*(a[x]/(a[x]+a[j]));
                 }
                 m[x]*=f;
                
                 f=0;
                 }
                else{
                    for(int j=p;j<t+p;j++){
                        f+=m[j]*(a[x]/(a[x]+a[j]));
                    }
                    m[x]*=f;
                  
                 }
                 }
                p+=2*t; 
            }
            t=2*t;
            n=n/2;
       }}
   for(int i=0;i<p1;i++){
     cout<<m[i]<<" ";
   }
}