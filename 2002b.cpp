include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        int n,m=0;
        cin>>n;
        int a[n],b[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        int *p,*p1,*q,*q1;
        p=a;
        p1=b;
        q=a+n;
        q--;
        q1=n+b;
        q1--; 
        for(int j=1;j<n;j++){
        if(*p==*p1 && *q!=*q1){
            m=1;
            cout<<"Alice"<<endl;
            break;
        }
        else if(*p==*q1 && *p1!=*q){
            m=1;
            cout<<"Alice"<<endl;        
            break;
        }
        else if(*q==*p1 && *p!=*q1){
            m=1;
            cout<<"Alice"<<endl;
            break;
        }
        else if(*q==*q1 && *p!=*p1){
            m=1;
            cout<<"Alice"<<endl;
            break;
        }
       
        else if((*p==*p1 && *q==*q1)){
            p++;
            p1++;
        }
         
        else if((*q==*p1 && *p==*q1)){
            p1++;
            q--;
        }
        else{
            p++;
            p1++;
            q--;
            q1--;
            j++;
        }
       }
       
    if(m==0){
        cout<<"Bob"<<endl;
    }    
    }
    return 0;
}