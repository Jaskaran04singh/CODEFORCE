    #include<bits/stdc++.h>
    using namespace std;
    int main(){
        int t;
        cin>>t;
        for(int j=1;j<=t;j++){
            int n,m;
            cin>>n>>m;
            int a[n];
            for(int i=0;i<n;i++){
                cin>>a[i];
        
            }
            sort(a,a+n);
            for(int i=1;i<=m;i++){
                
                char p;
                cin>>p;
                int b,c;
                cin>>b>>c;
                if(a[n-1]>=b && a[n-1]<=c){
                    a[n-1]+=(p=='+')? 1 : -1;
                    
                }
                cout<<a[n-1]<<" ";
        
            }
            cout<<endl;
        }
        return 0;

    }