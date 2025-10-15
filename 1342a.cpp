#include <bits/stdc++.h>
using namespace std;
int main (){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        long long  x,y,a,b,sum=0,c=0;
        cin>>x>>y>>a>>b;
        if(x>=0&& y>=0 && x!=y){
            sum=b*min(x,y)+(a*(max(x,y)-min(x,y)));
            c=a*(x+y);
        }
        else if(x>=0&& y>=0 && x==y){
            sum=b*y;
            c=a*(x+y);
        }
        else if(x<0&& y>0 && (-x)!=y){
            sum=b*min((-x),y)+(a*(max((-x),y)-min((-x),y)));
            c=a*(y-x);
        }
        else if(x<0&& y>0 && (-x)==y){
            sum=b*y;
            c=a*(y-x);
        }
        else if(x<0&& y<0 && x!=y){
            sum=b*min((-x),(-y))+(a*(max((-x),(-y))-min((-x),(-y))));
            c=a*(-y-x);
        }
        else if(x<0&& y<0 && x==y){
            sum=((-b)*y);
            c=a*(-y-x);
        }
         else if(x>0&& y<0 && x!=(-y)){
            sum=b*min(x,(-y))+(a*(max(x,(-y))-min(x,(-y))));
            c=a*(x-y);
        }
         else {
            sum=((-b)*y);
             c=a*(x-y);
        }
        cout<<min(sum,c)<<endl;
    }
    return 0;
}