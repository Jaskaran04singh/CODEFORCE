#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for (int i=1;i<=n;i++){
        int p=0,sum=0,c=0,a=0,b=0;
        string st;
        cin>>st;
        c=st.length();
        
        while(c>0){
            string y="";
            y+=st[c-1];
            p=stoi(y);
            sum+=p;
            if(p%2==0){
                if(p==0&& b<1){
                    b++;
                }  
                else{
                a++;}
            }
            c--;
        }
        if(sum%3==0&& a>0&&b==1){
            cout<<"red"<<endl;
        }
        else{
            cout<<"cyan"<<endl;
        }
        
    }
    return 0;
}