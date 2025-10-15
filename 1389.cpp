
#include<bits/stdc++.h>
using namespace std;
int main (){
    long n,x,y,lcm;
    cin>>n;
    for(long i=1;i<=n;i++){
        long l,r;
        cin>>l>>r;
        long a[r-l+1];
        for(long i=0;i<=r-l;i++){
             a[i]=l+i;
        }
        for(long j=l;j<=r;j++){
            for(long k=l;k<=r;k++){
                if(j==k){
                    continue;
                }
                
                else{
                   x=a[r-j];
                   
                   y=a[r-k];
                  
                   long gcd=1;
                   for(long p=2;p<=y;p++){
                      if(x%p==0&&y%p==0){
                        gcd=p;
                      }
                   }
               
                    lcm=(x*y)/gcd;
                     
                    if(l<=lcm&& lcm<=r){
                        cout<<y<<" "<<x<<endl;
                        goto end_back;
                    }
                    else{
                        continue;
                    }
                }
            }
        }
        end_back:;
        if(l>lcm||lcm>r){
            cout<<"-1"<<" "<<"-1"<<endl;
        }
    }
    return 0;
}