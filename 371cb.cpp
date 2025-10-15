#include<bits/stdc++.h>
using namespace std;
int main(){
    string st;
    cin>>st;
    int nb,ns,nc,pb,ps,pc;
    cin>>nb>>ns>>nc>>pb>>ps>>pc;
    long r;
    cin>>r;
    map<char,int>m;
    for(int i=0;i<st.length();i++){
        m[st[i]]++;
    }
    int b,s,c,b1,c1,s1;
    
    if(m.size()==3){
        b=nb/m['B'];
        c=nc/m['C'];
        s=ns/m['S'];
        b1=nb%m['B'];
        c1=nc%m['C'];
        s1=ns%m['S'];
        int l=max(b,max(s,c));
        r-=((l-b)*pb*m['B'])+((l-c)*pc*m['C'])+((l-s)*ps*m['S'])-(b1*pb)-(c1*pc)-(s1*ps);
        if(r<0){
            cout<<min(b,min(c,s));
        }
        else if(r==0){
            cout<<l;
        }
        else{
            cout<<l+(r/((pb*m['B'])+(pc*m['C'])+(ps*m['S'])));
        }
    }
    else if (m['B']!=0 && m['C']!=0&&m['S']==0){
        b=nb/m['B'];
        c=nc/m['C'];
        b1=nb%m['B'];
        c1=nc%m['C'];
        int l=max(b,c);
         r-=((l-b)*pb*m['B'])+((l-c)*pc*m['C'])-(b1*pb)-(c1*pc);
        if(r<0){
            cout<<min(b,c);
        }
        else if(r==0){
            cout<<l;
        }
        else{
            cout<<l+(r/((pb*m['B'])+(pc*m['C'])));
        }

    }
    else if (m['B']==0 && m['C']!=0&&m['S']!=0){
        s=ns/m['S'];
        c=nc/m['C'];
        s1=ns%m['S'];
        c1=nc%m['C'];
        int l=max(s,c);
         r-=((l-s)*ps*m['S'])+((l-c)*pc*m['C'])-(s1*ps)-(c1*pc);
        if(r<0){
            cout<<min(c,s);
        }
        else if(r==0){
            cout<<l;
        }
        else{
            cout<<l+(r/((ps*m['S'])+(pc*m['C'])));
        }

    }
    else if (m['B']!=0 && m['C']==0&&m['S']!=0){
        b=nb/m['B'];
        s=ns/m['S'];
        b1=nb%m['B'];
        s1=ns%m['S'];
        int l=max(b,s);
         r-=((l-b)*pb*m['B'])+((l-s)*ps*m['S'])-(b1*pb)-(s1*ps);
        if(r<0){
            cout<<min(b,s);
        }
        else if(r==0){
            cout<<l;
        }
        else{
            cout<<l+(r/((m['B']*pb)+(ps*m['S'])));
        }

    }
     else if (m['B']!=0 && m['C']==0&&m['S']==0){
        b=nb/m['B'];
        b1=nb%m['B'];
        cout<<b+(((r/pb)+b1)/m['B']);
     }
      else if (m['B']==0 && m['C']!=0&&m['S']==0){
        c=nc/m['C'];
        c1=nc%m['C'];
        cout<<c+(((r/pc)+c1)/m['C']);
     } else if (m['B']==0 && m['C']==0&&m['S']!=0){
        s=ns/m['S'];
        s1=ns%m['S'];
        cout<<s+(((r/ps)+s1)/m['S']);
     }
    return 0;
}