include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,s=0,s1=0,p=0,p1=0;
        cin>>n;
        int a[n],b[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
            s+=a[i];
            if(a[i]==1){
                p++;
            }
        }
        int c=0,c1=0;
        for(int i=0;i<n;i++){
            cin>>b[i];
            s1+=b[i];
             if(b[i]==1){
                p1++;
            }
        }
        for(int i=0;i<n;i++){
            if(a[i]>b[i]){
                c+=a[i];
            }
            else if(b[i]>a[i]){
                c1+=b[i];
            }
            else{
                if(c>c1){
                    if(a[i]<0){
                        c+=a[i];
                    }
                    else{
                       c1+=max(a[i],b[i]);}
                }
                else if(c1>c){
                    if(a[i]<0){
                       c1+=a[i];}
                    else{
                        c+=max(a[i],b[i]);
                    }
                }
                else{
                    if(s>s1){
                        if(a[i]>=0){
                            c1+=a[i];
                        }
                        else{
                            c+=a[i];
                        }
                    }
                    else if(s1>s){
                        if(b[i]>=0){
                            c+=b[i];
                        }
                        else{
                            c1+=b[i];
                        }
                    }
                    else{
                        if(p>p1){
                            if(a[i]>=0){
                                c1+=a[i];
                            }
                            else{
                                c+=a[i];
                            }
                        }
                        else{
                            if(a[i]>=0){
                                c+=a[i];
                            }
                            else{
                                c1+=a[i];
                            }
                        }
                    }
                }
            }
        }
        cout<<min(c,c1)<<endl;
    }
    return 0;
}