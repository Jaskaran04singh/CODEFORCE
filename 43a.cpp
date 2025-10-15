 #include<bits/stdc++.h>
 using namespace std;
 int main(){
    int n,k=0,c=0;
    cin>>n;
    string s="",t="",p;
    for(int i=1;i<=n;i++){
        cin>>p;
        if(i==1){
            s=p;
        }
        if(s!=p){
            t=p;
            c++;
        }
        else{
            k++;
        } 
    }
    if(k>c){
        cout<<s;
    }
    else{
        cout<<t;
    }
 }