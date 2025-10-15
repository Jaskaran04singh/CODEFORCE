#include<bits/stdc++.h>
using namespace std;
int main(){
    string st;
    cin>>st;
    int nb,ns,nc,pb,ps,pc;
    long r;
    cin>>nb>>ns>>nc>>pb>>ps>>pc;
    cin>>r;
    int b=0,s=0,c=0;
    for(int i=0;i<st.length();i++){
        if(st[i]=='B'){
            b++;
        }
        else if(st[i]=='S'){
            s++;
        }
        else{
            c++;
        }
    }
    int b1=100,s1=100,c1=100,m=0;
    if(b!=0 && c!=0 &&s!=0){
        b1=nb/b;
        c1=nc/c;
        s1=ns/s;
         m=max(b1,max(c1,s1));
        r=r-((m-b1)*pb*b)-((m-c1)*pc*c)-((m-s1)*ps*s)+(ns%s)*ps+(nb%b)*pb+(nc%c)*c;
        if(r<0){
        cout<<min(b1,min(c1,s1));
          }
         else if(r==0){
        cout<<m;
         }
         else{
        cout<<m+min((r/pb+nb%b)/b,min((r/pc+nc%c)/c,(r/ps+ns%s)/s));
         }
        }
    else if( b!=0&& s!=0 && c==0){
         b1=nb/b;
         s1=ns/s;
         m=max(b1,s1);
         r=r-((m-b1)*pb*b)-((m-s1)*ps*c)+(ns%s)*ps+(nb%b)*pb;
         if(r<0){
        cout<<min(b1,min(c1,s1));
         }
         else if(r==0){
        cout<<m;
        }
        else{
        cout<<m+min((r/pb+nb%b)/b,(r/ps+ns%s)/s);
         }
    }    
    else if( b!=0&& s==0 && c!=0){
         b1=nb/b;
         c1=nc/c;
         m=max(c1,b1);
         r=r-((m-b1)*pb*b)-((m-c1)*pc*c)+(nb%b)*pb+(nc%c)*c;
         if(r<0){
        cout<<min(b1,min(c1,s1));
         }
         else if(r==0){
          cout<<m;
        }
        else{
           cout<<m+min((r/pb+nb%b)/b,(r/pc+nc%c)/c);
        }
    }    
    else if( b==0&& s!=0 && c!=0){
         c1=nc/c;
         s1=ns/s;
         m=max(c1,s1);
         r=r-((m-c1)*pc)-((m-s1 )*ps)+(ns%s)*ps+(nc%c)*c;
         if(r<0){
        cout<<min(b1,min(c1,s1));
          }
        else if(r==0){
        cout<<m;
        }
        else{
          cout<<m+min((r/pc+nc%c)/c,(r/ps+ns%s)/s);
        }
    }  
    else if( b!=0&&s==0 && c==0){
         b1=nb/b;
         cout<<b1+r/b;
    }
    else if( b==0&& s!=0 && c==0){
         s1=ns/s;
         cout<<s1+r/s;
    } 
    else{
        c1=nc/c;
        cout<<c1+r/s;
    }       
    
    return 0;
}